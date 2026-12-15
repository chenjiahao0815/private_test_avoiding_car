"""动态画禁扫区限制 Find；用地图服务加载虚拟墙，验证 Welt 中途停车。"""

import math
import os
import time
from pathlib import Path

from action_msgs.msg import GoalStatus as S, GoalStatusArray
from garage_utils_msgs.msg import Polygons
from geometry_msgs.msg import Point32, Polygon
from nav2_msgs.msg import Costmap
from nav2_msgs.srv import LoadMap
from PIL import Image, ImageDraw
from rclpy.qos import QoSProfile, ReliabilityPolicy
import yaml

from 停车复查 import ParkedCheck


class BlockedApproach(ParkedCheck):
    restriction_name = "禁扫区"
    def __init__(self, node, geometry, latched):
        super().__init__(node, geometry, latched)
        self.folder = Path(os.environ["SCENE_GEOMETRY"]).parent
        self.welt_log = node.report_path.parent.parent / "贴边_welt_model/welt_model.log"
        self.loader = node.create_client(LoadMap, "/map_server/load_map")
        self.costmaps = {}
        self.welt = {}
        node.create_subscription(
            GoalStatusArray,
            "/welt_model_node/_action/status",
            lambda m: node.record_status(m, self.welt),
            latched,
        )
        for name in ("local", "global"):
            node.create_subscription(
                Costmap,
                f"/{name}_costmap/costmap_raw",
                lambda msg, key=name: self.costmaps.update({key: msg}),
                QoSProfile(depth=1, reliability=ReliabilityPolicy.BEST_EFFORT),
            )
        node.report["parking_mode"] = "automatic"

    def restrict(self, enabled):
        x, y, _ = self.geometry["start"]
        corners = [(x + i, y + j) for i, j in [(-35, -35), (35, -35), (35, 35), (-35, 35)]]
        self.node.no_go_pub.publish(
            Polygons(polygons=[Polygon(points=[Point32(x=a, y=b) for a, b in corners])] if enabled else [])
        )

    def wall(self, pose, target):
        meta = yaml.safe_load((self.folder / "scene.yaml").read_text())
        dx, dy = target[0] - pose[0], target[1] - pose[1]
        length = math.hypot(dx, dy)
        ahead = self.geometry["wall_ahead"]
        assert length > ahead, f"自动找点距离不足以测试移动途中受阻 {length}"
        x, y = pose[0] + ahead * dx / length, pose[1] + ahead * dy / length
        with Image.open(self.folder / meta["image"]) as base:
            img = base.convert("L")
        ix = math.floor((x - meta["origin"][0]) / meta["resolution"])
        iy = img.height - 1 - math.floor((y - meta["origin"][1]) / meta["resolution"])
        ImageDraw.Draw(img).rectangle((ix - 1, iy - 1, ix + 1, iy + 1), fill=0)
        img.save(self.folder / "wall.png")
        meta["image"] = "wall.png"
        (self.folder / "wall.yaml").write_text(yaml.safe_dump(meta))
        return x, y

    def load(self, name):
        assert self.loader.wait_for_service(timeout_sec=5)
        future = self.loader.call_async(LoadMap.Request(map_url=str(self.folder / name)))
        self.node.wait(future.done, 10, "切换测试地图")
        assert future.result().result == LoadMap.Response.RESULT_SUCCESS

    def costs(self, xy):
        values = {}
        for key, m in self.costmaps.items():
            info = m.metadata
            ix = math.floor((xy[0] - info.origin.position.x) / info.resolution)
            iy = math.floor((xy[1] - info.origin.position.y) / info.resolution)
            if 0 <= ix < info.size_x and 0 <= iy < info.size_y:
                values[key] = m.data[iy * info.size_x + ix]
        return values

    def verify(self, result, states, idle):
        n = self.node

        def until(check, timeout, label):
            n.wait(lambda: result.done() or check(), timeout, label)
            assert not result.done(), f"{label}之前避车已结束，反馈 {states}"

        def active():
            return {k for k, v in self.follow.items() if v == S.STATUS_EXECUTING}

        def aborted():
            return {k for k, v in self.find.items() if v == S.STATUS_ABORTED}

        assert n.report["external_parking_points"] == 0
        until(lambda: active() and self.path and aborted(), 50, f"{self.restriction_name}内找点失败并开始靠右")
        first = active()
        start = n.robot()
        until(lambda: math.dist(n.robot()[:2], start[:2]) > 0.20, 20, "第一次靠右实际移动")
        self.restrict(False)
        n.log(f"首次靠右移动后开放{self.restriction_name}", pose=n.robot(), failed=len(aborted()))
        until(
            lambda: n.selected_parking
            and S.STATUS_EXECUTING in self.welt.values()
            and any(self.follow[k] == S.STATUS_CANCELED for k in first),
            45,
            "自动找点并中断首次靠右跟踪",
        )
        welt_id, = [k for k, v in self.welt.items() if v == S.STATUS_EXECUTING]
        target = n.selected_parking
        assert S.STATUS_SUCCEEDED in self.find.values()
        self.restrict(True)
        until(lambda: "进入前往goal程序" in self.welt_log.read_text(), 45, "Welt 完成转向并开始平移")
        start_approach = n.robot()
        until(
            lambda: math.dist(start_approach[:2], target[:2]) - math.dist(n.robot()[:2], target[:2]) >= 0.40,
            40,
            "Welt 向自动找到的点实际行驶",
        )
        pose = n.robot()
        n.log(
            "Welt已向自搜索点行驶",
            start=start_approach,
            pose=pose,
            displacement=math.dist(pose[:2], start_approach[:2]),
            target=target,
        )
        xy = self.wall(pose, target)
        before = self.costs(xy)
        assert len(before) == 2 and max(before.values()) < 253, before
        self.load("wall.yaml")
        until(lambda: self.costs(xy) == {"local": 254, "global": 254}, 12, "虚拟墙进入局部和全局代价地图")
        n.log("自动点已交给Welt，目标前出现虚拟墙", target=target, pose=pose, wall=xy, costs=self.costs(xy))
        # 用与绘墙相同的世界坐标到像素取整规则检查实测 TF。
        ox, oy, _ = self.geometry["scene_map_origin"]
        resolution = self.geometry["resolution"]

        def cell(point):
            return (math.floor((point[0] - ox) / resolution), math.floor((point[1] - oy) / resolution))

        wx, wy = cell(xy)

        def stopped_for_obstacle():
            actual = n.robot()
            ix, iy = cell(actual)
            if abs(ix - wx) <= 1 and abs(iy - wy) <= 1:
                n.log("机器人参考点进入虚拟墙栅格", pose=actual, wall=xy, costs=self.costs(xy))
                raise AssertionError("Welt 行驶时 base_link 进入已画出的虚拟墙")
            return "停止moving的持续时间超过" in self.welt_log.read_text()

        until(
            stopped_for_obstacle,
            65,
            "Welt 因障碍持续停车而提前结束移动",
        )
        stopped = n.robot()
        gap = math.dist(stopped[:2], target[:2])
        assert gap > 0.5, f"未能验证提前停车，距目标 {gap}"
        n.log("Welt遇阻提前结束移动", pose=stopped, distance_to_goal=gap)
        # 第二次靠右时保持虚拟墙和禁扫区，验证机器人在障碍仍存在时能够继续行驶。
        try:
            self.wait_recheck(result, False)
        except (AssertionError, TimeoutError):
            bt = self.bt_log.read_text()
            n.log(
                "停车复查未满足预期",
                welt_status=list(self.welt.values()),
                avoidance_status=result.result().status if result.done() else None,
                final_rotation_timeout="最后旋转程序超时" in self.welt_log.read_text(),
                recheck_requested="停车复查实际位姿" in bt,
                right_edge_entries=bt.count("进入靠右路径"),
            )
            raise
        n.wait(lambda: self.welt.get(welt_id) in (S.STATUS_SUCCEEDED, S.STATUS_ABORTED),
               5, "收到本次 Welt 的结束状态")
        if self.welt[welt_id] == S.STATUS_ABORTED:
            trace = self.bt_log.read_text()
            assert trace.index("Welt 返回 ABORTED") < trace.index("停车复查实际位姿")
        n.log("Welt 结束后已按实际停车位姿复查", welt_status=self.welt[welt_id])
        until(lambda: active() - first, 50, "第二次靠右跟踪")
        base, old = n.robot(), aborted()
        until(
            lambda: active() - first and aborted() - old and math.dist(base[:2], n.robot()[:2]) > 1.0,
            40,
            "第二次靠右实际移动并继续找点",
        )
        log = self.bt_log.read_text().split("未通过，重新找点", 1)[1]
        assert log.index("撤销未通过停车复查的停靠点") < log.index("进入靠右路径")
        n.log(
            "复查失败后再次靠右且继续找点",
            pose=n.robot(),
            displacement=math.dist(base[:2], n.robot()[:2]),
            new_failed=len(aborted() - old),
        )
        assert self.costs(xy).get("global") == 254, "第二次靠右期间虚拟墙丢失"
        second = active() - first
        n.car = None
        gone = n.last_car_stamp
        n.wait(result.done, idle + 10, "车辆离开后结束靠右避车")
        elapsed = time.monotonic() - n.last_car_steady
        assert result.result().status == S.STATUS_SUCCEEDED and result.result().result.success
        assert idle - 0.2 <= elapsed <= idle + 1.5, elapsed
        n.wait(lambda: any(self.follow[k] == S.STATUS_CANCELED for k in second), 5, "取消第二次跟踪")
        n.log("无车后结束避车", seconds=round(elapsed, 2), ros_seconds=round(n.now()-gone, 2), feedback=list(states))
        self.load("scene.yaml")
