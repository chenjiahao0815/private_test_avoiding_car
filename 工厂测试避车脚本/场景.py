#!/usr/bin/env python3
import argparse
from array import array
import base64
import gzip
import json
from pathlib import Path
import time

import rclpy
from geometry_msgs.msg import Point, PolygonStamped, PoseArray, TransformStamped
from garage_utils_msgs.msg import Polygons
from nav2_msgs.msg import Costmap
from nav_msgs.msg import OccupancyGrid
from rclpy.node import Node
from rclpy.qos import DurabilityPolicy, QoSProfile, ReliabilityPolicy
from rosidl_runtime_py import message_to_ordereddict, set_message_fields
from tf2_ros import Buffer, TransformBroadcaster, TransformException, TransformListener
from visualization_msgs.msg import Marker, MarkerArray


TOPICS = {
    '/map': (OccupancyGrid, True, True),
    '/global_costmap/costmap_raw': (Costmap, True, True),
    '/local_costmap/costmap_raw': (Costmap, True, True),
    '/garage_polygons': (Polygons, True, True),
    '/global_costmap/published_footprint': (PolygonStamped, False, True),
    '/local_costmap/published_footprint': (PolygonStamped, False, True),
    '/cleaning_tool_retraction_areas': (Polygons, True, False),
    '/vehicle_avoidance_stop_points': (PoseArray, True, False),
}


def qos(latched):
    return QoSProfile(
        depth=1, reliability=ReliabilityPolicy.RELIABLE,
        durability=DurabilityPolicy.TRANSIENT_LOCAL if latched else DurabilityPolicy.VOLATILE,
    )


def capture(node, folder):
    messages = {}
    subscriptions = [
        node.create_subscription(kind, topic, lambda msg, t=topic: messages.__setitem__(t, msg), qos(latched))
        for topic, (kind, latched, _) in TOPICS.items()
    ]
    tf_buffer = Buffer()
    listener = TransformListener(tf_buffer, node)
    deadline = time.monotonic() + 12
    while time.monotonic() < deadline:
        rclpy.spin_once(node, timeout_sec=0.2)
    missing = [t for t, (_, _, required) in TOPICS.items() if required and t not in messages]
    if missing:
        raise RuntimeError('未收到 MK24 话题 ' + ', '.join(missing))

    folder.mkdir(parents=True, exist_ok=True)
    scene = {'source': 'MK24', 'captured_unix': time.time(), 'topics': {}}
    try:
        pose = tf_buffer.lookup_transform('map', 'base_link', rclpy.time.Time())
        scene['robot_pose'] = message_to_ordereddict(pose)
    except TransformException:
        pass
    for topic, msg in messages.items():
        grid = isinstance(msg, (OccupancyGrid, Costmap))
        data = message_to_ordereddict(msg, no_arr=grid)
        if grid:
            data.pop('data', None)
            filename = {
                '/map': '地图.json.gz',
                '/global_costmap/costmap_raw': '全局代价图.json.gz',
                '/local_costmap/costmap_raw': '局部代价图.json.gz',
            }[topic]
            data['data_base64'] = base64.b64encode(bytes(array('b', msg.data)) if isinstance(
                msg, OccupancyGrid) else bytes(msg.data)).decode('ascii')
            with gzip.open(folder / filename, 'wt', encoding='utf-8') as stream:
                json.dump(data, stream, ensure_ascii=False)
            scene['topics'][topic] = {'file': filename}
        else:
            scene['topics'][topic] = data

    (folder / '通道与场景.json').write_text(
        json.dumps(scene, ensure_ascii=False, indent=2) + '\n', encoding='utf-8'
    )


def load_scene(folder):
    scene = json.loads((folder / '通道与场景.json').read_text(encoding='utf-8'))
    messages = {}
    for topic, (kind, _, required) in TOPICS.items():
        data = scene['topics'].get(topic)
        if data is None:
            if required:
                raise ValueError(f'快照缺少 {topic}')
            continue
        if 'file' in data:
            with gzip.open(folder / data['file'], 'rt', encoding='utf-8') as stream:
                data = json.load(stream)
            data.pop('data', None)
            raw = base64.b64decode(data.pop('data_base64'), validate=True)
            dims = data['info'] if kind is OccupancyGrid else data['metadata']
            width = dims['width'] if kind is OccupancyGrid else dims['size_x']
            height = dims['height'] if kind is OccupancyGrid else dims['size_y']
            if len(raw) != width * height or not raw:
                raise ValueError(f'{topic} 的栅格尺寸与数据长度不符')
            msg = kind()
            set_message_fields(msg, data)
            msg.data = array('b', raw) if kind is OccupancyGrid else array('B', raw)
        else:
            msg = kind()
            set_message_fields(msg, data)
        messages[topic] = msg
    if not messages['/garage_polygons'].polygons:
        raise ValueError('快照没有通道顶点')
    return scene, messages


