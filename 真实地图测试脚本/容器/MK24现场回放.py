"""MK24 任务 227。分别核对靠右 Action、真实 FollowPath 执行轨迹和完整避车 Action。"""
import math
import time

from action_msgs.msg import GoalStatus, GoalStatusArray
from capella_ros_msg.msg import CarDetectArray, LaneCenterPaths
from garage_utils_msgs.action import ComputeRightEdgePath, GarageVehicleAvoidance
from nav2_msgs.action import FollowPath
from nav2_msgs.msg import Costmap
from nav_msgs.msg import Path
from rcl_interfaces.msg import Parameter, ParameterType, ParameterValue
from rcl_interfaces.srv import SetParameters
from rclpy.action import ActionClient
from rclpy.qos import DurabilityPolicy, QoSProfile, ReliabilityPolicy


def max_approach(points, car):
    """相对同一辆车，按连续线段计算相比此前最远位置的最大靠近量。"""
    peak = math.dist(points[0], car)
    retreat = 0.
    for a, b in zip(points, points[1:]):
        dx, dy = b[0]-a[0], b[1]-a[1]
        sq = dx*dx + dy*dy
        t = 0. if sq == 0 else max(0., min(1., ((car[0]-a[0])*dx + (car[1]-a[1])*dy)/sq))
        retreat = max(retreat, peak - math.dist((a[0]+t*dx, a[1]+t*dy), car))
        peak = max(peak, math.dist(b, car))
    return retreat


def replay(node, field, polygons):
    latched = QoSProfile(depth=1, durability=DurabilityPolicy.TRANSIENT_LOCAL)
    lanes = node.create_publisher(LaneCenterPaths, '/centerlines', latched)
    paths = []
    for xy in field['centerlines']:
        path = Path(header=node.stamp(0, 0).header)
        path.poses = [node.stamp(x, y) for x, y in xy]
        paths.append(path)
    lanes.publish(LaneCenterPaths(paths=paths))
    params = node.create_client(SetParameters, '/robot_avoidance_node/set_parameters')
    assert params.wait_for_service(timeout_sec=10)
    setting = Parameter(name='passability_centerline_strategy', value=ParameterValue(
        type=ParameterType.PARAMETER_STRING, string_value='car'))
    future = params.call_async(SetParameters.Request(parameters=[setting]))
    node.wait(future.done, 10, '设置现场 car 策略')
    assert future.result().results[0].successful
    node.right_edge_path = None
    node.create_subscription(Path, '/garage_path', node.on_right_edge_path, 10)
    node.find_status = {}
    node.create_subscription(GoalStatusArray, '/find_car_avoidance_point_action/_action/status',
                             lambda m: node.record_status(m, node.find_status), latched)
    all_cars = node.create_publisher(CarDetectArray, '/car_information_all', 10)
    timer = node.create_timer(.1, lambda: all_cars.publish(node.cars()) if node.car else None)

    def send(client, goal):
        assert client.wait_for_server(timeout_sec=15)
        pending = client.send_goal_async(goal)
        node.wait(pending.done, 10, '接收 Action')
        handle = pending.result()
        assert handle.accepted
        node.handles.append(handle)
        return handle, handle.get_result_async()

    car = field['car_start']
    start = node.robot()[:2]
    # 现场导航早已运行，隔离容器冷启动时先等到和靠右节点相同的地图输入。
    node.costmap = None
    costmap_sub = node.create_subscription(Costmap, '/global_costmap/costmap_raw', node.on_costmap,
                                           QoSProfile(depth=1, reliability=ReliabilityPolicy.BEST_EFFORT))
    node.wait(lambda: node.costmap is not None and node.footprint, 30, '全局代价地图和机器人轮廓就绪')
    node.destroy_subscription(costmap_sub)
    node.car = car
    edge = ActionClient(node, ComputeRightEdgePath, '/compute_right_edge_path_action_server')
    _, result = send(edge, ComputeRightEdgePath.Goal(polygons=polygons.polygons, car_pose=node.stamp(*car, z=200.)))
    node.wait(result.done, 20, '生成现场靠右路径')
    computed = result.result().result
    assert computed.success, computed.reason
    xy = [(p.pose.position.x, p.pose.position.y) for p in computed.path.poses]
    assert len(xy) >= 2
    new = max_approach([start, *xy], car[:2])
    old = max_approach([start, *field['historical_path']], car[:2])
    errors = []
    node.log('现场路径对照', original_points=len(field['historical_path']), new_points=len(xy),
             original_return_m=old, new_return_m=new, path=xy)
    if old < 4. or new > .40001 or min(y for x, y in xy) >= start[1]-1:
        errors.append('靠右路径未保留远离来车的有效段，或包含折返')

    follow = ActionClient(node, FollowPath, '/follow_path')
    first = len(node.trace)
    node.log('跟踪新的靠右路径', target=xy[-1])
    handle, result = send(follow, FollowPath.Goal(path=computed.path, controller_id='FollowPath'))
    node.wait(result.done, 90, 'FollowPath 执行完成')
    status = result.result().status
    end = node.settle()
    trace = [start] + [row[1:3] for row in node.trace[first:]]
    approach = max_approach(trace, car[:2])
    node.log('跟踪结果', status=status, end=end, remaining=math.dist(end[:2], xy[-1]),
             peak_return_m=approach, trace_samples=len(trace)-1)
    if status != GoalStatus.STATUS_SUCCEEDED or math.dist(end[:2], xy[-1]) > .6:
        errors.append('FollowPath 未到达靠右路径终点')
    if approach > .6:  # 包含路径的 0.4 m 容差以及 0.2 m 跟踪误差
        errors.append('实际轨迹向来车折回超过 0.6 m')

    # 回到同一现场起点，由完整避车树决定 Find / 靠右 / Welt；如现场一样在 67 秒取消。
    node.car = None
    node.localize()
    node.right_edge_path = None
    first = len(node.trace)
    node.car = car
    node.wait(lambda: node.last_car_sample and
              abs(node.last_car_sample.results[0].pose.pose.position.y-car[1]) < .01, 3, '来车观测')
    states = []
    def feedback(msg):
        state = int(msg.feedback.state)
        if not states or states[-1] != state:
            states.append(state)
    assert node.avoid.wait_for_server(timeout_sec=15)
    pending = node.avoid.send_goal_async(
        GarageVehicleAvoidance.Goal(polygons=polygons.polygons, cars_information=node.cars()),
        feedback_callback=feedback)
    node.wait(pending.done, 10, '完整避车启动')
    handle = pending.result()
    assert handle.accepted
    node.handles.append(handle)
    result = handle.get_result_async()
    t0 = time.monotonic()
    updated = False
    def finished():
        nonlocal updated
        if not updated and time.monotonic()-t0 >= 30.:
            node.car = field['car_update']
            updated = True
        return result.done() or time.monotonic()-t0 >= 67.
    node.wait(finished, 73, '回放持续车辆观测')
    canceled = not result.done()
    if canceled:
        response = handle.cancel_goal_async()
        node.wait(response.done, 5, '现场上位机取消')
        node.wait(result.done, 10, '取消生效')
    status = result.result().status
    parked = GoalStatus.STATUS_SUCCEEDED in node.find_status.values()
    follow_trace = [row[1:3] for row in node.trace[first:]]
    target = node.right_edge_path[-1] if node.right_edge_path else None
    end = node.robot()
    car_age = node.now() - node.last_car_stamp
    car_present = bool(node.last_car_sample.results) and car_age < 1.
    node.log('完整避车结果', status=status, edge_target=target,
             distance_to_edge_target=math.dist(end[:2], target) if target else None,
             real_travel_m=sum(math.dist(a, b) for a, b in zip(follow_trace, follow_trace[1:])), client_cancel=canceled, elapsed=time.monotonic()-t0,
             car_updated=updated, car_still_present=car_present, last_car_age_seconds=car_age,
             find_succeeded=parked, states=states,
             edge_points=len(node.right_edge_path or []), end=node.robot())
    if not node.find_status:
        errors.append('未观察到 Find Action，无法确认避车执行分支')
    if not car_present:
        errors.append('回放结束前缺少有效车辆观测')
    if field['record_find'] and (not target or parked):
        errors.append('现场 Find 结果重放未进入预期的靠右分支')
    if not canceled and status != GoalStatus.STATUS_SUCCEEDED:
        errors.append('完整避车 Action 自行失败')
    if not canceled and status == GoalStatus.STATUS_SUCCEEDED and not parked:
        errors.append('来车仍在且 Find 未找到停靠点，完整避车却已成功结束')
    if canceled and status != GoalStatus.STATUS_CANCELED:
        errors.append('完整避车未响应现场取消')
    node.car = None
    node.destroy_timer(timer)
    if errors:
        raise AssertionError('；'.join(errors))


