"""从 Gazebo 的实际位姿验证五堆垃圾。只在本测试的隔离 ROS 域使用。"""
import copy
import csv
import json
import math
import time
from pathlib import Path

import rclpy
from capella_ros_msg.msg import GarbageDetect
from nav2_msgs.msg import Costmap
from nav_msgs.msg import OccupancyGrid, Path as Plan
from rclpy.qos import DurabilityPolicy, QoSProfile
from std_srvs.srv import Trigger

# 四周固定布点，便于对比持续阻挡、短暂阻挡和无障碍时对同一组点的处理。
PILES = [(10.8, -5.7), (8.2, -2.35), (4.1, -3.60), (4.5, -8.1), (8.3, -9.0)]


def occupy(grid, center, angle, on_goal):
    """以实占栅格加入一个小障碍或横向隔挡，让两套代价地图和 PathCheck 自己判断。"""
    grid = copy.deepcopy(grid)
    info = grid.info
    origin = info.origin.position
    c, s = math.cos(angle), math.sin(angle)
    cx = int((center[0] - origin.x) / info.resolution)
    cy = int((center[1] - origin.y) / info.resolution)
    half_width = 0.30 if on_goal else 1.65
    pad = math.ceil((half_width + 0.35) / info.resolution)
    for iy in range(cy - pad, cy + pad + 1):
        for ix in range(cx - pad, cx + pad + 1):
            dx = origin.x + (ix + 0.5) * info.resolution - center[0]
            dy = origin.y + (iy + 0.5) * info.resolution - center[1]
            if abs(dx * c + dy * s) < 0.18 and abs(-dx * s + dy * c) < half_width:
                grid.data[iy * info.width + ix] = 100
    return grid


