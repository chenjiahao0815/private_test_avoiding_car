"""用新底图和 MK24 原始通道/中心线回放 /check_car_passable。由用例脚本在独立网络启动。"""
import json
import math
import signal
import subprocess
import time
from contextlib import ExitStack
from pathlib import Path

import numpy as np
import rclpy
import yaml
from ament_index_python.packages import get_package_prefix
from capella_ros_msg.msg import LaneCenterPaths
from capella_ros_msg.srv import IsCarPassable
from garage_utils_msgs.msg import Polygons
from geometry_msgs.msg import Point32, Polygon, PolygonStamped, PoseStamped, TransformStamped, Vector3
from nav2_msgs.msg import Costmap
from nav_msgs.msg import Path as Lane
from PIL import Image
from rclpy.node import Node
from rclpy.qos import DurabilityPolicy, QoSProfile
from tf2_ros.static_transform_broadcaster import StaticTransformBroadcaster


MAP = Path(__file__).resolve().parents[1] / '地图' / 'mk24_t'


def pose(x, y, yaw):
    result = PoseStamped()
    result.header.frame_id = 'map'
    result.pose.position.x, result.pose.position.y = float(x), float(y)
    result.pose.orientation.z, result.pose.orientation.w = math.sin(yaw/2), math.cos(yaw/2)
    return result


def polygon(points):
    return Polygon(points=[Point32(x=float(x), y=float(y)) for x, y in points])


def launch(stack, package, executable, *args):
    prefix = Path(get_package_prefix(package))
    process = subprocess.Popen([prefix/'lib'/package/executable, *args])

    def stop():
        if process.poll() is None:
            process.send_signal(signal.SIGINT)
            try:
                process.wait(timeout=5)
            except subprocess.TimeoutExpired:
                process.kill()
                process.wait()
    stack.callback(stop)


def replay(node):
    survey = json.loads((MAP/'通道.json').read_text())
    meta = yaml.safe_load((MAP/'map.yaml').read_text())
    with Image.open(MAP/meta['image']) as image:
        pixels = np.asarray(image)[::-1]
    height, width = pixels.shape
    cells = np.where(pixels == 0, 254, 0).astype(np.uint8)
    grid = Costmap()
    grid.header.frame_id = 'map'
    grid.metadata.resolution = meta['resolution']
    grid.metadata.size_x, grid.metadata.size_y = width, height
    ox, oy, _ = meta['origin']
    grid.metadata.origin.position.x, grid.metadata.origin.position.y = ox, oy
    grid.metadata.origin.orientation.w = 1.0
    grid.data.frombytes(cells.tobytes())

    latched = QoSProfile(depth=1, durability=DurabilityPolicy.TRANSIENT_LOCAL)
    corridors = node.create_publisher(Polygons, '/garage_polygons', latched)
    lanes = node.create_publisher(LaneCenterPaths, '/centerlines', latched)
    costs = node.create_publisher(Costmap, '/global_costmap/costmap_raw', latched)
    footprints = node.create_publisher(PolygonStamped, '/global_costmap/published_footprint', 10)
    corridors.publish(Polygons(polygons=[polygon(survey['boundary'])]))
    routes = LaneCenterPaths()
    for points in survey['centerlines']:
        lane = Lane()
        lane.header.frame_id = 'map'
        lane.poses = [pose(x, y, 0) for x, y in points]
        routes.paths.append(lane)
    lanes.publish(routes)

    tf = StaticTransformBroadcaster(node)
    transform = TransformStamped()
    transform.header.frame_id, transform.child_frame_id = 'map', 'base_link'
    transform.transform.rotation.w = 1.0
    tf.sendTransform(transform)
    foot = PolygonStamped()
    foot.header.frame_id = 'base_link'
    foot.polygon = polygon([(1.16, .66), (1.16, -.66), (-.69, -.66), (-.69, .66)])

    def publish_inputs():
        stamp = node.get_clock().now().to_msg()
        grid.header.stamp = foot.header.stamp = stamp
        costs.publish(grid)
        footprints.publish(foot)
    timer = node.create_timer(.1, publish_inputs)
    publish_inputs()
    client = node.create_client(IsCarPassable, '/check_car_passable')
    if not client.wait_for_service(timeout_sec=15):
        raise RuntimeError('等待 /check_car_passable 超时')

    def check(label, car, robot, expected, length=5.4, width=2.2):
        request = IsCarPassable.Request(car_pose=pose(*car, math.pi/2), robot_pose=pose(*robot),
                                       size=Vector3(x=length, y=width), find_parking_point=True)
        future = client.call_async(request)
        rclpy.spin_until_future_complete(node, future, timeout_sec=6)
        if not future.done():
            raise RuntimeError(f'{label} 服务超时')
        actual = future.result().is_car_passable
        print(f'{label}  期望={expected}  实际={actual}', flush=True)
        if actual != expected:
            raise AssertionError(label)

    car = (-1.476494, 33.428208)
    cleared = (-5.508925, 41.178707, 3.134283)
    check('15:21:59 机器人仍占支路', (-1.204837, 36.804473), (-.971733, 31.753647, -1.570797), False)
    check('15:23:37 机器人进入主路', car, (-1.637622, 39.782973, 3.134283), True)
    check('15:23:47 机器人已向左让开', car, cleared, True)
    check('短车也不能借用主路远处绕过被堵的支路口', car, (-.94, 39.03, math.pi/2), False, length=3.0)
    check('宽路按 40 点上限采样', car, (1.3, 32., math.pi/2), True, width=1.4)

    # 只改新地图的代价层：横跨支路出口加一道障碍，再发同一个已让开的现场位姿。
    rows, cols = np.ogrid[:height, :width]
    x = ox + (cols + .5)*meta['resolution']
    y = oy + (rows + .5)*meta['resolution']
    cells[(x > -4.25) & (x < 2.45) & (y > 38.8) & (y < 39.2)] = 254
    del grid.data[:]
    grid.data.frombytes(cells.tobytes())
    publish_inputs()
    # 每次请求可能重用已订阅的代价地图，给接收节点时间消费新一帧。
    deadline = time.monotonic() + .4
    while time.monotonic() < deadline:
        rclpy.spin_once(node, timeout_sec=.05)
    check('机器人已让开，但出口有障碍', car, cleared, False)
    node.destroy_timer(timer)


def main():
    with ExitStack() as stack:
        launch(stack, 'garage_road_model', 'road_model_node')
        config = Path(get_package_prefix('robot_avoidance'))/'share/robot_avoidance/params/config.yaml'
        launch(stack, 'robot_avoidance', 'robot_avoidance', '--ros-args', '--params-file', str(config),
               '-p', 'car_avoidance_demonstration:=false', '-p', 'passability_centerline_strategy:=car')
        rclpy.init()
        stack.callback(rclpy.shutdown)
        node = Node('mk24_passage_replay')
        stack.callback(node.destroy_node)
        replay(node)


if __name__ == '__main__':
    main()
