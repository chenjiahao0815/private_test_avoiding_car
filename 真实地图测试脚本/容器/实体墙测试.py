"""MK38 场景。用 RViz 的两个 PointStamped 输入驱动原版 wall_editor。"""

import json
import math
import os
from pathlib import Path
import shutil
import xml.etree.ElementTree as ET

from gazebo_msgs.msg import ModelStates
from rclpy.qos import qos_profile_sensor_data
from gazebo_msgs.srv import DeleteEntity, GetEntityState
from garage_utils_msgs.msg import Polygons
from geometry_msgs.msg import PointStamped
from 贴边遇阻 import BlockedApproach


def prepare():
    root = Path(os.environ["WALL_EDITOR_DIR"])
    g = json.loads((root / "geometry.json").read_text())
    road = next(r for r in g["corridors"] if r["name"] == g["smoke_corridor"])
    yaw = g["start"][2]
    normal = (-math.sin(yaw), math.cos(yaw))
    shoulders = []
    for sign in (-1, 1):

        def shifted(point):
            return [a + sign * (road["width"] / 2 + 0.22) * b for a, b in zip(point, normal)]

        # 让机器人第二次靠右及无车计时期间仍处于两侧有墙的通道中。
        end = shifted(road["to"])
        end = [end[0] + 15 * math.cos(yaw), end[1] + 15 * math.sin(yaw)]
        shoulders.append(dict(start=shifted(road["from"]), end=end, width=0.4))
    size = [n * g["resolution"] for n in g["scene_map_size"]]
    (root / "scene.json").write_text(
        json.dumps(
            dict(
                walls=[],
                manual_wall_width=0.4,
                map=dict(origin=g["scene_map_origin"][:2], size=size, resolution=g["resolution"]),
            )
        )
    )
    (root / "shoulders.json").write_text(json.dumps(shoulders))
    shutil.copy(root / "scene.yaml", root / "avoid_field.yaml")
    from scene import write_map, wall_model
    import field_template

    write_map(shoulders, "initial")
    field_template.write_world()
    world = ET.parse(root / "avoid_field.world")
    field = world.find("world")
    for m in list(field.findall("model")):
        if m.get("name") != "ground_plane":
            field.remove(m)
    for i, spec in enumerate(shoulders):
        field.append(wall_model(f"initial_{i}", spec))
    world.write(root / "scene.world", encoding="utf-8")