def run_trial(node, case):
    def clock():
        return node.get_clock().now().nanoseconds / 1e9

    persistent = case in ('点上', '途中', '近车挡路')
    state = {'case': case, 'min_distance': [1e6] * 5, 'points': PILES}
    queue = []
    trace = []
    center = None
    blocked = None
    log = node.get_logger().info
    pub = node.create_publisher(OccupancyGrid, '/map',
                                QoSProfile(depth=1, durability=DurabilityPolicy.TRANSIENT_LOCAL))

    def observe_queue(msg):
        queue[:] = [(p.pose.position.x, p.pose.position.y) for p in msg.poses]
        if 'filtered' in state and any(math.dist(q, PILES[blocked]) < 0.05 for q in queue):
            state['restored_old_goal'] = True
        if case == '短暂' and 'added' in state and 'return_route' not in state:
            if math.dist(node.robot_xy() or (0, 0), PILES[blocked]) <= 0.65:
                state['return_route'] = [q for q in queue if abs(q[0] - 8.0) < 0.01]

    def observe_cost(msg):
        if center is None or 'lethal' in state:
            return
        meta = msg.metadata
        x = int((center[0] - meta.origin.position.x) / meta.resolution)
        y = int((center[1] - meta.origin.position.y) / meta.resolution)
        # 同时查看隔挡中心附近的栅格，避免车体清空中心格时漏记已经发布的障碍。
        pad = math.ceil(0.35 / meta.resolution)
        if any(msg.data[j * meta.size_x + i] == 254
               for j in range(max(y - pad, 0), min(y + pad + 1, meta.size_y))
               for i in range(max(x - pad, 0), min(x + pad + 1, meta.size_x))):
            state['lethal'] = clock()
            log(f'已在全局代价地图确认致命栅格 {center}')

    node.create_subscription(Plan, '/removed_plan', observe_queue, 10)
    node.create_subscription(Costmap, '/global_costmap/costmap_raw', observe_cost,
                             QoSProfile(depth=1, durability=DurabilityPolicy.TRANSIENT_LOCAL))
    deadline = time.monotonic() + 150

    def spin():
        if time.monotonic() > deadline:
            raise TimeoutError(f'等待仿真超时 {state}')
        rclpy.spin_once(node, timeout_sec=0.1)

    while not (node.nav_active and node.map and node.robot_xy() and node.nav.server_is_ready()):
        spin()
    original = node.map
    if not all(node.map_free(p) for p in PILES):
        raise RuntimeError('五堆坐标不在默认地图自由栅格中')
    reply = node.send_route(None, Trigger.Response())
    if not reply.success:
        raise RuntimeError(reply.message)
    while node.goal_handle is None or node.publisher.get_subscription_count() == 0:
        spin()

    def detect(x, y):
        msg = GarbageDetect()
        msg.pose = node.pose(x, y)
        msg.class_id = msg.class_code = GarbageDetect.DRY_GARBAGE
        node.publisher.publish(msg)

    # 每堆按 MK47 原配置发布三帧，保留原始确认逻辑。
    for _ in range(3):
        for x, y in PILES:
            detect(x, y)
        until = clock() + (0.08 if case == '无障碍' else 0.35)
        while clock() < until:
            spin()
    log(f'已向机器人四周发布五堆 {PILES}')
    deadline = time.monotonic() + 480
    published = clock()
    start = node.robot_xy()
    restored = False
    last_sample = -1
    last_detection = -1
    while node.last_status is None:
        spin()
        now = clock()
        if 'inserted' not in state and now - published > 12:
            raise RuntimeError(f'五堆未全部进入导航队列 {queue}')
        robot = node.robot_xy()
        if not robot or now - last_sample < 0.05:
            continue
        last_sample = now
        trace.append((now, *robot))
        for i, point in enumerate(PILES):
            state['min_distance'][i] = min(state['min_distance'][i], math.dist(point, robot))
        pending = [i for i, p in enumerate(PILES) if any(math.dist(p, q) < 0.05 for q in queue)]
        if len(pending) == 5 and 'inserted' not in state:
            state['inserted'] = now
            state['initial_queue'] = list(queue)
            log(f'确认五堆已进入导航队列 {queue}')
        if case == '无障碍' or 'inserted' not in state or not queue:
            continue
        if blocked is None:
            head = queue[0]
            if min(math.dist(head, p) for p in PILES) > 0.05:
                continue
            if math.dist(start, head) - math.dist(robot, head) < 0.15:
                continue
            blocked = min(range(5), key=lambda i: math.dist(PILES[i], head))
            angle = math.atan2(head[1] - robot[1], head[0] - robot[0])
            if case == '点上':
                center = head
            elif case == '近车挡路':
                center = (robot[0] + 1.4 * math.cos(angle), robot[1] + 1.4 * math.sin(angle))
            else:
                center = tuple((a + b) / 2 for a, b in zip(robot, head))
            state.update(blocked=blocked, added=now, obstacle=center, robot_at_add=robot)
            pub.publish(occupy(original, center, angle, case == '点上'))
            log(f'行驶中加入{case}障碍 {center}，车位 {robot}，目标 {head}')
        elif (blocked not in pending and 'filtered' not in state
              and state['min_distance'][blocked] > 0.65):
            state.update(filtered=now, remaining=pending, after_filter=list(queue))
            log(f'受阻堆离开队列，剩余 {pending}，耗时 {now - state["added"]:.2f} 仿真秒')
        if (case == '途中' and 'filtered' in state and now - state['filtered'] < 5
                and now - last_detection >= 0.3):
            detect(*PILES[blocked])
            last_detection = now
            state['redetections'] = state.get('redetections', 0) + 1
        if not restored and (now - state['added'] >= (3 if case == '短暂' else 30) or
                             ('filtered' in state and now - state['filtered'] >= 3)):
            pub.publish(original)
            restored = True
            state['cleared'] = now
            log('移除仿真障碍')
    nav_log = Path('nav2.log').read_text(errors='replace')
    state['progress_timeouts'] = nav_log.count('Failed to make progress')
    state['empty_queue_restores'] = nav_log.count('sync filtered queue 0 ->')
    state['status'] = node.last_status
    state['min_distance'] = [round(d, 3) for d in state['min_distance']]
    state['visited'] = [i for i, d in enumerate(state['min_distance']) if d <= 0.65]
    expected = set(range(5))
    if persistent:
        expected.discard(blocked)
    state['passed'] = (
        node.last_status == 4 and 'inserted' in state and expected.issubset(state['visited'])
        and not state['progress_timeouts'] and not state['empty_queue_restores']
        and not state.get('restored_old_goal') and (case == '无障碍' or 'lethal' in state)
        and (not persistent or
             ('filtered' in state and state['filtered'] - state['added'] < 25
              and expected.issubset(state['remaining']) and blocked not in state['visited']))
        and (case != '途中' or state.get('redetections', 0) >= 3)
        and (case != '短暂' or ('filtered' not in state and state.get('return_route') ==
                             [q for q in state['initial_queue'] if abs(q[0] - 8.0) < 0.01])))
    with Path('trajectory.csv').open('w', newline='') as csv_file:
        writer = csv.writer(csv_file)
        writer.writerow(['sim_time', 'map_x', 'map_y'])
        writer.writerows(trace)
    Path('trial.json').write_text(json.dumps(state, ensure_ascii=False, indent=2))
    log(f'仿真结果 {state}')
    if not state['passed']:
        raise RuntimeError('五堆阻挡验证未通过，见 trial.json 和 nav2.log')
