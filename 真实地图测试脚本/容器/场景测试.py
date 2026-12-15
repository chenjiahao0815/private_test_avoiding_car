#!/usr/bin/env python3
"""在指定真实地图上触发避车、停靠并恢复原任务。"""
import argparse
import json
import math
import os
from pathlib import Path
import time
import traceback
from xml.etree import ElementTree

GEOMETRY = json.loads(Path(os.environ['SCENE_GEOMETRY']).read_text())
START, FINISH = GEOMETRY['start'], GEOMETRY['finish']


def yaw_of(q):
    return math.atan2(2 * (q.w*q.z + q.x*q.y), 1 - 2 * (q.y*q.y + q.z*q.z))


def yaw_error(a, b):
    return abs(math.atan2(math.sin(a-b), math.cos(a-b)))


def right_edge_idle_timeout():
    from ament_index_python.packages import get_package_share_directory

    tree = Path(get_package_share_directory("garage_navigator")) / "behavior_trees/garage_vehicle_avoidance_dual_side.xml"
    monitor = ElementTree.parse(tree).find(".//StopWhenCarsGone")
    assert monitor is not None, f"行为树缺少连续无车监测：{tree}"
    timeout = float(monitor.attrib["idle_timeout"])
    assert math.isfinite(timeout) and timeout > 0
    return timeout


def check_interface():
    from ament_index_python.packages import get_package_prefix
    from capella_ros_msg.action import FindCarAvoidancePoint
    from rclpy.serialization import deserialize_message, serialize_message
    goal = FindCarAvoidancePoint.Goal()
    goal.enable_far_side = True
    assert deserialize_message(serialize_message(goal), type(goal)).enable_far_side
    assert hasattr(FindCarAvoidancePoint.Result(), "side")
    workspace = Path(os.environ.get("SCENE_WORKSPACE", "/root/avoid_complex_ws"))
    for name in ("capella_ros_msg", "garage_road_model", "garage_behavior_tree", "garage_navigator", "find_free_space"):
        prefix = get_package_prefix(name)
        assert Path(prefix).is_relative_to(workspace / "install"), (name, prefix)
        print(f"{name}: {prefix}", flush=True)
    print(f"靠右连续无车退出时间：{right_edge_idle_timeout():g} 秒", flush=True)
    print("接口序列化及当前双侧行为树检查通过", flush=True)


