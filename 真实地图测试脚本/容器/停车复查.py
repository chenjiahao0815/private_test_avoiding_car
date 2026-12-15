"""MK38 停车复查场景。通过性、找点、Welt 和靠右路径均由本轮真实节点执行。"""
import math

from action_msgs.msg import GoalStatus, GoalStatusArray
from capella_ros_msg.msg import CarDetectArray, LaneCenterPaths
from garage_utils_msgs.msg import Polygons, State
from geometry_msgs.msg import Point32, Polygon, PoseArray
from nav_msgs.msg import Path as NavPath


class ParkedCheck:
    def __init__(self, node, geometry, latched):
        self.node = node
        self.geometry = geometry
        self.mode = geometry["parked_check"]
        self.lines = None
        self.path = None
        self.find = {}
        self.follow = {}
        run = node.report_path.parent.parent
        self.road_log = run / "道路模型_road_model/road_model.log"
        self.service_log = run / "通过性_robot_avoidance/robot_avoidance.log"
        self.bt_log = run / "避车行为树_garage_navigator/garage_navigator.log"
        self.all_cars = node.create_publisher(CarDetectArray, "/car_information_all", 10)
        node.create_subscription(LaneCenterPaths, "/centerlines", self.on_lines, latched)
        if self.mode in ("retry", "blocked"):
            node.create_subscription(NavPath, "/garage_path", self.on_path, 10)
            for topic, statuses in (("find_car_avoidance_point_action", self.find), ("follow_path", self.follow)):
                node.create_subscription(GoalStatusArray, f"/{topic}/_action/status",
                    lambda msg, dest=statuses: node.record_status(msg, dest), latched)

    def on_lines(self, msg):
        self.lines = msg.paths

    def on_path(self, msg):
        if msg.poses:
            self.path = msg

    def check_model(self):
        road_index = next(i for i, r in enumerate(self.geometry["corridors"])
                          if r["name"] == self.geometry["smoke_corridor"])
        self.node.wait(lambda: self.lines and f"道路 {road_index} 有效 中心线" in self.road_log.read_text(),
                       30, "指定脚本发布中心线且道路模型采用中心线")
        assert all(p.header.frame_id == "map" and len(p.poses) >= 2 for p in self.lines)
        self.node.log("中段主路已采用中心线", road=road_index, poses=[len(p.poses) for p in self.lines])

    def wait_recheck(self, result, expected):
        def outcome():
            log = self.bt_log.read_text()
            for marker, passed in (("可通行，进入等车", True), ("未通过，重新找点", False)):
                if "实际停车位姿复查：" + marker in log:
                    return (passed, marker)
            assert not result.done(), "尚未收到停车复查结果，避车已结束"
        passed, marker = self.node.wait(outcome, 90, "行为树按实际停车位姿复查")
        service = self.service_log.read_text().rsplit("Received request for service /check_car_passable", 1)[-1]
        sections = [line.split("]: ")[-1] for line in service.splitlines() if "中心线" in line]
        self.node.log("实际停车位姿复查", passed=passed, decision=marker, pose=self.node.robot(),
                      car_width=self.geometry["car_width"], sections=sections)
        assert sections, "停车复查未进入中心线横截面判断"
        assert passed == expected, f"停车复查结果与场景不符：{marker}"
        if passed:
            n = self.node
            stopped = n.robot()
            since = n.now()
            def still_waiting():
                assert not result.done(), "仍持续发布来车，避车已提前结束"
                assert math.dist(n.robot()[:2], stopped[:2]) < 0.05, "等车期间机器人移动"
                return n.now() - since >= 2
            n.wait(still_waiting, 5, "复查通过后持续有车时保持停车")
            n.log("持续有车，机器人保持停车", seconds=round(n.now()-since, 2))

    def verify_retry(self, result, states, idle_timeout):
        n = self.node
        n.wait(lambda: State.WELT in states or result.done(), 45, "首次找点成功并进入 Welt")
        assert State.WELT in states and not result.done()
        # 首点已经交给 Welt。封闭附近可停车区域，使下一次 Find 能真实返回无点。
        x, y, _ = self.geometry["parking"]
        ring = Polygon(points=[Point32(x=x+dx, y=y+dy) for dx, dy in
                               [(-30., -30.), (30., -30.), (30., 30.), (-30., 30.)]])
        n.points_pub.publish(PoseArray(header=n.stamp(x, y).header))
        n.no_go_pub.publish(Polygons(polygons=[ring]))
        n.log("首次贴边中，撤去外部点并设置禁停区", target=self.geometry["parking"])
        self.wait_recheck(result, False)
        stopped = n.robot()
        assert math.dist(stopped[:2], (x, y)) < 0.45, f"Welt 停车偏离首点 {stopped}"
        def tracking():
            return (self.path and GoalStatus.STATUS_ABORTED in self.find.values()
                    and GoalStatus.STATUS_EXECUTING in self.follow.values())
        n.wait(lambda: tracking() or result.done(), 60, "重新找点失败并跟踪靠右路径")
        assert tracking() and not result.done()
        trace = self.bt_log.read_text()
        revoked = trace.index("撤销未通过停车复查的停靠点", trace.index("未通过，重新找点"))
        assert trace.index("进入靠右路径", revoked) > revoked
        follow_ids = [k for k, s in self.follow.items() if s == GoalStatus.STATUS_EXECUTING]
        def failed():
            return sum(s == GoalStatus.STATUS_ABORTED for s in self.find.values())
        n.wait(lambda: (math.dist(stopped[:2], n.robot()[:2]) >= 0.4 and failed() >= 2)
               or result.done(), 40, "靠右实际移动并再次找点")
        assert not result.done()
        n.log("撤点、重找失败后靠右移动并继续找点", pose=n.robot(), path_points=len(self.path.poses),
              failed_searches=failed(), displacement=math.dist(stopped[:2], n.robot()[:2]))
        n.car = None
        gone = n.last_car_stamp
        n.wait(result.done, idle_timeout + 10, "全量车辆观测停止后结束靠右")
        wrapped = result.result()
        assert wrapped.status == GoalStatus.STATUS_SUCCEEDED and wrapped.result.success, str(wrapped)
        n.wait(lambda: any(self.follow[k] == GoalStatus.STATUS_CANCELED for k in follow_ids),
               5, "取消靠右路径跟踪")
        elapsed = n.now() - gone
        assert idle_timeout - 0.2 <= elapsed <= idle_timeout + 1.5, elapsed
        assert "已中断靠右和找点" in self.bt_log.read_text()
        n.log("无车后结束靠右避车", seconds=round(elapsed, 2), feedback=list(states))
