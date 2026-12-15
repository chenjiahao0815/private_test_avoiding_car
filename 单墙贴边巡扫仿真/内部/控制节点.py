"""给单墙巡扫下发路线、投放一帧垃圾，并记录 map 下的实际轨迹。"""
import json
import math
import time
import csv

import numpy as np
import yaml
from PIL import Image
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


class Patrol(Node):
    def __init__(self):
        super().__init__('single_wall_patrol', parameter_overrides=[Parameter('use_sim_time', value=True)])
        self.tf = Buffer()
        self.listener = TransformListener(self.tf, self)
        self.nav = ActionClient(self, NavigateThroughPoses, '/navigate_through_poses')
        self.lifecycle = self.create_client(Trigger, '/lifecycle_manager_navigation/is_active')
        self.lifecycle_request = None
        self.lifecycle_deadline = 0.0
        self.nav_active = False
        self.route_pending = False
        self.goal_handle = None
        self.map = None
        self.scene = json.loads(Path('scene.json').read_text())
        self.sent = False
        self.trace = None
        self.publisher = self.create_publisher(GarbageDetect, '/garbage_rectangle_points', 10)
        self.create_subscription(OccupancyGrid, '/map', self.update_map,
                                 QoSProfile(depth=1, durability=DurabilityPolicy.TRANSIENT_LOCAL))
        self.create_service(Trigger, '/wall_sweep_test/send_route', self.send_route)
        self.create_service(Trigger, '/wall_sweep_test/publish_one', self.send_garbage)
        self.create_timer(0.1, self.record_pose)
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
        # 核对 map_server 实际发布的整张地图，避免误用容器默认地图。
        expected = yaml.safe_load(Path('wall.yaml').read_text())
        with Image.open(expected['image']) as image:
            cells = np.where(np.asarray(image)[::-1] == 0, 100, 0)
        m = msg.info
        if not (cells.shape == (m.height, m.width) and
                math.isclose(m.resolution, expected['resolution'], abs_tol=1e-6) and
                [m.origin.position.x, m.origin.position.y] == expected['origin'][:2] and
                np.array_equal(cells.ravel(), np.asarray(msg.data))):
            self.map = None
            self.get_logger().error('收到的 /map 与单墙地图不符')
            return
        self.map = msg
        self.get_logger().info(f'已核对 /map 全部栅格，墙占 {np.count_nonzero(cells)} 格')

    def record_pose(self):
        if self.trace is not None:
            xy = self.robot_xy()
            if xy:
                csv.writer(self.trace).writerow([self.get_clock().now().nanoseconds / 1e9, *xy])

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
            reply.message = '等待单墙地图 /map'
            return reply
        if self.robot_xy() is None:
            reply.message = '等待 map 到 base_link 的 TF'
            return reply
        try:
            route = json.loads(Path('route.json').read_text())['waypoints']
            if not route or any(len(p) != 3 or not all(math.isfinite(v) for v in p) for p in route):
                raise ValueError('waypoints 每项应为 [x, y, yaw] 有限数值')
            if any(not self.map_free(point) for point in route):
                raise ValueError('有航点不在单墙地图的自由栅格内')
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
            self.sent = False
            self.trace = Path('trajectory.csv').open('w', buffering=1)
            csv.writer(self.trace).writerow(['t','x','y'])
            self.get_logger().info('Nav2 已接收导航任务，可以发布一堆垃圾')
            handle.get_result_async().add_done_callback(self.route_finished)
        except Exception as exc:
            self.get_logger().error(f'导航任务异常，{exc}')

    def route_finished(self, future):
        self.goal_handle = None
        if self.trace is not None:
            self.trace.close()
            self.trace = None
        try:
            self.get_logger().info(f'本趟导航返回 {future.result().status}，当前位置 {self.robot_xy()}')
        except Exception as exc:
            self.get_logger().error(f'读取导航结果失败，{exc}')

    def send_garbage(self, _request, reply):
        if self.goal_handle is None or self.publisher.get_subscription_count() == 0:
            reply.message = '请先发导航点，等待巡扫动作接收并订阅垃圾识别话题'
            return reply
        if self.sent:
            reply.message = '本趟已经投放过一次'
            return reply
        transform = self.robot_transform()
        if transform is None:
            reply.message = '尚未取得 map 到 base_link 的 TF'
            return reply
        p, q = transform.translation, transform.rotation
        yaw = math.atan2(2*(q.w*q.z+q.x*q.y), 1-2*(q.y*q.y+q.z*q.z))
        front, left = self.scene['garbage_forward'], self.scene['garbage_left']
        x = p.x + front*math.cos(yaw) - left*math.sin(yaw)
        y = p.y + front*math.sin(yaw) + left*math.cos(yaw)
        if self.map is None or not self.map_free((x, y)):
            reply.message = '当前位姿生成的垃圾点不在自由栅格内'
            return reply
        msg = GarbageDetect()
        msg.pose = self.pose(x, y)
        msg.class_id = msg.class_code = GarbageDetect.DRY_GARBAGE
        self.publisher.publish(msg)
        self.sent = True
        data = dict(robot=[p.x,p.y,yaw], garbage=[x,y], t=self.get_clock().now().nanoseconds / 1e9)
        Path('drop.json').write_text(json.dumps(data))
        reply.success = True
        reply.message = f'已发布一帧，车位 ({p.x:.3f},{p.y:.3f})，航向 {yaw:.4f}，垃圾 ({x:.3f},{y:.3f})'
        self.get_logger().info(reply.message)
        return reply


def main():
    rclpy.init()
    node = Patrol()
    try:
        rclpy.spin(node)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass
    finally:
        node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == '__main__':
    main()
