"""下发一次 NavigateThroughPoses，按真实 TF 触发检测，记录并检查实际路径。"""
import json
import math
import time
import traceback
import xml.etree.ElementTree as ET

import numpy as np
from PIL import Image, ImageDraw
import rclpy
from action_msgs.msg import GoalStatus
from capella_ros_msg.msg import GarbageDetect
from gazebo_msgs.srv import GetEntityState
from geometry_msgs.msg import Point, PolygonStamped, PoseStamped, PoseWithCovarianceStamped
from nav2_msgs.action import NavigateThroughPoses
from nav2_msgs.msg import Costmap
from nav_msgs.msg import OccupancyGrid, Path
from rclpy.action import ActionClient
from rclpy.node import Node
from rclpy.parameter import Parameter
from rclpy.qos import QoSProfile, DurabilityPolicy, ReliabilityPolicy
from rosgraph_msgs.msg import Clock
from std_srvs.srv import Trigger
from tf2_ros import Buffer, TransformException, TransformListener
from visualization_msgs.msg import Marker, MarkerArray

from scene import ROOT, SCENE, route, wall_box, wall_pixels


def xy(p):
    return [p.x, p.y]


def nearest(points, target):
    return min((math.dist(p, target) for p in points), default=float('inf'))


def wall_sweep_goal(garbage, wall_point, wall_distance):
    normal = np.subtract(garbage, wall_point)
    length = np.linalg.norm(normal)
    if length < 1e-6:
        return None
    return np.asarray(wall_point) + wall_distance * normal / length


def passes_in_order(points, targets, tolerance):
    remaining = iter(points)
    return all(any(math.dist(p, goal) <= tolerance for p in remaining) for goal in targets)


