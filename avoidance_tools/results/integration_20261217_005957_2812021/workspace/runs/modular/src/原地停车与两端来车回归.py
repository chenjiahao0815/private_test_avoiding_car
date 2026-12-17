"""用 MK38 道路模型、Nav2 代价地图和 fake 定位，固定复测两次原位停车故障。"""
import math

import yaml

from action_msgs.msg import GoalStatus
from capella_ros_msg.action import FindCarAvoidancePoint, Welt
from capella_ros_msg.msg import CarDetectArray, CarDetectSingle
from capella_ros_msg.srv import IsCarPassable
from garage_utils_msgs.action import GarageVehicleAvoidance
from geometry_msgs.msg import PoseWithCovarianceStamped, Vector3
from rclpy.action import ActionClient


def run(host):
    host.report.update(mode="inplace", goals=0)
    host.initialize()
    find = ActionClient(host, FindCarAvoidancePoint, "/find_car_avoidance_point_action")
    welt = ActionClient(host, Welt, "/welt_model_node")
    host.wait(lambda: find.server_is_ready() and welt.server_is_ready(), 15, "找点和贴边服务")
    params = yaml.safe_load((host.out/"params/welt_model/config/params.yaml").read_text())
    angle_tolerance = params["welt_model_node"]["ros__parameters"]["angle_tolerance"]
    size = Vector3(x=4.5, y=1.8)
    x, y = 11.091085, -13.740256
    south = (7.736866, -23.166607, 0.)
    north = (10.92, -8.13, 0.)

    def passable(car):
        req = IsCarPassable.Request(robot_pose=host.stamp(host.robot()), car_pose=host.stamp(car),
                                    size=size, find_parking_point=True)
        future = host.service.call_async(req)
        host.wait(future.done, 8, "实际位姿通行复查")
        return future.result().is_car_passable

    def execute(client, goal, timeout=15):
        _, result = host.send(client, goal)
        host.wait(result.done, timeout, type(goal).__name__)
        reply = result.result()
        assert reply.status == GoalStatus.STATUS_SUCCEEDED, reply
        return reply.result

    def check_tree(car):
        # 只在任务里提供一次固定车观测，让行为树按正常无车时间结束等待。
        target = CarDetectSingle(pose=host.stamp(car), size=size)
        target.pose.pose.position.z = 100.
        target.speed.header.frame_id = "map"
        action = GarageVehicleAvoidance.Goal(polygons=host.polygons.polygons,
                                             cars_information=CarDetectArray(results=[target]))
        log = host.out/"welt.log"
        offset = log.stat().st_size
        start = len(host.commands)
        reply = execute(host.avoid, action, host.idle+15)
        assert reply.success
        records = log.read_bytes()[offset:].decode()
        assert "goal_type: current_position" in records and "moving mode:" not in records
        assert "实际停车位姿复查：可通行，进入等车" in (host.out/"garage.log").read_text()
        commands = host.commands[start:]
        assert commands and all(abs(v)+abs(w) < 1e-6 for _, v, w in commands)
        host.event("行为树正确传递原地停车点，复查通过并结束等车")

    def check(label, car, yaw, expected):
        host.phase = label
        initial = host.stamp((x, y, yaw))
        msg = PoseWithCovarianceStamped(header=initial.header)
        msg.pose.pose = initial.pose
        msg.pose.covariance[0] = msg.pose.covariance[7] = msg.pose.covariance[35] = .01
        host.init_pub.publish(msg)
        host.wait(lambda: (p := host.robot()) and math.dist(p[:2], (x, y)) < .005
                  and abs(math.remainder(p[2]-yaw, math.tau)) < .001, 10, label)
        host.settle()
        valid = passable(car)
        assert valid == (expected == "停稳"), (label, valid)
        goal = FindCarAvoidancePoint.Goal(polygons=host.polygons.polygons, car_pose=host.stamp(car),
                                           car_size=size, enable_far_side=False)
        answer = execute(find, goal)
        pos, q = answer.pose.pose.position, answer.pose.pose.orientation
        distance = math.hypot(pos.x-x, pos.y-y)
        target_yaw = 2*math.atan2(q.z, q.w)
        delta = math.remainder(target_yaw-yaw, math.tau)
        host.event(label, initial_pass=valid, car=car, source=pos.z, side=answer.side,
                   offset_m=round(distance, 4), target_yaw_deg=round(math.degrees(target_yaw), 3))
        assert answer.side == 1
        if expected == "换点":
            assert pos.z == 10 and distance > .5, label
            return
        assert pos.z == 40 and distance < .005 and abs(delta) <= math.pi/2, label
        start = len(host.commands)
        execute(welt, Welt.Goal(goal_pose=answer.pose))
        stop = host.settle()
        commands = host.commands[start:]
        assert commands and all(abs(v) < 1e-6 for _, v, _ in commands), label
        assert any(abs(w) > 1e-6 for _, _, w in commands) == (expected == "转向"), label
        assert math.dist(stop[:2], (x, y)) < .01, label
        assert abs(math.remainder(stop[2]-target_yaw, math.tau)) < angle_tolerance, label
        passed = passable(car)
        host.event("原地停车复查", passed=passed, turn_deg=round(math.degrees(
            math.remainder(stop[2]-yaw, math.tau)), 3))
        if not passed:
            assert expected == "转向", label
            retry = execute(find, goal).pose.pose.position
            assert retry.z == 10 and math.hypot(retry.x-x, retry.y-y) > .5, label
            host.event("转向后复查仍不通过，已换点", target=[retry.x, retry.y])

    check("南侧来车，原地静止循环位姿", south, -1.813357, "换点")
    check("北侧来车，掉头前的失败位姿", north, 1.397779, "换点")
    check("北侧来车，掉头后的失败位姿", north, -1.809571, "换点")
    check("车头朝北，原地可通行", north, 1.365086, "停稳")
    check_tree(north)
    check("车头朝南，原地可通行", south, -1.776506, "停稳")
    check("北侧来车，只需小角度转向", north, -1.87, "转向")
    service_log = (host.out/"robot_avoidance.log").read_text()
    assert "通行检查输入未就绪" not in service_log, "通行服务输入超时，本轮无效"
    host.report["result"] = "PASS"
