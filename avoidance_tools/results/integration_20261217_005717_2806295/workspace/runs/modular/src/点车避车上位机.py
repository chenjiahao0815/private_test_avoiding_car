"""真实地图的上位机。负责导航、通行查询、避车调度与恢复，不发布车辆或速度。"""
import json
import math
import os
from pathlib import Path
import sys
import time
import traceback
from xml.etree import ElementTree

import rclpy
from action_msgs.msg import GoalStatus, GoalStatusArray
from ament_index_python.packages import get_package_share_directory
from capella_ros_msg.msg import CarDetectArray
from capella_ros_msg.srv import IsCarPassable
from garage_road_model.msg import RoadModelArray
from garage_utils_msgs.action import GarageVehicleAvoidance
from garage_utils_msgs.msg import Polygons, State
from geometry_msgs.msg import (Point32, Polygon, PolygonStamped, PoseArray, PoseStamped,
                               PoseWithCovarianceStamped, Twist)
from nav2_msgs.action import NavigateThroughPoses
from rclpy.action import ActionClient
from rclpy.node import Node
from rclpy.qos import DurabilityPolicy, QoSProfile
from tf2_ros import Buffer, TransformListener, TransformException
from visualization_msgs.msg import Marker, MarkerArray

from 地图引导 import markers

INFO = "/car_information"
ALL = INFO + "_all"
BODIES = "/garage_vehicle_rviz/markers"
SUCCESS = GoalStatus.STATUS_SUCCEEDED
CANCELED = GoalStatus.STATUS_CANCELED


def require(condition, reason):
    if not condition:
        raise RuntimeError(reason)


def position(pose):
    p = pose.position
    return p.x, p.y