class Mission(Node):
    def __init__(self):
        self.real_map = 'poses' in SCENE
        super().__init__('sweep_test_mission',
                         parameter_overrides=[Parameter('use_sim_time', value=not self.real_map)])
        self.tf = Buffer()
        self.listener = TransformListener(self.tf, self)
        self.nav = ActionClient(self, NavigateThroughPoses, '/navigate_through_poses')
        if self.real_map:
            self.initial_pose = self.create_publisher(PoseWithCovarianceStamped, '/initialpose', 10)
        else:
            self.gazebo = self.create_client(GetEntityState, '/get_entity_state')
        self.sim_clock = False
        self.localization = {}
        self.path = route()
        self.batches = []
        self.events = []
        for spec in SCENE['batches']:
            events = [dict(pile, batch=spec['name'], frames=0) for pile in spec['piles']]
            self.batches.append(dict(name=spec['name'], waypoint=spec['waypoint'], events=events))
            self.events.extend(events)
        self.next_batch = 0
        if not self.real_map:
            insert = ET.parse(ROOT / 'sweep.xml').find('.//InsertGarbagePose')
            self.confirmations = int(insert.get('confirm_match_num'))
            self.wall_offset = float(insert.get('wall_edge_normal_offset_m'))
            self.match_radius = max(.5, abs(self.wall_offset) + .10)
        self.trace = []
        self.plans = []
        self.queues = []
        self.marks = {}
        self.wall_seen = set()
        self.collisions = 0
        self.footprints = 0
        self.footprint = None
        self.grid = None
        self.goal_handle = None
        self.action_status = None
        self.moving = False
        self.started = time.monotonic()
        if not self.real_map:
            self.detect = self.create_publisher(GarbageDetect, '/garbage_rectangle_points', 10)
            self.create_subscription(Clock, '/clock', self.on_clock,
                                     QoSProfile(depth=1, reliability=ReliabilityPolicy.BEST_EFFORT))
        self.viz = self.create_publisher(MarkerArray, '/sweep_test/scene', 10)
        self.trace_viz = self.create_publisher(MarkerArray, '/sweep_test/trace', 10)
        latched = QoSProfile(depth=1, durability=DurabilityPolicy.TRANSIENT_LOCAL)
        self.create_subscription(OccupancyGrid, '/map', self.on_map, latched)
        self.create_subscription(PolygonStamped, '/local_costmap/published_footprint', self.on_footprint, 10)
        self.create_subscription(Path, '/plan', lambda m: self.record_path(m, self.plans), 10)
        if not self.real_map:
            for name in ('global', 'local'):
                self.create_subscription(Costmap, f'/{name}_costmap/costmap_raw',
                                         lambda msg, key=name: self.on_cost(msg, key), latched)
            self.create_subscription(Path, '/removed_plan', lambda m: self.record_path(m, self.queues), 10)
            for topic in ('/insert_garbage_pose', '/insert_anchor_point'):
                self.create_subscription(MarkerArray, topic, self.on_markers, 10)
        self.create_timer(.1, self.tick)
        self.create_timer(.5, self.visualize)

    def elapsed(self):
        return round(time.monotonic() - self.started, 3)

    def on_clock(self, msg):
        self.sim_clock = msg.clock.sec > 0

    def pose(self, x, y, yaw=0.0):
        p = PoseStamped()
        p.header.frame_id = 'map'
        p.header.stamp = self.get_clock().now().to_msg()
        p.pose.position.x, p.pose.position.y = float(x), float(y)
        p.pose.orientation.z, p.pose.orientation.w = math.sin(yaw / 2), math.cos(yaw / 2)
        return p

    def robot(self):
        try:
            t = self.tf.lookup_transform('map', 'base_link', rclpy.time.Time()).transform.translation
            return xy(t)
        except TransformException:
            return None

    def gazebo_position(self, name):
        request = GetEntityState.Request(name=name, reference_frame='world')
        future = self.gazebo.call_async(request)
        self.wait(future.done, 10, f'Gazebo 实体 {name}')
        result = future.result()
        if not result.success:
            raise RuntimeError(f'Gazebo 中找不到 {name}')
        return xy(result.state.pose.position)

    def check_localization(self, phase):
        truth = self.gazebo_position('turtlebot3_waffle')
        tf = self.robot()
        error = math.dist(tf, truth)
        self.localization[phase] = dict(gazebo=truth, tf=tf, error_m=error)
        print(f'{phase} Gazebo={truth} TF={tf} 差值={error:.3f} m', flush=True)
        if error > .1:
            raise RuntimeError(f'{phase} TF 和 Gazebo 真值差值 {error:.3f} m')

    def on_map(self, msg):
        self.grid = (msg.info, np.asarray(msg.data).reshape(msg.info.height, msg.info.width))

    def on_cost(self, msg, name):
        if name in self.wall_seen:
            return
        meta = msg.metadata
        # 核对靠墙垃圾最近的墙体中心位置。局部窗口要等车开到第三条直道。
        wall = SCENE['walls'][0]
        a, b = np.array(wall['start']), np.array(wall['end'])
        g = np.array(next(e['at'] for e in self.events if e.get('wall_edge')))
        sample = a + np.clip(np.dot(g - a, b - a) / np.dot(b - a, b - a), 0, 1) * (b - a)
        ix, iy = np.floor((sample - xy(meta.origin.position)) / meta.resolution).astype(int)
        if 0 <= ix < meta.size_x and 0 <= iy < meta.size_y and msg.data[iy * meta.size_x + ix] == 254:
            self.wall_seen.add(name)
            print(f'{name} costmap 已确认墙体代价 254', flush=True)

    def on_footprint(self, msg):
        if msg.header.frame_id != 'map' or len(msg.polygon.points) < 3:
            return
        self.footprint = msg.polygon.points
        if not self.moving or self.grid is None:
            return
        info, grid = self.grid
        corners = np.floor((np.array([xy(p) for p in self.footprint]) - xy(info.origin.position))
                           / info.resolution).astype(int)
        lo, hi = corners.min(axis=0), corners.max(axis=0)
        self.footprints += 1
        if np.any(lo < 0) or hi[0] >= info.width or hi[1] >= info.height:
            self.collisions += 1
            return
        patch = grid[lo[1]:hi[1]+1, lo[0]:hi[0]+1]
        if np.any(patch >= 65):
            mask = Image.new('L', tuple(hi - lo + 1))
            ImageDraw.Draw(mask).polygon([tuple(p) for p in corners - lo], fill=1)
            self.collisions += int(np.any((patch >= 65) & (np.asarray(mask) > 0)))

    def on_markers(self, msg):
        for m in msg.markers:
            if m.action != Marker.ADD or m.type != Marker.SPHERE:
                continue
            if m.ns not in ('garbage', 'ray_chain_g', 'extend', 'obstacle_p', 'wall_edge_pts'):
                continue
            if m.ns == 'wall_edge_pts':
                if m.id < 8000 or (m.id - 8000) % 128:
                    continue
                unit = (m.id - 8000) // 128
            else:
                unit = m.id // 10
            points = self.marks.setdefault(unit, {})
            if m.ns == 'ray_chain_g':
                points.setdefault('chain', {})[m.id % 10] = xy(m.pose.position)
                continue
            if m.ns not in points:
                print(f'插件航点 {unit} {m.ns} {xy(m.pose.position)}', flush=True)
            points[m.ns] = xy(m.pose.position)

    def record_path(self, msg, history):
        if self.moving and msg.poses:
            pts = [xy(p.pose.position) for p in msg.poses]
            if not history or pts != history[-1]['points']:
                history.append(dict(t=self.elapsed(), points=pts))

    def match_garbage(self, event):
        best = None
        best_error = self.match_radius
        for unit_id, unit in self.marks.items():
            target = event['at']
            if event.get('wall_edge'):
                if 'obstacle_p' not in unit:
                    continue
                target = wall_sweep_goal(target, unit['obstacle_p'], self.wall_offset)
                if target is None:
                    continue
            for point in [unit.get('garbage'), *unit.get('chain', {}).values()]:
                if point is None:
                    continue
                distance = math.dist(point, target)
                if distance < best_error:
                    best = (unit_id, point)
                    best_error = distance
        return best

    def unit_targets(self, unit_id):
        unit = self.marks[unit_id]
        return [p for p in [unit.get('wall_edge_pts'), unit.get('garbage'),
                            *(p for _, p in sorted(unit.get('chain', {}).items())),
                            unit.get('extend')] if p is not None]

    def batch_targets(self, batch):
        matches = [self.match_garbage(event) for event in batch['events']]
        if any(m is None for m in matches):
            return []
        return [p for unit_id in sorted({m[0] for m in matches}) for p in self.unit_targets(unit_id)]

    def previous_batch_cleared(self, t):
        if self.next_batch == 0:
            return True
        prev = self.batches[self.next_batch - 1]
        if 'queue_cleared_time' not in prev:
            targets = self.batch_targets(prev)
            if not targets or not any(
                passes_in_order(q['points'], targets, .03)
                for q in self.queues if q['t'] >= prev['trigger_time']
            ):
                return False
            if any(nearest(self.queues[-1]['points'], p) <= .03 for p in targets):
                return False
            prev['queue_cleared_time'] = t
        return True

    def tick(self):
        pos = self.robot()
        if pos is None or not self.moving:
            return
        t = self.elapsed()
        self.trace.append([t, *pos])
        if self.next_batch >= len(self.batches) or not self.previous_batch_cleared(t):
            return
        batch = self.batches[self.next_batch]
        if math.dist(pos, batch['waypoint']) > .65:
            return
        messages = []
        for event in batch['events']:
            msg = GarbageDetect()
            msg.pose = self.pose(*event['at'])
            msg.class_id = GarbageDetect.DRY_GARBAGE
            messages.append(msg)
            event.update(trigger_time=t, robot=pos, frames=self.confirmations)
        # 话题是一堆一条消息。一个定时器回调交替发完本批的确认样本。
        for _ in range(self.confirmations):
            for msg in messages:
                self.detect.publish(msg)
        batch.update(trigger_time=t, robot=pos, message_count=len(messages) * self.confirmations)
        self.next_batch += 1
        print(f"批次 {batch['name']}，导航点 {batch['waypoint']}，车位 {pos}，"
              f"一次发布 {[e['name'] for e in batch['events']]}", flush=True)

    def visualize(self):
        items = []
        def marker(ns, kind, points, color, size):
            if not points:
                return
            m = Marker()
            m.header = self.pose(0, 0).header
            m.ns, m.type, m.id = ns, kind, len(items)
            m.pose.orientation.w = 1.0
            m.scale.x = m.scale.y = m.scale.z = size
            m.color.r, m.color.g, m.color.b, m.color.a = (*color, 1.0)
            m.points = [Point(x=float(p[0]), y=float(p[1]), z=.08) for p in points]
            items.append(m)
        marker('mission', Marker.LINE_STRIP, self.path, (.08, .45, 1.), .05)
        marker('waypoints', Marker.SPHERE_LIST, self.path, (.08, .45, 1.), .12)
        marker('detections', Marker.SPHERE_LIST, [e['at'] for e in self.events if e['frames']],
               (1., .35, .0), .33)
        self.viz.publish(MarkerArray(markers=items))
        items = []
        marker('driven', Marker.LINE_STRIP, [p[1:] for p in self.trace], (.0, .68, .18), .08)
        self.trace_viz.publish(MarkerArray(markers=items))

    def wait(self, ready, seconds, label):
        end = time.monotonic() + seconds
        while time.monotonic() < end:
            rclpy.spin_once(self, timeout_sec=.08)
            if ready():
                return
        raise TimeoutError(f'{label}超时，车位 {self.robot()}')

    def run(self):
        self.wait(lambda: self.nav.server_is_ready() and self.robot()
                  and self.footprint and self.grid is not None, 90, '等待 Nav2、地图和 TF')
        lifecycle = self.create_client(Trigger, '/lifecycle_manager_navigation/is_active')
        pending = None

        def navigation_active():
            nonlocal pending
            if pending is None and lifecycle.service_is_ready():
                pending = lifecycle.call_async(Trigger.Request())
            if pending is not None and pending.done():
                active = pending.result().success
                pending = None
                return active
            return False

        self.wait(navigation_active, 60, '等待 Nav2 生命周期激活')
        if self.real_map:
            self.wait(self.initial_pose.get_subscription_count, 10, '虚拟定位初始化接口')
            pose = self.pose(*self.path[0])
            msg = PoseWithCovarianceStamped()
            msg.header, msg.pose.pose = pose.header, pose.pose
            msg.pose.covariance[0] = msg.pose.covariance[7] = msg.pose.covariance[35] = .01
            self.initial_pose.publish(msg)
            self.wait(lambda: (position := self.robot()) is not None
                      and math.dist(position, self.path[0][:2]) < .15, 10, '定位到 MK38 起点')
        else:
            self.wait(lambda: self.sim_clock and self.gazebo.service_is_ready() and 'global' in self.wall_seen
                      and self.detect.get_subscription_count(), 90, '等待 Gazebo、墙体代价图和巡扫插件')
            self.check_localization('起点')
            if math.dist(self.robot(), self.path[0][:2]) > .2:
                raise RuntimeError(f'Gazebo 机器人未生成在任务起点 {self.path[0][:2]}')
            for i, wall in enumerate(SCENE['walls']):
                position = self.gazebo_position(f'curb_{i}')
                if math.dist(position, wall_box(wall)[:2]) > .1:
                    raise RuntimeError(f'Gazebo 墙 curb_{i} 与地图位置不一致')
                print(f'Gazebo 墙 curb_{i} 世界坐标 {position}', flush=True)
        goal = NavigateThroughPoses.Goal()
        goal.behavior_tree = str(ROOT / 'sweep.xml')
        goal.poses = [self.pose(*p) for p in self.path[1:]]
        for i, p in enumerate(goal.poses):
            p.pose.position.z = float(i)
        sent = self.nav.send_goal_async(goal)
        self.wait(sent.done, 20, '导航接收')
        self.goal_handle = sent.result()
        if not self.goal_handle.accepted:
            raise RuntimeError('Nav2 拒绝巡扫任务')
        self.moving = True
        print(f'Nav2 已接收任务，共 {len(goal.poses)} 个航点', flush=True)
        future = self.goal_handle.get_result_async()
        self.wait(future.done, 90 if self.real_map else 420, '巡扫任务')
        self.action_status = future.result().status
        self.moving = False
        print(f'导航返回 {self.action_status}，车位 {self.robot()}', flush=True)
        if not self.real_map and self.action_status == GoalStatus.STATUS_SUCCEEDED:
            self.check_localization('终点')
        return self.assess(self.action_status)

    def assess(self, status):
        errors = []
        def check(ok, label):
            if not ok:
                errors.append(label)
        check(status == GoalStatus.STATUS_SUCCEEDED, f'导航返回 {status}')
        trace = [p[1:] for p in self.trace]
        check(bool(trace) and math.dist(trace[-1], self.path[-1][:2]) < .8, '终点偏差超过 0.8 m')
        check(bool(self.plans), '未收到 Nav2 全局规划')
        check(self.footprints > 0 and self.collisions == 0, '实走车身与占据栅格相交或无 footprint 记录')
        if self.real_map:
            check(passes_in_order(trace, [p[:2] for p in self.path[1:]], 1.0), '实走未按顺序经过任务航点')
            return {'result': 'FAIL' if errors else 'PASS', 'errors': errors,
                    'final_pose': self.robot(), 'goal': self.path[-1][:2]}
        lanes = SCENE['lanes']
        radius = lanes['spacing'] / 2
        gates = [(lanes['x_end'] + radius, lanes['first_y'] + radius),
                 (lanes['x_start'] - radius, lanes['first_y'] + 3 * radius)]
        check(passes_in_order(trace, gates, 1.2), '未按顺序经过两处掉头位置')
        check(self.wall_seen == {'global', 'local'}, '全局或局部 costmap 未确认墙')
        for i, batch in enumerate(self.batches):
            since = batch.get('trigger_time', math.inf)
            check(math.isfinite(since), f"{batch['name']} 未在导航点发布")
            targets = self.batch_targets(batch)
            batch['accepted_together'] = bool(targets) and any(
                passes_in_order(q['points'], targets, .03) for q in self.queues if q['t'] >= since)
            check(batch['accepted_together'], f"{batch['name']} 的插点未进入同一份航点队列")
            if i > 0:
                cleared = self.batches[i-1].get('queue_cleared_time', math.inf)
                check(math.isfinite(cleared) and cleared <= since, f"{batch['name']} 与上一批有重叠")
        for e in self.events:
            check(e['frames'] == self.confirmations, f"{e['name']} 未达到检测确认帧数")
            since = e.get('trigger_time', math.inf)
            before = nearest((p[1:] for p in self.trace if p[0] < since), e['at'])
            e['min_robot_before_detection_m'] = before if math.isfinite(before) else None
            check(before > .65, f"{e['name']} 触发前已驶近垃圾")
            timed = [p[1:] for p in self.trace if p[0] >= since]
            raw_error = nearest(timed, e['at'])
            e['min_robot_to_detection_m'] = raw_error if math.isfinite(raw_error) else None
            if e.get('near_wall'):
                check(raw_error <= .65, f"{e['name']} 离原始垃圾点超过 0.65 m")
            match = self.match_garbage(e)
            if match is None:
                errors.append(f"{e['name']} 缺少对应的插件航点")
                continue
            unit_id, point = match
            unit = self.marks[unit_id]
            m = dict(unit, garbage=point)
            e['plugin'] = m
            robot_error = nearest(timed, point)
            e['min_robot_to_goal_m'] = robot_error if math.isfinite(robot_error) else None
            check(robot_error < 1.0, f"{e['name']} 实走未经过插件 G 点")
            plans = [plan['points'] for plan in self.plans if plan['t'] >= since]
            plan_error = nearest((p for plan in plans for p in plan), point)
            e['min_plan_to_goal_m'] = plan_error if math.isfinite(plan_error) else None
            check(plan_error < .9, f"{e['name']} 全局路径未经过插件 G 点")
            targets = self.unit_targets(unit_id)
            e['in_goal_queue'] = any(passes_in_order(q['points'], targets, .03)
                                     for q in self.queues if q['t'] >= since)
            e['in_global_plan'] = any(passes_in_order(path, targets, .9) for path in plans)
            e['driven_in_order'] = passes_in_order(timed, targets, 1.0)
            check(e['in_goal_queue'], f"{e['name']} 插点未按顺序出现在实际航点队列")
            check(e['in_global_plan'], f"{e['name']} Nav2 规划未按顺序经过插件航点")
            check(e['driven_in_order'], f"{e['name']} 实走未按顺序经过插件航点")
            if e.get('wall_edge'):
                keys = ['wall_edge_pts', 'garbage', 'extend']
                if not all(k in m for k in keys + ['obstacle_p']):
                    errors.append('靠墙垃圾未生成完整 D/G/E 和障碍 P')
                    continue
                # D/G/E 须按时间顺序实际经过，且沿墙同向前进。
                wall = SCENE['walls'][0]
                px, py = m['obstacle_p']
                half_cell = SCENE['map']['resolution'] / 2
                check(any(wall_pixels(px + dx, py + dy, wall)
                          for dx in (-half_cell, 0, half_cell) for dy in (-half_cell, 0, half_cell)),
                      'P 不在参考墙的栅格边界上')
                wanted = wall_sweep_goal(e['at'], (px, py), self.wall_offset)
                check(wanted is not None and
                      math.dist(m['garbage'], wanted) < 2 * SCENE['map']['resolution'],
                      '贴边 G 点与固定墙距不符')
                axis = np.array(wall['end'], dtype=float) - wall['start']
                axis /= np.linalg.norm(axis)
                forward = [math.cos(self.path[-1][2]), math.sin(self.path[-1][2])]
                for a, b in zip(keys, keys[1:]):
                    delta = np.subtract(m[b], m[a])
                    check(abs(float(np.dot(axis, delta))) >= .85 * np.linalg.norm(delta), '贴边段偏离墙切向')
                    check(np.dot(delta, forward) > 0, f'{a} 到 {b} 与末行巡扫方向相反')
        return {'result': 'FAIL' if errors else 'PASS', 'errors': errors, 'action_status': status,
                'final_pose': self.robot(), 'goal': self.path[-1][:2]}


