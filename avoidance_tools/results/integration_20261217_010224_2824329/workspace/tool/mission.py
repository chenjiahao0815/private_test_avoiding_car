#!/usr/bin/env python3
"""上位机测试调度。车辆消息只订阅，不自行发布。"""
import argparse
import json
import math
import time
from pathlib import Path
import rclpy
from rclpy.node import Node
from rclpy.action import ActionClient
from rclpy.qos import QoSProfile, DurabilityPolicy
from geometry_msgs.msg import Point32, Polygon, PoseStamped, PoseArray
from capella_ros_msg.msg import CarDetectArray
from capella_ros_msg.srv import IsCarPassable
from garage_utils_msgs.msg import Polygons
from garage_utils_msgs.action import GarageVehicleAvoidance
from nav2_msgs.action import NavigateThroughPoses
from tf2_ros import Buffer, TransformListener, TransformException


class Mission(Node):
    def __init__(self, args):
        super().__init__('avoidance_test_mission')
        self.args = args
        self.scene = json.loads(Path(args.scene).read_text())
        self.route = self.scene['route']
        self.index = 0
        self.cars, self.received = [], 0.0
        self.handles = []
        self.events = []
        self.out = Path(args.output)
        self.out.mkdir(parents=True, exist_ok=True)
        self.tf = Buffer()
        self.listener = TransformListener(self.tf, self)
        self.nav = ActionClient(self, NavigateThroughPoses, '/navigate_through_poses')
        self.avoid = ActionClient(self, GarageVehicleAvoidance, '/garage_vehicle_avoidance')
        self.check = self.create_client(IsCarPassable, '/check_car_passable')
        self.create_subscription(CarDetectArray, '/car_information', self.on_cars, 10)
        qos = QoSProfile(depth=1, durability=DurabilityPolicy.TRANSIENT_LOCAL)
        self.polygons = [Polygon(points=[Point32(x=float(x), y=float(y)) for x,y in p])
                         for p in self.scene['polygons']]
        self.roads = self.create_publisher(Polygons, '/garage_polygons', qos)
        self.points = self.create_publisher(PoseArray, '/vehicle_avoidance_stop_points', qos)
        self.restrict = self.create_publisher(Polygons, '/cleaning_tool_retraction_areas', qos)
        self.create_timer(1., self.publish_scene)

    def event(self, name, **details):
        item = dict(event=name, time=time.time(), pose=self.robot(), **details)
        self.events.append(item)
        (self.out/'events.json').write_text(json.dumps(self.events, ensure_ascii=False, indent=2))
        print(json.dumps(item, ensure_ascii=False), flush=True)

    def on_cars(self, msg):
        self.cars, self.received = msg.results, time.monotonic()

    def robot(self):
        try:
            t = self.tf.lookup_transform('map', 'base_link', rclpy.time.Time())
            if abs((self.get_clock().now()-rclpy.time.Time.from_msg(t.header.stamp)).nanoseconds) > 2e9:
                return None
            p,q = t.transform.translation,t.transform.rotation
            return [p.x,p.y,math.atan2(2*(q.w*q.z+q.x*q.y),1-2*(q.y*q.y+q.z*q.z))]
        except TransformException:
            return None

    def pose(self, xyz):
        x,y,yaw = xyz
        p = PoseStamped()
        p.header.frame_id = 'map'
        p.header.stamp = self.get_clock().now().to_msg()
        p.pose.position.x,p.pose.position.y = float(x),float(y)
        p.pose.orientation.z,p.pose.orientation.w = math.sin(yaw/2),math.cos(yaw/2)
        return p

    def publish_scene(self):
        self.roads.publish(Polygons(polygons=self.polygons))
        points = PoseArray()
        points.header.frame_id = 'map'
        points.header.stamp = self.get_clock().now().to_msg()
        points.poses = [self.pose(p).pose for p in self.scene.get('parking_points', [])]
        self.points.publish(points)
        self.restrict.publish(Polygons())

    def wait(self, predicate, seconds, label):
        end = time.monotonic()+seconds
        while rclpy.ok() and time.monotonic() < end:
            rclpy.spin_once(self, timeout_sec=.05)
            if predicate():
                return
        raise TimeoutError(label)

    def send(self, client, goal):
        request = client.send_goal_async(goal)
        self.wait(request.done, 15, '动作接收超时')
        handle = request.result()
        if not handle.accepted:
            raise RuntimeError('动作被拒绝')
        self.handles.append(handle)
        return handle, handle.get_result_async()

    def stationary(self):
        sample, since = None, time.monotonic()
        def stable():
            nonlocal sample,since
            p=self.robot()
            if p is None:
                sample=None
            elif sample is None or math.dist(p[:2],sample[:2])>.02 or abs(math.remainder(p[2]-sample[2],math.tau))>.025:
                sample,since=p,time.monotonic()
            elif time.monotonic()-since>.7:
                return True
            return False
        self.wait(stable, 25, '取消导航后未停稳')

    def run(self):
        self.wait(lambda: self.robot() and self.check.service_is_ready() and self.nav.server_is_ready() and self.avoid.server_is_ready(),90,'等待 TF、Nav2、避车服务')
        self.publish_scene()
        self.event('READY_IDLE', hint='机器人保持原地。按回车开始导航。' if not self.args.start else '自动开始导航')
        if not self.args.start:
            input()
        self.wait(lambda: self.robot() is not None, 15, "开始导航前等待新鲜 TF")
        encounters=0
        deadline=time.monotonic()+self.args.timeout
        while time.monotonic()<deadline:
            nav,done=self.send(self.nav,NavigateThroughPoses.Goal(poses=[self.pose(p) for p in self.route[self.index:]]))
            self.event('NAVIGATION_STARTED', first_index=self.index)
            interrupted=False
            last_check=0.
            while not done.done():
                rclpy.spin_once(self,timeout_sec=.05)
                now=time.monotonic()
                if now>deadline:
                    raise TimeoutError('任务总时长超限')
                p=self.robot()
                if not p:
                    continue
                if self.index<len(self.route)-1 and math.dist(p[:2],self.route[self.index][:2])<.7:
                    self.index+=1
                if not self.cars or now-self.received>1. or now-last_check<.5:
                    continue
                last_check=now
                car=min(self.cars,key=lambda c:math.hypot(c.pose.pose.position.x-p[0],c.pose.pose.position.y-p[1]))
                if math.hypot(car.pose.pose.position.x-p[0],car.pose.pose.position.y-p[1])>10:
                    continue
                query=self.check.call_async(IsCarPassable.Request(robot_pose=self.pose(p),car_pose=car.pose,size=car.size,find_parking_point=False))
                self.wait(query.done,10,'通行查询超时')
                if query.result().is_car_passable or done.done():
                    continue
                cancel=nav.cancel_goal_async()
                self.wait(cancel.done,10,'导航取消请求超时')
                self.wait(done.done,20,'导航取消结果超时')
                if done.result().status!=5:
                    raise RuntimeError('导航没有确认取消')
                self.stationary()
                self.event('NAVIGATION_CANCELED')
                if not self.cars or time.monotonic()-self.received>1.:
                    interrupted=True
                    break
                goal=GarageVehicleAvoidance.Goal(polygons=self.polygons,cars_information=CarDetectArray(results=list(self.cars)))
                _,avoid_done=self.send(self.avoid,goal)
                self.event('AVOIDANCE_STARTED',hint='在 RViz 保留车，停车后删除车模拟驶离。')
                self.wait(avoid_done.done,240,'避车动作超时')
                result=avoid_done.result()
                self.event('AVOIDANCE_FINISHED',status=result.status,success=result.result.success,reason=result.result.reason)
                if result.status!=4 or not result.result.success:
                    raise RuntimeError('避车动作失败')
                # 旧行为树60秒总超时会返回成功。车辆仍在时保持等待。
                self.wait(lambda: not self.cars or time.monotonic()-self.received>1.,120,'动作成功后车辆仍在，不恢复原导航')
                encounters+=1
                interrupted=True
                break
            if interrupted:
                continue
            if done.result().status!=4:
                raise RuntimeError('导航未成功')
            self.stationary()
            p=self.robot()
            error=math.dist(p[:2],self.route[-1][:2])
            if error>.7:
                raise RuntimeError(f'终点误差过大 {error}')
            self.event('PASS',encounters=encounters,error_m=error)
            return
        raise TimeoutError('任务超时')


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('scene',help='JSON 包含 route、polygons、可选 parking_points')
    parser.add_argument('--start',action='store_true',help='就绪后自动发导航，默认按回车')
    parser.add_argument('--timeout',type=float,default=900)
    parser.add_argument('--output',default='mission_result')
    args,ros=parser.parse_known_args()
    rclpy.init(args=ros)
    node=Mission(args)
    code=0
    try:
        node.run()
    except (Exception,KeyboardInterrupt) as exc:
        node.event('FAIL',reason=str(exc));code=1
    finally:
        for h in node.handles:
            if h.status in (1,2):
                rclpy.spin_until_future_complete(node,h.cancel_goal_async(),timeout_sec=2)
        node.destroy_node()
        rclpy.shutdown()
    return code

if __name__=='__main__':
    raise SystemExit(main())