class Host(Node):
    def __init__(self, out, auto, pid):
        super().__init__("mk38_rviz_mission")
        self.out, self.auto, self.pid = out, auto, pid
        self.g = json.loads((out/"scene/geometry.json").read_text())
        self.route = self.g["route"]
        tree = Path(get_package_share_directory("garage_navigator")) / "behavior_trees/garage_vehicle_avoidance_dual_side.xml"
        wait = ElementTree.parse(tree).find(".//WaitForCarsGone")
        self.idle = float(wait.get("idle_timeout"))
        self.started = time.monotonic()
        self.report = dict(result="RUNNING", mode="auto" if auto else "manual", map=self.g["map_name"],
                           map_sha256=self.g["map_sha256"], source_sha256=(out/"source.sha256").read_text().strip(),
                           length_m=self.g["length_m"], roads=self.g["route_roads"], goals=len(self.route)-1,
                           events=[], encounters=0, external_parking_points=0)
        self.trace, self.commands, self.handles = [], [], []
        self.phase = "init"
        self.mouse = None
        self.index = 0
        self.last = {INFO: [], ALL: []}
        self.arrival, self.emptied = {}, {}
        self.body, self.removed = set(), set()
        self.status = {"find_car_avoidance_point_action": {}, "welt_model_node": {}}
        self.models = self.footprint = self.target = None
        self.tf = Buffer()
        self.listener = TransformListener(self.tf, self)
        self.nav = ActionClient(self, NavigateThroughPoses, "/navigate_through_poses")
        self.avoid = ActionClient(self, GarageVehicleAvoidance, "/garage_vehicle_avoidance")
        self.service = self.create_client(IsCarPassable, "/check_car_passable")
        latched = QoSProfile(depth=1, durability=DurabilityPolicy.TRANSIENT_LOCAL)
        self.polygons = Polygons(polygons=[Polygon(points=[Point32(x=x, y=y) for x, y in r["polygon"]])
                                          for r in self.g["corridors"]])
        self.road_pub = self.create_publisher(Polygons, "/garage_polygons", latched)
        self.restrict_pub = self.create_publisher(Polygons, "/cleaning_tool_retraction_areas", latched)
        self.park_pub = self.create_publisher(PoseArray, "/vehicle_avoidance_stop_points", latched)
        self.markers = self.create_publisher(MarkerArray, "/avoid_test/markers", latched)
        self.init_pub = self.create_publisher(PoseWithCovarianceStamped, "/initialpose", 5)
        for t in (INFO, ALL):
            self.create_subscription(CarDetectArray, t, lambda m, t=t: self.cars(t, m), 5)
        self.create_subscription(MarkerArray, BODIES, self.observe_markers, 10)
        self.create_subscription(Marker, "/marker_selected_parking_point", self.parking, latched)
        self.create_subscription(RoadModelArray, "/garage_road_models", lambda m: setattr(self, "models", m.roads), latched)
        self.create_subscription(PolygonStamped, "/global_costmap/published_footprint",
                                 lambda m: setattr(self, "footprint", m.polygon.points), 5)
        self.create_subscription(Twist, "/cmd_vel",
                                 lambda m: self.commands.append([self.sec(), m.linear.x, m.angular.z]), 10)
        for action in self.status:
            self.create_subscription(GoalStatusArray, f"/{action}/_action/status",
                                     lambda m, key=action: self.record_status(key, m), latched)
        self.create_timer(.1, self.track)
        self.create_timer(.20, self.draw)

    def sec(self):
        return round(time.monotonic()-self.started, 3)

    def save(self):
        (self.out/"report.json").write_text(json.dumps(self.report, indent=2, ensure_ascii=False))

    def event(self, label, **data):
        t = self.sec()
        self.report["events"].append(dict(step=label, seconds=t, pose=self.robot(), **data))
        self.save()
        print(f"[{t:7.2f}s] {label}", json.dumps(data, ensure_ascii=False), flush=True)

    def wait(self, test, timeout, label):
        deadline = time.monotonic() + timeout
        while rclpy.ok() and time.monotonic() < deadline:
            os.kill(self.pid, 0)
            rclpy.spin_once(self, timeout_sec=.05)
            val = test()
            if val:
                return val
        raise TimeoutError(f"{label} 超时，当前位姿 {self.robot()}")

    def delay(self, seconds):
        end = time.monotonic()+seconds
        self.wait(lambda: time.monotonic() >= end, seconds+3, "图形刷新")

    def stamp(self, xyh):
        x, y, angle = xyh
        pose = PoseStamped()
        pose.header.frame_id = "map"
        pose.header.stamp = self.get_clock().now().to_msg()
        pose.pose.position.x, pose.pose.position.y = float(x), float(y)
        pose.pose.orientation.z, pose.pose.orientation.w = math.sin(angle/2), math.cos(angle/2)
        return pose

    def robot(self):
        try:
            t = self.tf.lookup_transform("map", "base_link", rclpy.time.Time())
        except TransformException:
            return None
        if abs((self.get_clock().now() - rclpy.time.Time.from_msg(t.header.stamp)).nanoseconds) > 1e9:
            return None
        p, q = t.transform.translation, t.transform.rotation
        return p.x, p.y, math.atan2(2*(q.w*q.z+q.x*q.y), 1-2*(q.y*q.y+q.z*q.z))

    def settle(self, seconds=.7):
        sample = None
        since = 0
        def stationary():
            nonlocal sample, since
            p = self.robot()
            if not p:
                sample = None
            elif not sample or math.dist(sample[:2], p[:2]) > .02 or abs(math.remainder(sample[2]-p[2], math.tau)) > .025:
                sample, since = p, time.monotonic()
            elif time.monotonic() - since >= seconds:
                return p
        return self.wait(stationary, 30, "机器人停稳")

    def cars(self, topic, msg):
        self.last[topic] = msg.results
        (self.arrival if msg.results else self.emptied)[topic] = time.monotonic()

    def parking(self, msg):
        if msg.action == Marker.ADD and msg.type == Marker.ARROW:
            self.target = position(msg.pose)

    def observe_markers(self, msg):
        for m in msg.markers:
            if m.ns == "body":
                if m.action == Marker.ADD:
                    self.body.add(m.id)
                elif m.action == Marker.DELETE:
                    self.body.discard(m.id)
                    self.removed.add(m.id)

    def record_status(self, key, msg):
        self.status[key].update((bytes(s.goal_info.goal_id.uuid), s.status) for s in msg.status_list)

    def track(self):
        p = self.robot()
        if p:
            if self.phase == "navigation":
                # 只在正常导航时推进，贴边倒退不改变任务进度。
                candidates = range(self.index, min(len(self.route), self.index+4))
                self.index = min(candidates, key=lambda i: math.dist(p[:2], self.route[i][:2]))
            self.trace.append([self.sec(), *p, self.phase, self.index])

    def draw(self):
        p = self.robot()
        guide = None
        if self.phase == "navigation" and p and not self.last[INFO]:
            guide = [p[0]+6*math.cos(p[2]), p[1]+6*math.sin(p[2])]
        self.markers.publish(markers(self.g, p, guide))

    def initialize(self):
        self.wait(lambda: self.robot() and self.footprint and self.init_pub.get_subscription_count(),
                  65, "仿真里程计、足迹与定位接口")
        msg = PoseWithCovarianceStamped()
        start = self.stamp(self.route[0])
        msg.header, msg.pose.pose = start.header, start.pose
        msg.pose.covariance[0] = msg.pose.covariance[7] = msg.pose.covariance[35] = .01
        self.init_pub.publish(msg)
        self.wait(lambda: (p := self.robot()) and math.dist(p[:2], self.route[0][:2]) < .15, 15, "起点定位")
        self.settle()
        self.road_pub.publish(self.polygons)
        self.restrict_pub.publish(Polygons())
        self.park_pub.publish(PoseArray(header=start.header))
        self.wait(lambda: self.models and len(self.models) == len(self.polygons.polygons)
                  and all(r.centerlines and len(r.side_a.samples)>1 and len(r.side_b.samples)>1 for r in self.models),
                  60, "所有通道的中心线及侧边模型")
        sources = {}
        for topic in (INFO, ALL, BODIES):
            self.wait(lambda: self.count_publishers(topic), 12, f"插件话题 {topic}")
            sources[topic] = [pub.node_name for pub in self.get_publishers_info_by_topic(topic)]
            require(sources[topic] == ["garage_vehicle_rviz"], f"车辆来源不唯一 {sources}")
        require(self.service.wait_for_service(timeout_sec=15), "缺少真实通行服务")
        require(self.avoid.wait_for_server(timeout_sec=20) and self.nav.wait_for_server(timeout_sec=15), "缺少导航服务")
        self.event("道路模型与插件就绪", models=len(self.models), publishers=sources,
                   route_m=round(self.g["length_m"], 2), simulator="nav2_opt + fake")
        if self.auto:
            from 静默点车 import VirtualMouse
            self.mouse = VirtualMouse(self.out, self.pid)
            self.mouse.arm()
        if self.report["mode"] == "manual":
            print("在右侧同时勾选两个车辆话题，点击「放置车辆」，在机器人前方的品红圈内单击。请等提示再收车。")

    def send(self, client, goal, feedback=None):
        f = client.send_goal_async(goal, feedback_callback=feedback)
        self.wait(f.done, 15, "接收任务")
        handle = f.result()
        require(handle.accepted, f"任务被拒绝 {type(goal).__name__}")
        self.handles.append(handle)
        return handle, handle.get_result_async()

    def drive(self):
        # 恢复时从中断时的下一路点继续，原终点和后续转弯点不变。
        first = min(self.index+1, len(self.route)-1)
        goal = NavigateThroughPoses.Goal(poses=[self.stamp(p) for p in self.route[first:]])
        nav, done = self.send(self.nav, goal)
        self.phase = "navigation"
        self.event("恢复导航" if self.report["encounters"] else "开始导航",
                   first_index=first, goals=len(goal.poses), destination=self.route[-1], goal_id=bytes(nav.goal_id.uuid).hex())
        last_check = last_progress = time.monotonic()
        last_pose = self.robot()
        clicked_at = None
        last_note = self.index
        while not done.done():
            rclpy.spin_once(self, timeout_sec=.05)
            now = time.monotonic()
            os.kill(self.pid, 0)
            p = self.robot()
            if now-last_progress > 50:
                raise TimeoutError(f"导航 50 秒未产生有效位移 {p}")
            if not p:
                continue
            if last_pose is None or math.dist(p[:2], last_pose[:2]) > .4:
                last_progress, last_pose = now, p
            if self.index >= last_note+10:
                last_note = self.index
                self.event("任务进度", index=self.index, station_m=round(self.g["stations"][self.index], 2))
                if self.mouse and self.index in range(41, 50):
                    self.mouse.save("05_恢复后驶入西南回接段")
            if self.mouse and self.report["encounters"] == 0:
                if not clicked_at and math.dist(p[:2], self.route[0][:2]) >= self.g["trigger_distance"]:
                    self.mouse.save("01_导航中")
                    pixel = self.mouse.place()
                    clicked_at = time.monotonic()
                    self.event("静默单击地图", pixel=pixel)
                if clicked_at and now-clicked_at > 6:
                    raise RuntimeError("点车后未触发避车，请检查插件消息及通行服务")
            if not self.last[INFO] or now-self.arrival[INFO] > .8 or now-last_check < .5:
                continue
            last_check = now
            cars = sorted(self.last[INFO], key=lambda c: math.dist(position(c.pose.pose), p[:2]))
            car = cars[0]
            xy = position(car.pose.pose)
            dist = math.dist(p[:2], xy)
            if dist > 10:
                continue
            req = IsCarPassable.Request(robot_pose=self.stamp(p), car_pose=car.pose,
                                        size=car.size, find_parking_point=False)
            query = self.service.call_async(req)
            self.wait(query.done, 10, "检查能否直接通行")
            passed = query.result().is_car_passable
            if passed or done.done() or not self.last[INFO]:
                continue
            self.wait(lambda: self.body and (not self.auto or self.last[ALL]), 2, "核对插件车辆图层和话题")
            if self.auto:
                require(clicked_at and len(cars) == len(self.body) == len(self.last[ALL]) == 1, "插件车辆数量不符")
                require(math.dist(position(self.last[ALL][0].pose.pose), xy) < .02 and 4 < dist < 8,
                        f"双话题或实际点车位置不符 {xy}，距离 {dist}")
            self.event("检测到插件来车，不能直接通行", car=xy, distance_m=round(dist, 2), passable=passed,
                       markers=sorted(self.body), topics=[len(self.last[INFO]), len(self.last[ALL])])
            self.phase = "cancel"
            cancel = nav.cancel_goal_async()
            self.wait(cancel.done, 10, "暂停原任务")
            self.wait(done.done, 15, "等待原任务取消结果")
            require(done.result().status == CANCELED, f"原任务未取消 {done.result().status}")
            self.settle()
            self.event("导航已取消并停稳", status=CANCELED, index=self.index)
            if self.mouse:
                self.mouse.save("02_插件来车")
            require(self.last[INFO] and time.monotonic()-self.arrival[INFO] < 1., "接收避车任务前车辆已被移除")
            self.yield_to_car()
            return False
        require(done.result().status == SUCCESS, f"导航未成功，状态 {done.result().status}")
        self.phase = "arrived"
        return True

    def yield_to_car(self):
        self.phase = "avoidance"
        self.target = None
        states = []
        ids = set(self.body)
        start = self.robot()
        began = time.monotonic()
        log = self.out/"garage.log"
        offset = log.stat().st_size
        def feedback(msg):
            code = int(msg.feedback.state)
            if not states or states[-1] != code:
                states.append(code)
                self.event("避车状态", state=code)
        # 只把插件当下上报的车交给真实动作服务器。新鲜车辆观测由插件继续提供。
        cars = sorted(self.last[INFO], key=lambda c: math.dist(position(c.pose.pose), start[:2]))
        goal = GarageVehicleAvoidance.Goal(polygons=self.polygons.polygons,
                                             cars_information=CarDetectArray(results=cars))
        handle, result = self.send(self.avoid, goal, feedback)
        self.event("避车任务已接收", goal_id=bytes(handle.goal_id.uuid).hex())
        removed = False
        parked = None
        deadline = began+200
        poll = 0.
        retries = 0
        while not result.done():
            rclpy.spin_once(self, timeout_sec=.05)
            now = time.monotonic()
            if now > deadline:
                raise TimeoutError(f"200 秒内避车未结束，复查失败 {retries} 次，最后位姿 {self.robot()}，最近状态 {states[-6:]}")
            if now < poll:
                continue
            poll = now+.2
            os.kill(self.pid, 0)
            if not parked:
                # 当前行为树只有贴边状态反馈，没有单独的停车复查反馈。以本次实际复查日志为准。
                with log.open("rb") as f:
                    f.seek(offset)
                    text = f.read().decode(errors="replace")
                failed = text.count("实际停车位姿复查：未通过，重新找点")
                if failed > retries:
                    retries = failed
                    self.event("停车复查未通过，程序正在重新找点，请保留来车", retries=retries)
                if "实际停车位姿复查：可通行，进入等车" in text:
                    p = self.settle(1.6)
                    parked = p
                    self.phase = "wait_car"
                    self.event("停车复查通过，已停稳，请点击「删除选中」收车",
                               target=self.target, rechecks=retries+1, moved_m=round(math.dist(start[:2], p[:2]), 3))
                    if self.mouse:
                        require(State.WELT in states and self.target is not None, "没有自动找点或贴边反馈")
                        require(SUCCESS in self.status["find_car_avoidance_point_action"].values(), "找点没有成功")
                        require(SUCCESS in self.status["welt_model_node"].values(), "贴边动作未成功")
                        require(math.dist(p[:2], self.target) < .55 and math.dist(start[:2], p[:2]) > .4, "实测停靠位置不符")
                        require(not result.done() and self.last[INFO] and time.monotonic()-self.arrival[INFO] < .6,
                                "未保持持续来车等待")
                        self.mouse.save("03_停车复查通过")
                        self.mouse.remove()
                        self.wait(lambda: not self.body and ids <= self.removed and
                                  all(self.emptied.get(t, 0) > began and not self.last[t] for t in (INFO, ALL)),
                                  4, "收车后的双话题空数组和图层删除")
                        self.delay(.35)
                        self.mouse.save("04_已收车")
                elif not self.auto and "进入靠右路径" in text and self.phase != "right_edge":
                    self.phase = "right_edge"
                    self.event("已进入靠右分支，等待自动找点。若持续靠右行驶，可手动模拟来车驶离")
            if not removed and not self.body and not self.last[INFO] and self.emptied.get(INFO, 0) > began:
                removed = True
                self.event("车辆已移除，等待行为树结束", removed_markers=sorted(ids & self.removed),
                           empty_topics=[t for t in (INFO, ALL) if self.emptied.get(t, 0) > began])
        reply = result.result()
        require(reply.status == SUCCESS and reply.result.success, f"避车失败 {reply}")
        elapsed = time.monotonic()-self.arrival[INFO]
        require(removed and not self.last[INFO] and not self.body, "避车返回时车辆仍在，请按提示收车")
        if self.auto:
            require(parked and self.idle-.35 <= elapsed <= self.idle+2, f"未达到连续无车等待要求 {elapsed:.2f}s")
            require(math.dist(parked[:2], self.robot()[:2]) < .10, "停车后等待期间机器人移动")
        self.report["encounters"] += 1
        self.event("避车成功", status=reply.status, states=states, idle_s=round(elapsed, 2),
                   reason=reply.result.reason)

    def run(self):
        self.initialize()
        while not self.drive():
            pass
        p = self.settle()
        error = math.dist(p[:2], self.route[-1][:2])
        # 即使 Nav2 返回成功，也要检查实际走过了西南拐弯，不能直接抄近路到终点。
        trace = [s[1:3] for s in self.trace if s[4] == "navigation"]
        worst = max(min(math.dist(xy, pt[:2]) for xy in trace) for pt in self.route)
        # 虚拟定位初始化偶尔会先报告 (0, 0)，不能把初始定位跳变计入里程。
        journey = [s for s in self.trace if s[4] != "init"]
        meters = sum(math.dist(a[1:3], b[1:3]) for a, b in zip(journey, journey[1:]))
        self.report.update(final_error_m=round(error, 3), actual_m=round(meters, 2),
                           max_waypoint_distance_m=round(worst, 2), nav_status=SUCCESS)
        self.event("到达原任务终点", error_m=round(error, 3), travelled_m=round(meters, 2),
                   max_waypoint_distance_m=round(worst, 2))
        if self.mouse:
            self.mouse.save("06_到达终点")
        require(error < .7 and worst < 2.5 and meters > .92*self.g["length_m"], "实测轨迹未覆盖完整任务")
        if self.auto:
            require(self.report["encounters"] == 1, "自动测试必须完成整轮点车避车")
        self.report["result"] = "PASS" if self.report["encounters"] else "仅完成导航，未验证避车"

    def finish(self):
        self.save()
        for name, data in [("trajectory", self.trace), ("cmd_vel", self.commands)]:
            (self.out/(name+".json")).write_text(json.dumps(data))
        if self.mouse:
            self.mouse.close()
        if rclpy.ok():
            for handle in self.handles:
                if handle.status in (GoalStatus.STATUS_ACCEPTED, GoalStatus.STATUS_EXECUTING):
                    rclpy.spin_until_future_complete(self, handle.cancel_goal_async(), timeout_sec=1)


def main():
    out, mode, pid = sys.argv[1:]
    rclpy.init()
    node = Host(Path(out), mode == "auto", int(pid))
    try:
        if mode == "inplace":
            from 原地停车与两端来车回归 import run
            run(node)
        else:
            node.run()
    except Exception as exc:
        node.report["result"] = f"FAIL {type(exc).__name__} {exc}"
        traceback.print_exc()
        if node.mouse:
            try:
                node.mouse.save("失败现场")
            except Exception:
                pass
    finally:
        node.finish()
        node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()
    print(node.report["result"])
    return int(node.report["result"] != "PASS")


if __name__ == "__main__":
    sys.exit(main())