def main():
    rclpy.init()
    node = Mission()
    result = {'result': 'FAIL'}
    try:
        result = node.run()
    except (Exception, KeyboardInterrupt) as exc:
        result['error'] = str(exc)
        traceback.print_exc()
        if node.goal_handle and rclpy.ok():
            rclpy.spin_until_future_complete(node, node.goal_handle.cancel_goal_async(), timeout_sec=2)
    finally:
        result.update(action_status=node.action_status, events=node.events, plugin_points=node.marks,
                      wall_cost_254=sorted(node.wall_seen),
                      batches=[dict(b, events=[e['name'] for e in b['events']]) for b in node.batches],
                      gazebo_tf=node.localization,
                      footprint_samples=node.footprints, footprint_hits=node.collisions,
                      trajectory_samples=len(node.trace), plan_updates=len(node.plans))
        for name, value in [('report', result), ('trajectory', node.trace), ('plans', node.plans),
                            ('goal_queues', node.queues)]:
            (ROOT / f'{name}.json').write_text(json.dumps(value, indent=2 if name == 'report' else None,
                                                           ensure_ascii=False))
        print(f"验收 {result['result']}", flush=True)
        for error in result.get('errors', []):
            print(f'  {error}', flush=True)
        node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()
    return int(result['result'] != 'PASS')


if __name__ == '__main__':
    raise SystemExit(main())