def serve_recorded_find():
    """复用现场每轮 Find 的失败结果及延迟，导航、靠右和避车树仍执行真实代码。"""
    import json
    import os
    from pathlib import Path as FilePath
    import rclpy
    from capella_ros_msg.action import FindCarAvoidancePoint
    from rclpy.action import ActionServer, CancelResponse
    from rclpy.callback_groups import ReentrantCallbackGroup
    from rclpy.executors import MultiThreadedExecutor
    from rclpy.node import Node

    delays = json.loads(FilePath(os.environ['SCENE_GEOMETRY']).read_text())['find_abort_seconds']
    assert delays and min(delays) > 0
    count = 0

    def execute(handle):
        nonlocal count
        index = count
        count += 1
        delay = delays[min(index, len(delays)-1)]
        print(f'重放 Find 第 {count} 轮，{delay:.3f}s 后返回未找到', flush=True)
        deadline = time.monotonic() + delay
        while time.monotonic() < deadline and not handle.is_cancel_requested:
            time.sleep(.025)
        if handle.is_cancel_requested:
            handle.canceled()
        else:
            handle.abort()
        return FindCarAvoidancePoint.Result()

    rclpy.init()
    node = Node('mk24_recorded_find')
    action = ActionServer(node, FindCarAvoidancePoint, '/find_car_avoidance_point_action', execute,
                          callback_group=ReentrantCallbackGroup(), cancel_callback=lambda _: CancelResponse.ACCEPT)
    executor = MultiThreadedExecutor(num_threads=3)
    executor.add_node(node)
    try:
        executor.spin()
    finally:
        executor.shutdown()
        action.destroy()
        node.destroy_node()
        rclpy.try_shutdown()


if __name__ == '__main__':
    serve_recorded_find()