def run(report_path, auto_search):
    import rclpy
    import yaml
    from action_msgs.msg import GoalStatus, GoalStatusArray
    from capella_ros_msg.msg import CarDetectArray, CarDetectSingle
    from capella_ros_msg.srv import IsCarPassable
    from garage_utils_msgs.action import GarageVehicleAvoidance
    from garage_utils_msgs.msg import Polygons, State
    from geometry_msgs.msg import Point, Point32, Polygon, PolygonStamped, PoseArray, PoseStamped, Twist, PoseWithCovarianceStamped
    from nav2_msgs.action import NavigateThroughPoses
    from nav2_msgs.msg import Costmap
    from nav_msgs.msg import Path as NavPath
    from garage_road_model.msg import RoadModelArray
    from rclpy.action import ActionClient
    from rclpy.node import Node
    from rclpy.parameter import Parameter
    from rclpy.qos import DurabilityPolicy, QoSProfile, ReliabilityPolicy
    from tf2_ros import Buffer, TransformListener
    from visualization_msgs.msg import Marker, MarkerArray

    right_edge_finish = GEOMETRY.get("right_edge_finish")

    class Tester(Node):
        def __init__(self):
            super().__init__("real_map_avoidance_test", parameter_overrides=[
                Parameter("use_sim_time", value=bool(GEOMETRY.get("gazebo_wall")))])
            self.report_path = Path(report_path)
            self.report = {"result": "RUNNING", "scenario": GEOMETRY["case"],
                           "map_name": GEOMETRY["map_name"], "events": [],
                           "external_parking_points": 0,
                           "parking_mode": "none" if right_edge_finish else ("automatic" if auto_search else "external")}
            self.corridors = GEOMETRY["corridors"]
            self.road_models = None
            self.trace = []
            self.commands = []
            self.create_subscription(Twist, '/cmd_vel',
                lambda m: self.commands.append((self.now(), m.linear.x, m.angular.z)), 100)
            self.phase = "starting"
            self.car = None
            self.car_speed = 0.0
            self.last_car_sample = None
            self.last_car_stamp = None
            self.footprint = None
            self.handles = []
            latched = QoSProfile(depth=1, reliability=ReliabilityPolicy.RELIABLE,
                                 durability=DurabilityPolicy.TRANSIENT_LOCAL)
            self.polygon_pub = self.create_publisher(Polygons, "/garage_polygons", latched)
            self.no_go_pub = self.create_publisher(Polygons, "/cleaning_tool_retraction_areas", latched)
            self.points_pub = self.create_publisher(PoseArray, "/vehicle_avoidance_stop_points", latched)
            self.car_pub = self.create_publisher(CarDetectArray, "/car_information", 10)
            self.marker_pub = self.create_publisher(MarkerArray, "/avoid_test/markers", latched)
            self.search_box = None
            self.selected_parking = None
            if right_edge_finish:
                self.right_edge_path = None
                self.costmap = None
                self.find_status = {}
                self.follow_status = {}
                params_dir = Path(os.environ["SCENE_AVOID_PARAMS"])
                edge_params = yaml.safe_load((params_dir / "garage_avoidance_pkg/garage_utils/params/config.yaml").read_text())
                edge_topic = edge_params["compute_right_edge_path_action_server"]["ros__parameters"]["path_topic_name"]
                nav_params = yaml.safe_load(Path(os.environ["SCENE_GEOMETRY"]).with_name("nav_params.yaml").read_text())
                controller = nav_params["controller_server"]["ros__parameters"]
                self.goal_tolerance = controller[controller["goal_checker_plugins"][0]]["xy_goal_tolerance"]
                progress_checker = controller[controller["progress_checker_plugin"]]
                self.progress_radius = progress_checker["required_movement_radius"]
                self.progress_allowance = progress_checker["movement_time_allowance"]
                self.create_subscription(NavPath, edge_topic, self.on_right_edge_path, 10)
                self.create_subscription(Costmap, "/global_costmap/costmap_raw", self.on_costmap,
                    QoSProfile(depth=1, reliability=ReliabilityPolicy.BEST_EFFORT))
                self.create_subscription(GoalStatusArray, "/find_car_avoidance_point_action/_action/status",
                    lambda msg: self.record_status(msg, self.find_status), latched)
                self.create_subscription(GoalStatusArray, "/follow_path/_action/status",
                    lambda msg: self.record_status(msg, self.follow_status), latched)
            self.parked_check = None
            self.blocked_approach = GEOMETRY.get("parked_check") == "blocked"
            if GEOMETRY.get("gazebo_wall"):
                from 实体墙测试 import PhysicalWallTest
                self.parked_check = PhysicalWallTest(self, GEOMETRY, latched)
            elif self.blocked_approach:
                from 贴边遇阻 import BlockedApproach
                self.parked_check = BlockedApproach(self, GEOMETRY, latched)
            elif GEOMETRY.get("parked_check"):
                from 停车复查 import ParkedCheck
                self.parked_check = ParkedCheck(self, GEOMETRY, latched)
            self.junction = None
            if GEOMETRY.get("t_junction"):
                from T型避车 import JunctionTest
                self.junction = JunctionTest(self, GEOMETRY, latched)
                self.report["parking_mode"] = "automatic"
            if auto_search or self.junction or self.blocked_approach:
                self.create_subscription(Marker, "/marker_searching_rect", self.on_search_box, latched)
                self.create_subscription(Marker, "/marker_selected_parking_point", self.on_selected_parking, latched)
            self.create_subscription(RoadModelArray, "/garage_road_models",
                                     self.on_road_models, latched)
            self.create_subscription(PolygonStamped, "/global_costmap/published_footprint",
                                     self.on_footprint, 10)
            self.buffer = Buffer()
            self.listener = TransformListener(self.buffer, self)
            self.nav = ActionClient(self, NavigateThroughPoses, "/navigate_through_poses")
            self.avoid = ActionClient(self, GarageVehicleAvoidance, "/garage_vehicle_avoidance")
            self.passable = self.create_client(IsCarPassable, "/check_car_passable")
            self.create_timer(0.1, self.tick)
            self.create_timer(0.5, self.markers)

        def stamp(self, x, y, yaw=math.pi, z=0.0):
            msg = PoseStamped()
            msg.header.frame_id = "map"
            msg.header.stamp = self.get_clock().now().to_msg()
            msg.pose.position.x, msg.pose.position.y, msg.pose.position.z = float(x), float(y), float(z)
            msg.pose.orientation.z, msg.pose.orientation.w = math.sin(yaw/2), math.cos(yaw/2)
            return msg

        def now(self):
            return self.get_clock().now().nanoseconds * 1e-9

        def robot(self):
            try:
                tf = self.buffer.lookup_transform("map", "base_link", rclpy.time.Time()).transform
                return tf.translation.x, tf.translation.y, yaw_of(tf.rotation)
            except Exception:
                return None

        def on_road_models(self, msg):
            self.road_models = msg

        def on_footprint(self, msg):
            if msg.header.frame_id == "map":
                self.footprint = msg.polygon.points

        def on_search_box(self, msg):
            if msg.action == Marker.ADD and msg.type == Marker.LINE_LIST and len(msg.points) >= 8:
                self.search_box = [(point.x, point.y) for point in msg.points[::2]]

        def on_selected_parking(self, msg):
            if msg.action == Marker.ADD and msg.type == Marker.ARROW:
                pose = msg.pose
                self.robot_at_selection = self.robot()
                self.selected_parking = pose.position.x, pose.position.y, yaw_of(pose.orientation)

        def on_right_edge_path(self, msg):
            if msg.poses:
                self.right_edge_path = [(item.pose.position.x, item.pose.position.y) for item in msg.poses]

        def record_status(self, msg, latest):
            latest.update((bytes(s.goal_info.goal_id.uuid), s.status) for s in msg.status_list)

        def on_costmap(self, msg):
            self.costmap = msg

        def obstacle_marked(self):
            if self.costmap is None:
                return False
            info = self.costmap.metadata
            x, y = GEOMETRY["obstacle_sample"]
            ix = math.floor((x - info.origin.position.x) / info.resolution)
            iy = math.floor((y - info.origin.position.y) / info.resolution)
            return (0 <= ix < info.size_x and 0 <= iy < info.size_y
                    and self.costmap.data[iy * info.size_x + ix] == 254)

        def publish_parking_restrictions(self, parking):
            if self.blocked_approach:
                self.parked_check.restrict(True)
            elif not GEOMETRY.get("field_replay"):
                self.no_go_pub.publish(Polygons())
            parking_pose = self.stamp(*parking)
            stop_points = PoseArray(header=parking_pose.header)
            if not (auto_search or right_edge_finish or self.junction or self.blocked_approach):
                stop_points.poses = [parking_pose.pose]
            self.points_pub.publish(stop_points)
            self.report["external_parking_points"] = len(stop_points.poses)

        def verify_right_edge_exit(self, result, states, previous_follow):
            self.wait(lambda: self.right_edge_path or result.done(), 40, "生成靠右路径")
            assert self.right_edge_path and not result.done(), f"未进入靠右分支，反馈 {states}"
            endpoint = self.right_edge_path[-1]
            corridor_end = GEOMETRY["corridor_end"]
            terminal = next(item for item in self.corridors if item["name"] == GEOMETRY["terminal_corridor"])
            sx, sy = terminal["from"]
            terminal_yaw = math.atan2(corridor_end[1] - sy, corridor_end[0] - sx)
            longitudinal_error = abs(
                (endpoint[0] - corridor_end[0]) * math.cos(terminal_yaw) +
                (endpoint[1] - corridor_end[1]) * math.sin(terminal_yaw)
            )
            assert longitudinal_error <= GEOMETRY["resolution"] and math.dist(endpoint, corridor_end) <= terminal["width"], (
                f"靠右路径未规划至通道尽头：末点 {endpoint}，通道出口 {corridor_end}"
            )
            self.log("靠右路径已生成", path_points=len(self.right_edge_path), endpoint=endpoint,
                     corridor_end=corridor_end, terminal_corridor=terminal["name"])
            def active_follow():
                return {key for key, status in self.follow_status.items()
                        if key not in previous_follow and status == GoalStatus.STATUS_EXECUTING}

            def failed_searches():
                return sum(status == GoalStatus.STATUS_ABORTED for status in self.find_status.values())
            self.wait(lambda: active_follow() or result.done(), 30, "开始跟踪靠右路径")
            assert active_follow() and not result.done(), "靠右路径尚未执行，避车已结束"
            edge_start = self.wait(self.robot, self.progress_allowance, "靠右起始位姿")
            failures_at_start = failed_searches()
            assert failures_at_start >= 1, "首次找点失败后才应开始靠右"
            def moved_and_retried():
                pose = self.robot()
                return (pose and math.dist(edge_start[:2], pose[:2]) >= 1.5
                        and failed_searches() >= failures_at_start + 2)

            self.wait_for_right_edge_motion(lambda: result.done() or moved_and_retried(), "靠右移动并重复找点失败")
            follow_ids = active_follow()
            assert follow_ids and not result.done(), "避车在靠右重试前结束"
            self.log("靠右行驶并持续找点", pose=self.robot(), failed_searches=failed_searches(), feedback=states)

            idle_timeout = right_edge_idle_timeout()
            if right_edge_finish == "cars_gone":
                main_road = next(item for item in self.corridors if item["name"] == GEOMETRY["smoke_corridor"])
                exit_x, exit_y = main_road["to"]

                def crossed_main_road_exit():
                    pose = self.robot()
                    return pose and ((pose[0] - exit_x) * math.cos(START[2]) +
                                     (pose[1] - exit_y) * math.sin(START[2])) > self.goal_tolerance

                self.wait_for_right_edge_motion(lambda: result.done() or crossed_main_road_exit(), "靠右驶入下一段通道")
                follow_ids = active_follow()
                assert follow_ids and not result.done(), "未驶入下一段通道就结束避车"
                self.car = None
                gone = self.last_car_stamp
                self.log("来车消失", pose=self.robot(), last_car_time=gone, idle_timeout=idle_timeout)
                self.wait(result.done, idle_timeout + 10, "连续无车退出避车")
                elapsed = self.now() - gone
                assert idle_timeout - 0.1 <= elapsed <= idle_timeout + 1.0, (
                    f"连续无车计时不符：实际 {elapsed:.2f}s，行为树 {idle_timeout:g}s"
                )
                expected_follow = GoalStatus.STATUS_CANCELED
            else:
                self.wait_for_right_edge_motion(result.done, "靠右到通道尽头并退出避车")
                assert self.car and self.now() - self.last_car_stamp < idle_timeout, "到达尽头前来车信号已中断"
                expected_follow = GoalStatus.STATUS_SUCCEEDED
                elapsed = None

            wrapped = result.result()
            assert wrapped.status == GoalStatus.STATUS_SUCCEEDED and wrapped.result.success, str(wrapped)
            self.wait(lambda: any(self.follow_status[key] == expected_follow for key in follow_ids),
                      5, "靠右跟踪正常结束")
            assert State.WELT not in states and GoalStatus.STATUS_SUCCEEDED not in self.find_status.values(), (
                f"无停车点用例错误地进入停靠，反馈 {states}，找点状态 {list(self.find_status.values())}"
            )
            pose = self.settle()
            distance = math.dist(pose[:2], endpoint)
            tolerance = self.goal_tolerance + GEOMETRY["resolution"]
            if right_edge_finish == "cars_gone":
                assert distance > tolerance, "车辆消失后应在到达通道尽头前结束"
                self.log("连续无车结束避车", seconds=round(elapsed, 2), pose=pose, remaining=distance,
                         failed_searches=failed_searches(), follow_path="canceled")
            else:
                assert distance <= tolerance, f"避车提前结束，距通道尽头的跟踪末点还有 {distance:.2f}m"
                self.log("到通道尽头结束避车", pose=pose, remaining=distance, car_still_detected=True,
                         failed_searches=failed_searches(), follow_path="succeeded")
            self.car = None

        def cars(self):
            msg = CarDetectArray()
            if self.car is not None:
                single = CarDetectSingle()
                single.pose = self.stamp(*self.car, z=200.0 if GEOMETRY.get("field_replay") else 100.0)
                single.size.x, single.size.y, single.size.z = GEOMETRY.get("car_length", 4.5), GEOMETRY.get("car_width", 1.8), 1.5
                single.speed.header.frame_id = "map"
                single.speed.twist.linear.x = self.car_speed * math.cos(self.car[2])
                single.speed.twist.linear.y = self.car_speed * math.sin(self.car[2])
                msg.results.append(single)
            return msg

        def tick(self):
            if self.junction:
                self.junction.advance_car()
            # 模拟实际发布端：有动车才发布，离开后停止消息，而非依赖空数组心跳。
            if self.car is not None:
                sample = self.cars()
                self.last_car_sample = sample
                self.car_pub.publish(sample)
                if self.parked_check:
                    self.parked_check.all_cars.publish(sample)
                if self.junction:
                    self.junction.all_cars.publish(sample)
                self.last_car_stamp = self.now()
                self.last_car_steady = time.monotonic()
            pose = self.robot()
            if pose:
                self.trace.append([round(self.now(), 3), *pose, self.phase])

        def markers(self):
            array = MarkerArray()
            header = self.stamp(0, 0).header
            for index, corridor in enumerate(self.corridors):
                outline = Marker()
                outline.header = header
                outline.ns, outline.id, outline.type = "corridor", index, Marker.LINE_STRIP
                outline.pose.orientation.w = 1.0
                outline.scale.x = 0.04
                outline.color.r, outline.color.g, outline.color.a = 0.9, 0.7, 1.0
                points = corridor["polygon"]
                outline.points = [Point(x=x, y=y, z=0.04) for x, y in points + points[:1]]
                array.markers.append(outline)
            car = Marker()
            car.header = header
            car.ns, car.id, car.type = "car", 1, Marker.CUBE
            if self.car:
                car.pose = self.stamp(*self.car, z=0.75).pose
                car.scale.x, car.scale.y, car.scale.z = GEOMETRY.get("car_length", 4.5), GEOMETRY.get("car_width", 1.8), 1.5
                car.color.r, car.color.a = 0.9, 0.8
            else:
                car.action = Marker.DELETE
            array.markers.append(car)
            self.marker_pub.publish(array)

        def save(self):
            self.report_path.write_text(json.dumps(self.report, ensure_ascii=False, indent=2))

        def log(self, step, **data):
            self.phase = step
            self.report["events"].append({"step": step, "sim_time": round(self.now(), 3), **data})
            self.save()
            print(f"[{step}] {json.dumps(data, ensure_ascii=False)}", flush=True)

        def wait(self, predicate, timeout, label):
            until = time.monotonic() + timeout
            while time.monotonic() < until:
                rclpy.spin_once(self, timeout_sec=0.05)
                value = predicate()
                if value:
                    return value
            raise TimeoutError(f"等待 {label} 超时（{timeout}s）")

        def wait_for_right_edge_motion(self, predicate, label):
            reference = self.robot()
            deadline = time.monotonic() + self.progress_allowance
            while True:
                rclpy.spin_once(self, timeout_sec=0.05)
                if predicate():
                    return
                pose = self.robot()
                now = time.monotonic()
                # 按控制器的位移进度参数判断停滞，适用于弯道和长通道。
                if pose is not None and (reference is None or math.dist(reference[:2], pose[:2]) >= self.progress_radius):
                    reference = pose
                    deadline = now + self.progress_allowance
                if now >= deadline:
                    raise TimeoutError(
                        f"等待 {label} 超时（{self.progress_allowance:g}s 内位移未达 "
                        f"{self.progress_radius:g}m，最近位姿 {pose}）"
                    )

        def settle(self, seconds=1.0):
            last, since = None, time.monotonic()
            def still():
                nonlocal last, since
                pose = self.robot()
                if pose is None:
                    return False
                if last is None or math.dist(last[:2], pose[:2]) > 0.01 or yaw_error(last[2], pose[2]) > 0.01:
                    last, since = pose, time.monotonic()
                return pose if time.monotonic() - since >= seconds else False
            return self.wait(still, 30, "机器人停稳")

        def send_nav(self, target):
            assert self.nav.wait_for_server(timeout_sec=30)
            goal = NavigateThroughPoses.Goal()
            goal.poses = [self.stamp(*target)]
            future = self.nav.send_goal_async(goal)
            self.wait(future.done, 15, '导航接收')
            handle = future.result()
            assert handle.accepted
            self.handles.append(handle)
            return handle, handle.get_result_async()

        def localize(self):
            self.wait(lambda: self.robot() and self.footprint, 90, '定位和 footprint')
            if GEOMETRY.get("gazebo_wall"):
                self.parked_check.verify_start()
                return
            initial_pub = self.create_publisher(PoseWithCovarianceStamped, '/initialpose', 10)
            self.wait(lambda: initial_pub.get_subscription_count() > 0, 10, '虚拟定位初始化接口')
            initial = PoseWithCovarianceStamped()
            initial.header = self.stamp(*START).header
            initial.pose.pose = self.stamp(*START).pose
            initial.pose.covariance[0] = initial.pose.covariance[7] = initial.pose.covariance[35] = 0.01
            initial_pub.publish(initial)
            self.wait(lambda: math.dist(self.robot()[:2], START[:2]) < .15, 10, '定位到原图起点')
            pose = self.settle()
            self.log('定位检查', pose=pose, simulator='cmd_vel 运动学积分')

        def execute(self):
            self.localize()
            polygons = Polygons(polygons=[
                Polygon(points=[Point32(x=float(x), y=float(y)) for x, y in item["polygon"]])
                for item in self.corridors
            ])
            parking = GEOMETRY["parking"]
            self.polygon_pub.publish(polygons)
            if self.junction:
                self.junction.publish()
            self.publish_parking_restrictions(parking)
            roads = self.wait(
                lambda: self.road_models and len(self.road_models.roads) == len(self.corridors)
                and all(len(road.side_a.samples) >= 2 and len(road.side_b.samples) >= 2
                        for road in self.road_models.roads) and self.road_models.roads,
                30, "全部通道的道路模型")
            self.log("通道就绪", count=len(roads), corridor=GEOMETRY["smoke_corridor"],
                     map_sha256=GEOMETRY["map_sha256"])
            if self.parked_check:
                self.parked_check.check_model()
            if GEOMETRY.get("field_replay"):
                from MK24现场回放 import replay
                replay(self, GEOMETRY, polygons)
                self.report["result"] = "PASS 现场避车回放"
                self.save()
                return
            if right_edge_finish:
                self.wait(self.obstacle_marked, 20, "注入障碍写入全局代价地图")
                self.log("代价地图障碍确认", injected_cells=GEOMETRY["obstacle_cells"],
                         obstacle_sample=GEOMETRY["obstacle_sample"], cost=254, car_width=GEOMETRY["car_width"])

            if self.junction:
                assert self.passable.wait_for_service(timeout_sec=15)
                self.junction.verify_strategies()
                if "comb_probes" not in GEOMETRY:
                    from 目标车更新 import verify_target_updates
                    verify_target_updates(self, polygons)

            nav, nav_result = self.send_nav(FINISH)
            self.log("原任务导航已接收", target=FINISH)
            try:
                self.wait(lambda: nav_result.done() or (
                    (pose := self.robot()) and math.dist(pose[:2], START[:2]) >= GEOMETRY["trigger_distance"]),
                    90, "原任务行驶至来车触发位置")
            except TimeoutError:
                self.log("原任务行驶超时", pose=self.robot(), velocity_commands=len(self.commands),
                         nonzero_velocity_commands=sum(abs(vx) > 1e-6 or abs(wz) > 1e-6
                                                       for _, vx, wz in self.commands))
                raise
            assert not nav_result.done(), "原任务在触发来车前结束"
            pose = self.robot()
            yaw = START[2]
            car_distance = -6.0 if right_edge_finish or self.blocked_approach else 6.0
            car_yaw = yaw if right_edge_finish or self.blocked_approach else yaw + math.pi
            self.car = (pose[0] + car_distance * math.cos(yaw), pose[1] + car_distance * math.sin(yaw), car_yaw)
            self.car_speed = 0.5
            if self.junction:
                self.car = GEOMETRY["car_start"]
                self.car_speed = 0.0
            self.wait(lambda: self.last_car_stamp is not None, 3, "来车消息发布")
            assert self.passable.wait_for_service(timeout_sec=15)
            detection = self.last_car_sample.results[0]
            request = IsCarPassable.Request(
                robot_pose=self.stamp(*pose), car_pose=detection.pose,
                size=detection.size, find_parking_point=False)
            response = self.passable.call_async(request)
            self.wait(response.done, 10, "车辆通过性结果")
            assert not response.result().is_car_passable, "当前车和机器人可以直接错车，未触发避车"
            self.log("来车触发避车", robot=pose, car=self.car, passable=False)
            cancel = nav.cancel_goal_async()
            self.wait(cancel.done, 10, "暂停原导航")
            self.wait(nav_result.done, 10, "原导航结果")
            assert nav_result.result().status == GoalStatus.STATUS_CANCELED
            self.settle()

            assert self.avoid.wait_for_server(timeout_sec=20)
            states = []

            def feedback(message):
                state = int(message.feedback.state)
                if not states or states[-1] != state:
                    states.append(state)

            previous_follow = set(self.follow_status) if right_edge_finish else set()
            goal = GarageVehicleAvoidance.Goal(polygons=polygons.polygons, cars_information=self.last_car_sample)
            sent = self.avoid.send_goal_async(goal, feedback_callback=feedback)
            self.wait(sent.done, 15, "避车 Action 接收")
            handle = sent.result()
            assert handle.accepted, "避车 Action 拒绝"
            self.handles.append(handle)
            result = handle.get_result_async()
            if self.junction:
                self.junction.armed = True
                self.junction.verify_blocked_spur(result, states, right_edge_idle_timeout())
            elif self.blocked_approach:
                self.parked_check.verify(result, states, right_edge_idle_timeout())
            elif self.parked_check and self.parked_check.mode == "retry":
                self.parked_check.verify_retry(result, states, right_edge_idle_timeout())
            elif right_edge_finish:
                self.verify_right_edge_exit(result, states, previous_follow)
            else:
                self.verify_parking(result, states, parking)
            self.resume_navigation()
            self.report["result"] = "PASS"
            self.save()

        def verify_parking(self, result, states, parking):
            if auto_search:
                self.wait(lambda: self.search_box or result.done(), 30, "C++ 发布搜索框")
                assert self.search_box, f"避车提前结束且未发布搜索框，反馈状态 {states}"
                self.log("搜索框已发布", topic="/marker_searching_rect", vertices=self.search_box)
                self.wait(lambda: self.selected_parking or result.done(), 60, "自动找点结果")
                assert self.selected_parking, f"避车未找到停靠点，反馈状态 {states}"
                parking = self.selected_parking
                car_bearing = math.atan2(self.car[1] - parking[1], self.car[0] - parking[0])
                assert yaw_error(parking[2], car_bearing) > math.pi / 2, (
                    f"Find 的自动找点方向应背离来车：停车目标 {parking}，来车位姿 {self.car}"
                )
                self.log("自动选中停靠点", target=parking)
            self.wait(lambda: result.done() or (
                (pose := self.robot()) and math.dist(pose[:2], parking[:2]) < 0.45),
                90, "到达停靠点")
            pose = self.settle()
            assert not result.done(), f"避车提前结束，反馈状态 {states}"
            assert math.dist(pose[:2], parking[:2]) < 0.45, f"停靠位置偏离目标点：{pose}"
            # 本用例从前方遇车并倒退避让，最终车头应沿原任务方向。
            assert yaw_error(pose[2], START[2]) < math.pi / 2, (
                f"停车车头与原任务方向相反：停车位姿 {pose}，原任务朝向 {START[2]}"
            )
            assert State.WELT in states, f"未进入贴边停靠状态：{states}"
            self.log("停靠完成", pose=pose, target=parking, feedback=states)

            if self.parked_check:
                self.parked_check.wait_recheck(result, True)
            gone = self.last_car_stamp
            self.car = None
            self.wait(result.done, 35, "车离开后避车返回")
            wrapped = result.result()
            assert wrapped.status == GoalStatus.STATUS_SUCCEEDED and wrapped.result.success, str(wrapped)
            elapsed = self.now() - gone
            assert 14.8 <= elapsed <= 19.0, f"停靠等待时间不符：{elapsed:.2f}s"
            self.log("避车完成", seconds=round(elapsed, 2), feedback=states)

        def resume_navigation(self):
            _, resumed = self.send_nav(FINISH)
            self.wait(resumed.done, 150, "恢复原导航")
            assert resumed.result().status == GoalStatus.STATUS_SUCCEEDED
            pose = self.settle()
            assert math.dist(pose[:2], FINISH[:2]) < 0.7
            self.log("恢复并到达原目标", pose=pose, target=FINISH)

        def artifacts(self):
            if self.junction:
                self.junction.save_map()
            (self.report_path.parent / 'commands.json').write_text(json.dumps(self.commands))
            (self.report_path.parent / "trajectory.json").write_text(json.dumps(self.trace, ensure_ascii=False))
    rclpy.init()
    node = Tester()
    code = 0
    try:
        node.execute()
        print(f"PASS {GEOMETRY['case']}", flush=True)
    except Exception as exc:
        node.report["result"] = f"FAIL {exc}"
        node.report["error_type"] = type(exc).__name__
        node.save()
        traceback.print_exc()
        code = 1
    finally:
        node.artifacts()
        for handle in node.handles:
            try:
                future = handle.cancel_goal_async()
                rclpy.spin_until_future_complete(node, future, timeout_sec=1)
            except Exception:
                pass
        node.destroy_node()
        rclpy.shutdown()
    return code


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("--check-interface", action="store_true")
    parser.add_argument("--report")
    parser.add_argument("--auto-search", action="store_true")
    args = parser.parse_args()
    if args.check_interface:
        check_interface()
    else:
        raise SystemExit(run(args.report, args.auto_search))