def costmap_display(costmap):
    msg = OccupancyGrid()
    msg.header = costmap.header
    msg.info.width = costmap.metadata.size_x
    msg.info.height = costmap.metadata.size_y
    msg.info.resolution = costmap.metadata.resolution
    msg.info.origin = costmap.metadata.origin
    conversion = [0] + [1 + 97 * (i - 1) // 251 for i in range(1, 253)] + [99, 100, -1]
    msg.data = array('b', (conversion[value] for value in costmap.data))
    return msg


def replay(node, scene, messages, args):
    publishers = {t: node.create_publisher(type(m), t, qos(TOPICS[t][1])) for t, m in messages.items()}
    displays = {}
    for prefix in ('/global_costmap', '/local_costmap'):
        topic = prefix + '/costmap'
        displays[topic] = costmap_display(messages[topic + '_raw'])
        publishers[topic] = node.create_publisher(OccupancyGrid, topic, qos(True))

    channel_markers = MarkerArray()
    for index, polygon in enumerate(messages['/garage_polygons'].polygons):
        marker = Marker()
        marker.header.frame_id = 'map'
        marker.ns = '工厂通道'
        marker.id = index
        marker.type = Marker.LINE_STRIP
        marker.pose.orientation.w = 1.0
        marker.scale.x = 0.045
        marker.color.r, marker.color.g, marker.color.b, marker.color.a = 0.2, 0.6, 1.0, 1.0
        marker.points = [Point(x=p.x, y=p.y, z=p.z + 0.03) for p in polygon.points]
        if marker.points:
            marker.points.append(marker.points[0])
            channel_markers.markers.append(marker)
    marker_pub = node.create_publisher(MarkerArray, '/factory_test/channel_markers', qos(True))

    pose = None
    broadcaster = None
    if args.snapshot_pose:
        if 'robot_pose' not in scene:
            raise ValueError('快照未取得机器人 TF')
        pose = TransformStamped()
        set_message_fields(pose, scene['robot_pose'])
    if pose:
        broadcaster = TransformBroadcaster(node)

    def publish():
        stamp = node.get_clock().now().to_msg()
        if broadcaster:
            pose.header.stamp = stamp
            broadcaster.sendTransform(pose)
        for marker in channel_markers.markers:
            marker.header.stamp = stamp
        marker_pub.publish(channel_markers)
        for topic, msg in (*messages.items(), *displays.items()):
            if hasattr(msg, 'header'):
                msg.header.stamp = stamp
            if isinstance(msg, Costmap):
                msg.metadata.update_time = stamp
            publishers[topic].publish(msg)

    timer = node.create_timer(0.25, publish)
    publish()
    node.get_logger().info(f'已加载 {len(messages)} 路 MK24 快照，Ctrl+C 停止')
    rclpy.spin(node)


def main():
    parser = argparse.ArgumentParser(description='保存或重放 MK24 避车地图与通道')
    parser.add_argument('mode', choices=('capture', 'check', 'replay'))
    parser.add_argument('folder', type=Path)
    parser.add_argument('--snapshot-pose', action='store_true')
    args = parser.parse_args()
    if args.mode != 'capture':
        scene, messages = load_scene(args.folder)
    if args.mode == 'check':
        for topic, msg in messages.items():
            suffix = f'，{len(msg.data)} 个栅格，{msg.header.frame_id} 坐标系' if hasattr(msg, 'data') else ''
            print(topic + suffix)
        print('通道顶点数', [len(p.points) for p in messages['/garage_polygons'].polygons])
        print('机器人位姿', '已保存' if 'robot_pose' in scene else '未保存')
        return

    rclpy.init()
    node = Node('mk24_factory_snapshot')
    try:
        if args.mode == 'capture':
            capture(node, args.folder)
        else:
            replay(node, scene, messages, args)
    except (KeyboardInterrupt, rclpy.executors.ExternalShutdownException):
        pass
    finally:
        node.destroy_node()
        rclpy.try_shutdown()


if __name__ == '__main__':
    main()
