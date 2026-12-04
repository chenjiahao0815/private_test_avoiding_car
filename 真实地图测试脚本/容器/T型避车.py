"""MK38 南口 T 字场景。只发布地图标注和模拟汽车，机器人全程由导航和避车节点控制。"""
import math
import time

from action_msgs.msg import GoalStatus, GoalStatusArray
from capella_ros_msg.msg import CarDetectArray, LaneCenterPaths
from capella_ros_msg.srv import IsCarPassable
from geometry_msgs.msg import Vector3
from nav2_msgs.msg import Costmap
from nav_msgs.msg import Path
from rcl_interfaces.msg import Parameter, ParameterType, ParameterValue
from rcl_interfaces.srv import GetParameters, SetParameters
from rclpy.qos import QoSProfile, ReliabilityPolicy
from visualization_msgs.msg import MarkerArray


class JunctionTest:
    def __init__(self, tester, geometry, latched):
        self.node = tester
        self.geometry = geometry
        self.lines = tester.create_publisher(LaneCenterPaths, "/centerlines", latched)
        self.all_cars = tester.create_publisher(CarDetectArray, "/car_information_all", 10)
        self.parameters = tester.create_client(SetParameters, "/robot_avoidance_node/set_parameters")
        self.get_parameters = tester.create_client(GetParameters, "/robot_avoidance_node/get_parameters")
        if "comb_probes" in geometry:
            tester.costmap = None
            tester.create_subscription(Costmap, "/global_costmap/costmap_raw", tester.on_costmap,
                                       QoSProfile(depth=1, reliability=ReliabilityPolicy.BEST_EFFORT))
        self.car_path = None
        tester.create_subscription(Path, "/car_path", self.on_car_path, 1)
        self.find_status = {}
        self.edge_path_received = False
        tester.create_subscription(Path, "/garage_path", self.on_edge_path, 10)
        self.centerline_labels = set()
        tester.create_subscription(MarkerArray, "/garage_road_model_markers", self.on_model_markers, latched)
        tester.create_subscription(GoalStatusArray, "/find_car_avoidance_point_action/_action/status",
            lambda m: tester.record_status(m, self.find_status), latched)
        self.move_started = None
        self.armed = False

    def on_car_path(self, msg):
        self.car_path = msg

    def on_edge_path(self, msg):
        if msg.poses:
            self.edge_path_received = True

    def on_model_markers(self, msg):
        self.centerline_labels = {marker.text for marker in msg.markers if marker.ns == "centerline_id"}

    def depth(self, pose):
        return sum((p-c)*v for p,c,v in zip(pose, self.geometry["junction"], self.geometry["spur_axis"]))

    def publish(self, main_only=False):
        lanes = LaneCenterPaths()
        paths = self.geometry["centerlines"]
        for points in (paths[:1] if main_only else paths):
            lane = Path()
            lane.header = self.node.stamp(0, 0).header
            lane.poses = [self.node.stamp(x,y) for x,y in points]
            lanes.paths.append(lane)
        self.lines.publish(lanes)

    def verify_strategies(self):
        node = self.node
        labels = {f"road[0] / line {i+1}" for i in range(len(self.geometry["centerlines"]))}
        node.wait(lambda: self.centerline_labels == labels, 10, "中心线归入同一通道")
        assert self.get_parameters.wait_for_service(timeout_sec=10)
        before = self.get_parameters.call_async(GetParameters.Request(names=["passability_centerline_strategy"]))
        node.wait(before.done, 5, "读出实际启动策略")
        assert before.result().values[0].string_value == "car_robot"
        assert self.parameters.wait_for_service(timeout_sec=10)
        def passable(pose):
            car = self.geometry.get("probe_car", self.geometry["car_start"])
            size = Vector3(x=self.geometry["car_length"], y=self.geometry["car_width"])
            request = IsCarPassable.Request(car_pose=node.stamp(*car), size=size,
                robot_pose=node.stamp(*pose), find_parking_point=True)
            result = node.passable.call_async(request)
            node.wait(result.done, 5, "候选位通行检查")
            return result.result().is_car_passable

        if "comb_probes" in self.geometry:
            road = node.road_models.roads[0]
            cap_centers = [(sum(p.x for p in cap.points)/len(cap.points),
                            sum(p.y for p in cap.points)/len(cap.points))
                           for cap in (road.start_cap, road.end_cap)]
            assert all(min(math.dist(cap, point) for cap in cap_centers) < .02
                       for point in self.geometry["main_caps"]), cap_centers
            node.wait(lambda: node.costmap is not None, 10, "接收 Nav2 全局代价地图")
            costs = []
            grid = node.costmap
            for x, y in self.geometry["obstacles"]:
                info = grid.metadata
                ix = math.floor((x-info.origin.position.x)/info.resolution)
                iy = math.floor((y-info.origin.position.y)/info.resolution)
                costs.append(grid.data[iy*info.size_x+ix])
            assert costs == [254, 254], costs
            node.log("主路远处挡墙和第二凹位对面障碍已进入代价地图", costs=costs)

        values = {}
        for mode in ("car", "robot", "car_robot"):
            param = Parameter(name="passability_centerline_strategy", value=ParameterValue(
                type=ParameterType.PARAMETER_STRING, string_value=mode))
            update = self.parameters.call_async(SetParameters.Request(parameters=[param]))
            node.wait(update.done, 5, "设置中心线策略")
            assert update.result().results[0].successful
            values[mode] = passable(self.geometry["parking"])
            if mode == "car" and "comb_probes" not in self.geometry:
                # 同一台汽车沿 A 直行，机器人退进 B 后让出 A，卡在口子上则挡住 A。
                g = self.geometry
                yaw = math.atan2(g["spur_axis"][1], g["spur_axis"][0])
                mouth = [c + 0.3*v for c, v in zip(g["junction"], g["spur_axis"])] + [yaw]
                assert values[mode], "退进支路后主路应可通过"
                node.wait(lambda: self.car_path is not None, 5, "取得实际选中的汽车中心")
                assert len(self.car_path.poses) == 1, "中心线检查仅应发布一个静态汽车位姿"
                center = self.car_path.poses[0].pose.position
                xy = (center.x, center.y)
                assert abs(self.depth(xy)) < g["main_half_width"], xy
                mouth_passable = passable(mouth)
                node.log("主路横截面静态车身检查", deep=values[mode], mouth=mouth_passable,
                         car_center=xy, main_lateral_offset=self.depth(xy))
                assert not mouth_passable, "机器人堵在路口时主路应不可通过"
            if "comb_probes" in self.geometry:
                probes = {name: passable(pose) for name, pose in self.geometry["comb_probes"].items()}
                node.log("三个凹位的局部通过性", strategy=mode, **probes)
                expected = {"pinch": False, "deeper": mode == "car", "clear_mouth": mode == "car"}
                assert probes == expected, (mode, probes, expected)
        node.log("同一个支路点的三种策略", results=values, candidate=self.geometry["parking"],
                 centerlines=sorted(self.centerline_labels))
        assert values == {"car": True, "robot": False, "car_robot": False}, values
        if "comb_probes" in self.geometry:
            # 相同的凹位若仅作停车位，地图只标主路，默认策略也应给出主路的结果。
            self.publish(main_only=True)
            node.wait(lambda: self.centerline_labels == {"road[0] / line 1"}, 10, "只标主路")
            probes = {name: passable(pose) for name, pose in self.geometry["comb_probes"].items()}
            node.log("仅标主路的停车凹位", strategy="car_robot", **probes)
            assert probes == {"pinch": False, "deeper": True, "clear_mouth": True}, probes
            self.publish()
            node.wait(lambda: self.centerline_labels == labels, 10, "恢复全部车道中心线")

    def advance_car(self):
        if not self.armed or self.node.car is None:
            return
        pose = self.node.robot()
        if self.move_started is None:
            if not pose or self.depth(pose) <= self.geometry["main_half_width"] + 0.3:
                return
            self.move_started = time.monotonic()
            self.node.log("靠右进入支路，来车沿主路向前", robot=pose)
        distance = min(21., (time.monotonic()-self.move_started)*1.8)
        x,y,yaw = self.geometry["car_start"]
        self.node.car = (x+distance*math.cos(yaw), y+distance*math.sin(yaw), yaw)
        self.node.car_speed = 1.8 if distance < 21. else 0.

    def verify_blocked_spur(self, result, states, idle_timeout):
        node = self.node
        g = self.geometry
        def past_junction():
            return sum((p-c)*v for p,c,v in zip(node.car, g["junction"], g["main_axis"]))

        node.wait(lambda: node.selected_parking or result.done() or
                  (self.move_started and past_junction() >= 4.67), 120, "汽车直行越过支路口")
        assert self.edge_path_received and not node.selected_parking and not result.done(), (states, node.robot())
        # 上一版 T 口实测曾批准这个坐标和朝向。保留真实来车观测，重查同一个请求。
        xy = [c - 0.428*a + 4.563*b for c,a,b in zip(g["junction"], g["main_axis"], g["spur_axis"])]
        yaw = math.atan2(g["spur_axis"][1], g["spur_axis"][0])
        sample = node.last_car_sample.results[0]
        request = IsCarPassable.Request(car_pose=sample.pose, size=sample.size,
            robot_pose=node.stamp(*xy, yaw), find_parking_point=True)
        response = node.passable.call_async(request)
        node.wait(response.done, 5, "车过路口后重查支路深处的旧停靠点")
        assert not response.result().is_car_passable, ("B 被占用却获得批准", xy, node.car)
        node.log("车过路口，原误选点仍被拒绝", strategy="car_robot", candidate=[*xy, yaw],
                 car_center_past_junction=past_junction(), passable=False)
        def failed_finds():
            return sum(value == GoalStatus.STATUS_ABORTED for value in self.find_status.values())

        failures = failed_finds()
        start = node.robot()
        node.wait(lambda: node.selected_parking or result.done() or
                  (failed_finds() > failures and math.dist(node.robot()[:2], start[:2]) > .3),
                  30, "B 仍堵塞，Find 再次失败并继续靠右移动")
        assert not node.selected_parking and not result.done(), (states, node.selected_parking)
        node.log("未批准停车，继续靠右找点", failed_searches=failed_finds(),
                 distance_after_rejection=math.dist(node.robot()[:2], start[:2]))
        self.armed = False
        gone = node.last_car_stamp
        node.car = None
        node.wait(result.done, idle_timeout+12, "连续无车后结束靠右避车")
        wrapped = result.result()
        assert wrapped.status == GoalStatus.STATUS_SUCCEEDED and wrapped.result.success, str(wrapped)
        assert not node.selected_parking, node.selected_parking
        elapsed = node.now()-gone
        assert idle_timeout-.15 <= elapsed < idle_timeout+3, elapsed
        node.log("连续无车后结束避车", seconds=elapsed)

    def save_map(self):
        from pathlib import Path as FilePath
        import os
        from PIL import Image, ImageDraw, ImageFont

        folder = FilePath(os.environ["SCENE_GEOMETRY"]).parent
        with Image.open(folder / "map.png") as original:
            image = original.convert("RGB")
        ox, oy, _ = self.geometry["scene_map_origin"]
        res = self.geometry["resolution"]
        def pixel(p):
            return ((p[0]-ox)/res, image.height-1-(p[1]-oy)/res)
        outline = [pixel(p) for p in self.geometry["corridor"]]
        xs, ys = zip(*outline)
        box = (math.floor(min(xs))-35, math.floor(min(ys))-20,
               math.ceil(max(xs))+35, math.ceil(max(ys))+20)
        scale = 2
        plotted = image.crop(box).resize(((box[2]-box[0])*scale, (box[3]-box[1])*scale),
                                          Image.Resampling.NEAREST if hasattr(Image,"Resampling") else Image.NEAREST)
        draw = ImageDraw.Draw(plotted)
        def screen(p):
            x,y = pixel(p)
            return (int((x-box[0])*scale), int((y-box[1])*scale))
        def line(points, color, width):
            if len(points)>1: draw.line([screen(p) for p in points], fill=color, width=width)
        line(self.geometry["corridor"] + self.geometry["corridor"][:1], "#098da9", 2)
        for points in self.geometry["centerlines"]:
            line(points, "#e69025", 3)
        trace = [[row[1],row[2]] for row in self.node.trace]
        line(trace, "#1c61ca", 4)
        font = ImageFont.truetype("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf", 14)
        for label, point in [("Start",self.geometry["start"]), ("Goal",self.geometry["finish"]),
                             ("Find",self.node.selected_parking)]:
            if point:
                x,y = screen(point)
                draw.ellipse((x-5,y-5,x+5,y+5), fill="#a63758")
                draw.text((x+7,y-14), label, font=font, fill="black", stroke_width=2, stroke_fill="white")
        name = "梳子型导航轨迹.png" if "comb_probes" in self.geometry else "T型导航轨迹.png"
        plotted.save(self.node.report_path.parent / name)
