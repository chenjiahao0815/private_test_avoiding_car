"""Wait for explicit route and garbage requests in the isolated simulation."""
import json
import math
import os
import random
import time
import xml.etree.ElementTree as ET
from pathlib import Path

import rclpy
from capella_ros_msg.msg import GarbageDetect
from geometry_msgs.msg import PoseStamped
from nav2_msgs.action import NavigateThroughPoses
from nav_msgs.msg import OccupancyGrid
from rclpy.action import ActionClient
from rclpy.clock import Clock, ClockType
from rclpy.executors import ExternalShutdownException
from rclpy.node import Node
from rclpy.parameter import Parameter
from rclpy.qos import DurabilityPolicy, QoSProfile
from std_srvs.srv import Trigger
from tf2_ros import Buffer, TransformException, TransformListener
from visualization_msgs.msg import Marker, MarkerArray


class Patrol(Node):
    def __init__(self):
        super().__init__('default_map_patrol', parameter_overrides=[Parameter('use_sim_time', value=True)])
        self.tf = Buffer()
        self.listener = TransformListener(self.tf, self)
        self.nav = ActionClient(self, NavigateThroughPoses, '/navigate_through_poses')
        self.lifecycle = self.create_client(Trigger, '/lifecycle_manager_navigation/is_active')
        self.lifecycle_request = None
        self.lifecycle_deadline = 0.0
        self.nav_active = False
        self.route_pending = False
        self.goal_handle = None
        self.last_status = None
        self.map = None
        self.work_circle = None
        self.rng = random.Random()
        insert = ET.parse('sweep.xml').find('.//InsertGarbagePose')
        self.work_radius = float(insert.get('work_circle_radius_m'))
        self.detect_radius = float(insert.get('max_garbage_robot_dist_m'))
        self.separation = float(insert.get('garbage_merge_radius_m')) + .20
        # 规划会重排垃圾，任何清扫来向都要给延伸段和车身留出净空。
        self.sweep_clearance = 1.05 + float(insert.get('garbage_extend_m')) + float(insert.get('extend_extra_m'))
        self.publisher = self.create_publisher(GarbageDetect, '/garbage_rectangle_points', 10)
        self.create_subscription(OccupancyGrid, '/map', self.update_map,
                                 QoSProfile(depth=1, durability=DurabilityPolicy.TRANSIENT_LOCAL))
        self.create_subscription(MarkerArray, '/insert_workspace_circle', self.update_circle, 10)
        self.create_service(Trigger, '/sweep_test/send_route', self.send_route)
        self.create_service(Trigger, '/sweep_test/publish_random_garbage', self.send_garbage)
        # 启动检查在 Gazebo 发布第一个 /clock 之前也需要运行。
        self.create_timer(1.0, self.check_lifecycle, clock=Clock(clock_type=ClockType.STEADY_TIME))

    def check_lifecycle(self):
        now = time.monotonic()
        if self.lifecycle_request is not None:
            if self.lifecycle_request.done():
                reply = self.lifecycle_request.result()
                self.nav_active = reply is not None and reply.success
            elif now < self.lifecycle_deadline:
                return
            else:
                self.lifecycle.remove_pending_request(self.lifecycle_request)
                self.nav_active = False
            self.lifecycle_request = None
        if self.lifecycle.service_is_ready():
            self.lifecycle_request = self.lifecycle.call_async(Trigger.Request())
            self.lifecycle_deadline = now + 3.0

    def update_map(self, msg):
        self.map = msg

    def update_circle(self, msg):
        for marker in msg.markers:
            if marker.action == Marker.DELETEALL:
                self.work_circle = None
            elif marker.ns == 'work_circle':
                if marker.action == Marker.DELETE:
                    self.work_circle = None
                elif marker.action == Marker.ADD and marker.points:
                    left = min(p.x for p in marker.points)
                    right = max(p.x for p in marker.points)
                    bottom = min(p.y for p in marker.points)
                    top = max(p.y for p in marker.points)
                    self.work_circle = ((left + right) / 2, (bottom + top) / 2,
                                        min(right - left, top - bottom) / 2)

    def robot_transform(self):
        try:
            return self.tf.lookup_transform('map', 'base_link', rclpy.time.Time()).transform
        except TransformException:
            return None

    def robot_xy(self):
        transform = self.robot_transform()
        if transform is None:
            return None
        return (transform.translation.x, transform.translation.y)

    def pose(self, x, y, yaw=0.0):
        msg = PoseStamped()
        msg.header.frame_id = 'map'
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.pose.position.x = float(x)
        msg.pose.position.y = float(y)
        msg.pose.orientation.z = math.sin(yaw / 2)
        msg.pose.orientation.w = math.cos(yaw / 2)
        return msg

    def map_free(self, point, clearance=0.0):
        meta = self.map.info
        origin = meta.origin.position
        ix = math.floor((point[0] - origin.x) / meta.resolution)
        iy = math.floor((point[1] - origin.y) / meta.resolution)
        pad = math.ceil(clearance / meta.resolution)
        if not (pad <= ix < meta.width - pad and pad <= iy < meta.height - pad):
            return False
        data = self.map.data
        return all(
            data[y * meta.width + x] == 0
            for y in range(iy - pad, iy + pad + 1)
            for x in range(ix - pad, ix + pad + 1)
        )

    def send_route(self, _request, reply):
        if self.route_pending or self.goal_handle is not None:
            reply.message = '已有导航任务在执行'
            return reply
        if not self.nav_active:
            reply.message = '等待 Nav2 生命周期管理器确认激活'
            return reply
        if not self.nav.server_is_ready():
            reply.message = '等待 /navigate_through_poses 导航动作服务'
            return reply
        if self.map is None:
            reply.message = '等待默认地图 /map'
            return reply
        if self.robot_xy() is None:
            reply.message = '等待 map 到 base_link 的 TF'
            return reply
        try:
            route = json.loads(Path('route.json').read_text())['waypoints']
            if not route or any(len(p) != 3 or not all(math.isfinite(v) for v in p) for p in route):
                raise ValueError('waypoints 每项应为 [x, y, yaw] 有限数值')
            if any(not self.map_free(point) for point in route):
                raise ValueError('有航点不在默认地图的自由栅格内')
            goal = NavigateThroughPoses.Goal()
            goal.behavior_tree = str(Path.cwd() / 'sweep.xml')
            goal.poses = [self.pose(*point) for point in route]
            for i, pose in enumerate(goal.poses):
                pose.pose.position.z = float(i)
            future = self.nav.send_goal_async(goal)
        except (OSError, ValueError, TypeError, KeyError, RuntimeError) as exc:
            reply.message = f'下发航点失败，{exc}'
            return reply
        self.route_pending = True
        future.add_done_callback(self.route_accepted)
        reply.success = True
        reply.message = f'已向 Nav2 下发 {len(goal.poses)} 个航点'
        self.get_logger().info(f'{reply.message}，航点 {route}')
        return reply

    def route_accepted(self, future):
        self.route_pending = False
        try:
            handle = future.result()
            if handle is None or not handle.accepted:
                self.get_logger().error('Nav2 拒绝了导航任务')
                return
            self.goal_handle = handle
            self.get_logger().info('Nav2 已接收导航任务，可以手动发布垃圾')
            handle.get_result_async().add_done_callback(self.route_finished)
        except Exception as exc:
            self.get_logger().error(f'导航任务异常，{exc}')

    def route_finished(self, future):
        self.goal_handle = None
        try:
            self.last_status = future.result().status
            self.get_logger().info(f'本趟导航返回 {self.last_status}，当前位置 {self.robot_xy()}')
        except Exception as exc:
            self.get_logger().error(f'读取导航结果失败，{exc}')

    def garbage_positions(self, robot, yaw, circle):
        center_x, center_y, radius = circle
        limit = min(self.detect_radius, radius) - .75
        points = []
        if limit <= 1.25:
            return points
        for _ in range(1000):
            distance = math.sqrt(self.rng.uniform(1.25 ** 2, limit ** 2))
            # 前方开阔区域内随机采样，为清扫过点后的延伸段预留空间。
            angle = yaw + self.rng.uniform(-math.pi / 2, math.pi / 2)
            ux, uy = math.cos(angle), math.sin(angle)
            point = (robot[0] + distance * ux, robot[1] + distance * uy)
            if math.dist(point, (center_x, center_y)) > radius - .2:
                continue
            if any(math.dist(point, prior) < self.separation for prior in points):
                continue
            if not self.map_free(point, self.sweep_clearance):
                continue
            steps = math.ceil(distance / .2)
            if any(not self.map_free((robot[0] + ux * distance * i / steps,
                                      robot[1] + uy * distance * i / steps), .8)
                   for i in range(1, steps)):
                continue
            points.append(point)
            if len(points) == 5:
                break
        return points

    def send_garbage(self, _request, reply):
        transform = self.robot_transform()
        if transform is None or self.map is None or self.goal_handle is None:
            reply.message = '请在导航任务执行期间发布垃圾，地图和 TF 需要就绪'
            return reply
        if self.publisher.get_subscription_count() == 0:
            reply.message = '巡扫节点尚未订阅垃圾识别话题'
            return reply
        robot = (transform.translation.x, transform.translation.y)
        q = transform.rotation
        yaw = math.atan2(2 * (q.w * q.z + q.x * q.y), 1 - 2 * (q.y ** 2 + q.z ** 2))
        circle = self.work_circle or (*robot, self.work_radius)
        points = self.garbage_positions(robot, yaw, circle)
        if len(points) != 5:
            reply.message = '车辆前方的工作圈内找不到五处有足够间距和清扫余量的点'
            return reply
        for x, y in points:
            msg = GarbageDetect()
            msg.pose = self.pose(x, y)
            msg.class_id = GarbageDetect.DRY_GARBAGE
            msg.class_code = msg.class_id
            self.publisher.publish(msg)
        reply.success = True
        reply.message = '已发布五堆，坐标 ' + ' '.join(f'({x:.2f}, {y:.2f})' for x, y in points)
        self.get_logger().info(f'车位 {robot}，工作圈 {circle}，{reply.message}')
        return reply


def main():
    rclpy.init()
    node = Patrol()
    try:
        case = os.environ.get('SWEEP_TEST_CASE')
        if case:
            from 五堆阻挡 import run_trial
            run_trial(node, case)
        else:
            rclpy.spin(node)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass
    finally:
        node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == '__main__':
    main()
