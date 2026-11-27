"""RViz 的两次 Publish Point 同步向 Gazebo 和占据地图添加墙。"""
import json
import math
import xml.etree.ElementTree as ET

import rclpy
from gazebo_msgs.srv import DeleteEntity, SpawnEntity
from geometry_msgs.msg import PointStamped
from nav2_msgs.srv import LoadMap
from rclpy.node import Node
from rclpy.executors import ExternalShutdownException

from scene import ROOT, SCENE, wall_model, write_map


class WallEditor(Node):
    def __init__(self):
        super().__init__('sweep_wall_editor')
        self.walls = list(SCENE['walls'])
        self.start = None
        self.busy = False
        self.loader = self.create_client(LoadMap, '/map_server/load_map')
        self.spawner = self.create_client(SpawnEntity, '/spawn_entity')
        self.remover = self.create_client(DeleteEntity, '/delete_entity')
        self.create_subscription(PointStamped, '/clicked_point', self.click, 10)

    def click(self, msg):
        xy = [msg.point.x, msg.point.y]
        spec = SCENE['map']
        if msg.header.frame_id != 'map' or not all(
            a <= v < a + n for v, a, n in zip(xy, spec['origin'], spec['size'])
        ):
            self.get_logger().warning('请选择 map 图内的两个端点')
            return
        if self.busy or not all(s.service_is_ready() for s in (self.loader, self.spawner, self.remover)):
            self.get_logger().warning('Gazebo 或地图服务尚未就绪')
            return
        if self.start is None:
            self.start = xy
            self.get_logger().info(f'已选墙起点 {xy}，再选终点')
            return
        if math.dist(self.start, xy) < spec['resolution']:
            self.get_logger().warning('两端点距离小于一个地图栅格，请重选终点')
            return
        wall = dict(start=self.start, end=xy, width=SCENE['manual_wall_width'])
        walls = self.walls + [wall]
        path = write_map(walls, f'edited_{len(walls)}')
        name = f'curb_{len(self.walls)}'
        sdf = ET.Element('sdf', version='1.7')
        sdf.append(wall_model(name, wall))
        self.start = None
        self.busy = True

        def removed(done):
            self.busy = False
            if done.exception() or not done.result().success:
                self.get_logger().error(f'Gazebo 未能撤销墙 {name}')

        def loaded(done):
            if not done.exception() and done.result().result == LoadMap.Response.RESULT_SUCCESS:
                self.busy = False
                self.walls = walls
                (ROOT / 'walls.json').write_text(json.dumps(walls))
                self.get_logger().info(f'Gazebo 和地图已添加墙 {name} {wall}')
                return
            self.get_logger().error(f'加载地图 {path} 失败，撤销 Gazebo 墙 {name}')
            self.remover.call_async(DeleteEntity.Request(name=name)).add_done_callback(removed)

        def spawned(done):
            if done.exception() or not done.result().success:
                self.busy = False
                message = done.exception() or done.result().status_message
                self.get_logger().error(f'Gazebo 未能生成墙 {name} {message}')
                return
            self.loader.call_async(LoadMap.Request(map_url=str(path))).add_done_callback(loaded)

        request = SpawnEntity.Request(name=name, xml=ET.tostring(sdf, encoding='unicode'),
                                      reference_frame='world')
        request.initial_pose.orientation.w = 1.0
        self.spawner.call_async(request).add_done_callback(spawned)


if __name__ == '__main__':
    rclpy.init()
    node = WallEditor()
    try:
        rclpy.spin(node)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass
    finally:
        node.destroy_node()
