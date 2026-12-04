"""用真实 Garage → Find → 通行服务验证目标车更新。测试树只重复找点，不发送运动指令。"""
import math
import time
from pathlib import Path
from xml.etree import ElementTree as ET

from ament_index_python.packages import get_package_share_directory
from capella_ros_msg.msg import CarDetectArray, CarDetectSingle
from garage_utils_msgs.action import GarageVehicleAvoidance
from rcl_interfaces.msg import Parameter, ParameterType, ParameterValue
from rcl_interfaces.srv import SetParameters
from visualization_msgs.msg import Marker


def verify_target_updates(node, polygons):
    g = node.junction.geometry
    origin, axis, branch = g["junction"], g["main_axis"], g["spur_axis"]
    road_yaw = math.atan2(axis[1], axis[0])

    def detection(s, t, turn, rear):
        x, y = [c + s*a + t*b for c, a, b in zip(origin, axis, branch)]
        car = CarDetectSingle()
        car.pose = node.stamp(x, y, road_yaw - turn, z=200.0 if rear else 100.0)
        car.size.x, car.size.y = g["car_length"], g["car_width"]
        car.speed.header.frame_id = "base_link"
        car.speed.twist.linear.x = -1. if rear else 1.
        return car

    # 从已安装的生产树取 Find 及其端口映射，单独重复执行，便于观测每轮实际输入。
    production = Path(get_package_share_directory("garage_navigator")) / "behavior_trees"
    find = ET.parse(production / "garage_vehicle_avoidance_dual_side.xml").find(".//FindCarAvoidancePoint")
    root = ET.Element("root", main_tree_to_execute="ObserveFind")
    tree = ET.SubElement(root, "BehaviorTree", ID="ObserveFind")
    repeat = ET.SubElement(tree, "KeepRunningUntilFailure")
    ET.SubElement(ET.SubElement(repeat, "ForceSuccess"), "Delay", delay_msec="200").append(find)
    tree_path = node.report_path.parent / "重复找点.xml"
    ET.ElementTree(root).write(tree_path, encoding="utf-8")

    def strategy(value):
        param = Parameter(name="passability_centerline_strategy", value=ParameterValue(
            type=ParameterType.PARAMETER_STRING, string_value=value))
        f = node.junction.parameters.call_async(SetParameters.Request(parameters=[param]))
        node.wait(f.done, 5, "设置通行策略")
        assert f.result().results[0].successful

    reads = {"Find": [], "robot": []}
    def record(msg, key):
        p = msg.pose.position
        reads[key].append((time.monotonic(), p.x, p.y))

    subs = [node.create_subscription(Marker, topic, lambda m, k=key: record(m, k), 20)
            for key, topic in [("Find", "/marker_car_pose"), ("robot", "/car_pose")]]
    seed = detection(-1., 0., 0., False)
    goal = GarageVehicleAvoidance.Goal(polygons=polygons.polygons, behavior_tree=str(tree_path),
                                       cars_information=CarDetectArray(results=[seed]))
    strategy("car")
    assert node.avoid.wait_for_server(timeout_sec=15)
    future = node.avoid.send_goal_async(goal)
    node.wait(future.done, 5, "接收目标车更新验证任务")
    handle = future.result()
    assert handle.accepted
    node.handles.append(handle)
    result = handle.get_result_async()
    timer = None
    try:
        node.wait(lambda: reads["Find"], 10, "首轮 Find 使用触发车辆")
        start = time.monotonic()
        def publish():
            elapsed = time.monotonic() - start
            # 1 m 半径的四分之一圆，从 A 转入 B，随后沿 B 行至 2.2 m。
            turn = min(math.pi/2, elapsed/1.5)
            s = -1. + math.sin(turn)
            t = 1. - math.cos(turn) + min(1.2, max(0., elapsed - 1.5*math.pi/2))
            car = detection(s, t, turn, elapsed > 1.)
            opposite = detection(s+0.12, t-0.18, turn+math.pi, False)
            node.car_pub.publish(CarDetectArray(results=[opposite, car]))
        timer = node.create_timer(.1, publish)
        end = detection(0., 2.2, math.pi/2, True).pose.pose.position
        def near_end(row):
            return math.hypot(row[1]-end.x, row[2]-end.y) < .02
        node.wait(lambda: all(rows and near_end(rows[-1]) for rows in reads.values()), 15,
                  "Find 和通行服务都收到转入 B 的目标车")
        node.destroy_timer(timer)
        timer = None
        # 反向车单独出现、空数组、过期的同向车、停止发布，均应保留 B 的坐标。
        cutoff = time.monotonic()
        stale = detection(0., 2.45, math.pi/2, True)
        stale.pose.header.stamp.sec -= 3
        def publish_invalid():
            elapsed = time.monotonic() - cutoff
            if elapsed < .7:
                cars = [detection(0., 2.45, -math.pi/2, False)]
            elif elapsed < 1.4:
                cars = [stale]
            elif elapsed < 2.1:
                cars = []
            else:
                return
            node.car_pub.publish(CarDetectArray(results=cars))
        timer = node.create_timer(.1, publish_invalid)
        node.wait(lambda: all(rows[-1][0] > cutoff + 3.3 for rows in reads.values()), 12,
                  "丢失目标后复查 Find 和通行服务")
        for key, rows in reads.items():
            assert all(near_end(row) for row in rows if row[0] > cutoff), (key, rows)
        node.log("目标车从 A 转入 B，反向、过期、空帧及停发均沿用最近确认坐标",
                 find=list(reads["Find"][-1][1:]), robot=list(reads["robot"][-1][1:]))
    finally:
        if timer is not None:
            node.destroy_timer(timer)
        cancel = handle.cancel_goal_async()
        node.wait(cancel.done, 5, "取消重复找点")
        node.wait(result.done, 8, "重复找点结束")
        strategy("car_robot")
        for sub in subs:
            node.destroy_subscription(sub)