class PhysicalWallTest(BlockedApproach):
    restriction_name = "实体侧墙"

    def __init__(self, n, geometry, latched):
        super().__init__(n, geometry, latched)
        self.click = n.create_publisher(PointStamped, "/clicked_point", 10)
        self.entities = n.create_client(GetEntityState, "/get_entity_state")
        self.delete = n.create_client(DeleteEntity, "/delete_entity")
        self.shoulders = json.loads((self.folder / "shoulders.json").read_text())
        self.added = 0
        self.clearances = []
        n.create_subscription(ModelStates, "/model_states", self.observe_models, qos_profile_sensor_data)
        n.no_go_pub.publish(Polygons())  # Find 接收空区域，所有阻挡仅由墙产生。

    def observe_models(self, msg):
        if "curb_0" not in msg.name or "turtlebot3_waffle" not in msg.name:
            return
        p = msg.pose[msg.name.index("turtlebot3_waffle")].position
        wall = msg.pose[msg.name.index("curb_0")].position
        a, b = self.front["start"], self.front["end"]
        length = math.dist(a, b)
        ux, uy = (b[0] - a[0]) / length, (b[1] - a[1]) / length
        dx, dy = p.x - wall.x, p.y - wall.y
        clearance = math.hypot(
            max(0.0, abs(dx * ux + dy * uy) - length / 2), max(0.0, abs(-dx * uy + dy * ux) - 0.2)
        )
        self.clearances.append((self.node.now(), p.x, p.y, clearance))

    def verify(self, result, states, idle):
        try:
            super().verify(result, states, idle)
        finally:
            if self.clearances:
                (self.node.report_path.parent / "gazebo_wall_trace.json").write_text(
                    json.dumps(self.clearances)
                )
                self.node.log(
                    "Gazebo底盘真值与实体墙",
                    samples=len(self.clearances),
                    min_center_to_wall_m=min(v[3] for v in self.clearances),
                )
        assert self.clearances and min(v[3] for v in self.clearances) > 0

    def entity(self, name):
        future = self.entities.call_async(GetEntityState.Request(name=name, reference_frame="world"))
        self.node.wait(future.done, 6, "读取Gazebo实体真值")
        assert future.result().success, name
        p = future.result().state.pose.position
        return [p.x, p.y]

    def verify_start(self):
        assert self.entities.wait_for_service(timeout_sec=10)
        pose = self.node.settle()
        real = self.entity("turtlebot3_waffle")
        assert math.dist(real, self.geometry["start"][:2]) < 0.2 and math.dist(real, pose[:2]) < 0.2
        self.node.log(
            "定位检查",
            simulator="Gazebo",
            pose=pose,
            gazebo=real,
            initial_walls=[self.entity(f"initial_{i}") for i in range(2)],
        )

    def wait_recheck(self, result, expected):
        super().wait_recheck(result, expected)
        real = self.entity("turtlebot3_waffle")
        tf = self.node.robot()
        assert math.dist(real, tf[:2]) < 0.20
        self.node.log(
            "停车复查时的Gazebo真值",
            gazebo=real,
            tf=tf,
            distance_to_target=math.dist(real, self.node.selected_parking[:2]),
        )

    def remove(self, names):
        for name in names:
            future = self.delete.call_async(DeleteEntity.Request(name=name))
            self.node.wait(future.done, 8, "删除测试墙")
            assert future.result().success, (name, future.result().status_message)

    def restrict(self, enabled):
        if not enabled:
            self.remove(["initial_0", "initial_1"])
            super().load("scene.yaml")

    def wall(self, pose, target):
        dx, dy = target[0] - pose[0], target[1] - pose[1]
        length = math.hypot(dx, dy)
        ahead = min(self.geometry["wall_ahead"], length - 0.25)
        assert ahead >= min(
            1.65, self.geometry["wall_ahead"]
        ), f"选定点太近，无法在机器人前方放置独立实体墙 {length}"
        xy = [pose[0] + ahead * dx / length, pose[1] + ahead * dy / length]
        half = [-0.23 * dy / length, 0.23 * dx / length]
        self.front = dict(start=[a - b for a, b in zip(xy, half)], end=[a + b for a, b in zip(xy, half)])
        return xy

    def load(self, name):
        if name == "scene.yaml":
            self.remove([f"curb_{i}" for i in range(self.added)])
            super().load(name)
            return
        self.node.wait(lambda: self.click.get_subscription_count() > 0, 5, "原版画墙节点连接")
        for spec in [self.front, *self.shoulders]:
            for xy in (spec["start"], spec["end"]):
                msg = PointStamped()
                msg.header = self.node.stamp(*xy).header
                msg.point.x, msg.point.y = xy
                self.click.publish(msg)
            self.added += 1
            editor_log = self.node.report_path.parent.parent / "实体墙/wall_editor.log"
            ack = f"Gazebo 和地图已添加墙 curb_{self.added-1} "
            self.node.wait(lambda: ack in editor_log.read_text(), 15, "画墙编辑器确认实体与地图均已加载")
            center = [sum(pair) / 2 for pair in zip(spec["start"], spec["end"])]
            real = self.entity(f"curb_{self.added-1}")
            assert math.dist(center, real) < 0.03
            self.node.log("Gazebo实体墙已加载", name=f"curb_{self.added-1}", endpoints=spec, gazebo=real)


if __name__ == "__main__":
    prepare()
