"""ROS 2 联调。只能在测试域的 fake_sensor_publisher 模拟底盘上运行。"""
import os, math, json, time, sys, csv
from time import monotonic as now
from pathlib import Path as File
from math import hypot, atan2, cos, sin, pi, degrees, radians
import rclpy, tf2_ros
from rclpy.node import Node
from rclpy.action import ActionClient
from rclpy.qos import QoSProfile, DurabilityPolicy, ReliabilityPolicy
from geometry_msgs.msg import (Polygon, Point32, PoseStamped, PoseArray, Twist,
    PolygonStamped, PoseWithCovarianceStamped, Vector3)
from nav_msgs.msg import Path, Odometry
from nav2_msgs.action import NavigateThroughPoses
from nav2_msgs.msg import Costmap
from nav2_msgs.srv import LoadMap
from garage_utils_msgs.msg import Polygons
from garage_utils_msgs.action import GarageVehicleAvoidance, ComputeRightEdgePath
from garage_road_model.msg import RoadModelArray
from capella_ros_msg.action import FindCarAvoidancePoint, Welt
from capella_ros_msg.msg import CarDetectSingle, CarDetectArray, LaneCenterPaths
from capella_ros_msg.srv import IsCarPassable
from action_msgs.msg import GoalStatusArray
from std_srvs.srv import Trigger
from visualization_msgs.msg import Marker

def box(a,b,c,d):
    return [(a,b),(c,b),(c,d),(a,d)]

def lane(w=4.,y=0,x1=-14,x2=14):
    return box(x1,y-w/2,x2,y+w/2)

def polygon(xys):
    return Polygon(points=[Point32(x=float(x),y=float(y)) for x,y in xys])

def xyz(p):
    return [round(v,4) for v in (p.position.x,p.position.y,2*atan2(p.orientation.z,p.orientation.w))]

def delta(a,b):
    return abs((a-b+pi)%(2*pi)-pi)

def dist(a,b):
    return math.dist(a[:2],b[:2])

def cell(cm,x,y):
    if cm is None: return -1
    m=cm.metadata
    u,v=[math.floor((a-b)/m.resolution) for a,b in zip((x,y),(m.origin.position.x,m.origin.position.y))]
    if 0<=u<m.size_x and 0<=v<m.size_y: return int(cm.data[u+v*m.size_x])
    return -1

L=[(-13.,0.),(0.,0.),(13.,0.)]
NEAR=box(-16,-9,16,0)
BOTH=box(-16,-10,16,10)
ACT={'nav':(NavigateThroughPoses,'/navigate_through_poses'),'garage':(GarageVehicleAvoidance,'/garage_vehicle_avoidance'),
     'edge':(ComputeRightEdgePath,'/compute_right_edge_path_action_server'),'find':(FindCarAvoidancePoint,'/find_car_avoidance_point_action'),
     'welt':(Welt,'/welt_model_node'),'follow':(None,'/follow_path')}

class Lab(Node):
    def __init__(self):
        if os.getenv('ROS_DOMAIN_ID') not in ('191','188') or os.getenv('GAZEBO_OR_FAKE')!='fake':
            raise RuntimeError('仅用于隔离的 ROS 191 或 188 仿真域')
        super().__init__('navlab_191_client')
        self.tf=tf2_ros.Buffer()
        self.listener=tf2_ros.TransformListener(self.tf,self)
        self.t0=now()
        self.out=None
        self.events=[]
        self.live=False
        self.vehicles=[]
        self.still=[]
        self.data={}
        self.pending=[]
        self.scene=None
        self.cmd=[0.,0.]
        self.tag='idle'
        self.states={}
        self.ac={}
        self.rows=[]
        self.clients_by_name={}
        self.rid=0
        self.q=QoSProfile(depth=1,durability=DurabilityPolicy.TRANSIENT_LOCAL)
        self.pub={}
        for name,typ in [('initialpose',PoseWithCovarianceStamped),('car_information',CarDetectArray),('car_information_all',CarDetectArray),
           ('vehicle_avoidance_stop_points',PoseArray),('cleaning_tool_retraction_areas',Polygons),('garage_polygons',Polygons),('centerlines',LaneCenterPaths)]:
            self.pub[name]=self.create_publisher(typ,'/'+name,10 if name.startswith(('car_','initial')) else self.q)
        for key,(typ,topic) in ACT.items():
            if typ: self.ac[key]=ActionClient(self,typ,topic)
            self.create_subscription(GoalStatusArray,topic+'/_action/status',lambda s,k=key:self.status(k,s),10)
        for name,typ,key in [('global_costmap/costmap_raw',Costmap,'g'),('local_costmap/costmap_raw',Costmap,'l'),
               ('global_costmap/published_footprint',PolygonStamped,'fp'),('garage_road_models',RoadModelArray,'roads'),('odom',Odometry,'odom'),('garage_path',Path,'path')]:
            self.create_subscription(typ,'/'+name,lambda s,k=key:self.data.update({k:s,k+'_t':now()}),self.q if key=='roads' else QoSProfile(depth=2,reliability=ReliabilityPolicy.BEST_EFFORT))
        self.create_subscription(Twist,'/cmd_vel',lambda m:setattr(self,'cmd',[m.linear.x,m.angular.z]),10)
        self.create_subscription(Marker,'/marker_selected_parking_point',self.marker,10)
        for name,svc in [('check_car_passable',IsCarPassable),('map_server/load_map',LoadMap)]+[('lifecycle_manager_'+n+'/is_active',Trigger) for n in ('localization','navigation','garage_avoidance')]:
            self.clients_by_name[name]=self.create_client(svc,'/'+name)
        self.create_timer(.1,self.tick)
        self.wait(lambda: self.robot() and all(k in self.data for k in ('fp','g','l','odom')),45,'TF、里程计、代价图')
        self.wait(lambda: any(n.startswith('fake_sensor') for n,ns in self.get_node_names_and_namespaces()),5,'模拟底盘')
        for name in self.clients_by_name:
            if name.endswith('is_active'):
                self.wait(lambda:self.call(name,Trigger.Request(),6).success,50,name)
        for k,a in self.ac.items(): self.wait(a.server_is_ready,12,k)
        print('READY',self.robot(),xyz_fp(self.data['fp']),flush=True)

    def dt(self):
        return round(now()-self.t0,3)

    def record(self,key,val):
        if self.live:
            self.events.append([self.dt(),key,val])
            print(*self.events[-1],flush=True)

    def marker(self,m):
        if m.action==Marker.ADD: self.record('target',xyz(m.pose))

    def status(self,key,msg):
        if not msg.status_list: return
        s=msg.status_list[-1]
        sig=(bytes(s.goal_info.goal_id.uuid),s.status)
        if self.states.get(key)!=sig:
            self.states[key]=sig
            self.record(key,s.status)

    def robot(self):
        try:
            t=self.tf.lookup_transform('map','base_link',rclpy.time.Time()).transform
            return [round(t.translation.x,5),round(t.translation.y,5),round(2*atan2(t.rotation.z,t.rotation.w),5)]
        except tf2_ros.TransformException:
            return None

    def pose(self,x,y,yaw=0,z=0):
        p=PoseStamped()
        p.header.frame_id='map'
        p.header.stamp=self.get_clock().now().to_msg()
        p.pose.position.x=float(x)
        p.pose.position.y=float(y)
        p.pose.position.z=float(z)
        p.pose.orientation.z=sin(yaw/2)
        p.pose.orientation.w=cos(yaw/2)
        return p

    def car(self,x=5.,y=0.,w=1.8,v=None,length=4.5,ang=None,rear=None):
        rear=x<0 if rear is None else rear
        c=CarDetectSingle(pose=self.pose(x,y,(0 if rear else pi) if ang is None else ang,200 if rear else 100),
                          size=Vector3(x=float(length),y=float(w),z=1.6))
        c.speed.header.frame_id='base_link'
        c.speed.twist.linear.x=float((1 if rear else -1) if v is None else v)
        return c

    def cars(self,moving=(),still=()):
        self.vehicles=list(moving)
        self.still=list(still)
        self.record('cars',[len(moving),len(still)])
        self.publish_cars()

    def publish_cars(self):
        for c in self.vehicles+self.still:
            c.pose.header.stamp=c.speed.header.stamp=self.get_clock().now().to_msg()
        self.pub['car_information'].publish(CarDetectArray(results=self.vehicles))
        self.pub['car_information_all'].publish(CarDetectArray(results=self.vehicles+self.still))

    def tick(self):
        update=getattr(self,'car_motion',None)
        if update: update(self)
        self.publish_cars()
        if self.live and self.robot():
            o=self.data['odom'].twist.twist
            self.rows.append([self.dt(),self.tag,*self.robot(),round(o.linear.x,4),round(o.angular.z,4),
                              *[round(v,4) for v in self.cmd],len(self.vehicles),len(self.still),self.scene,json.dumps(
                              [[*xyz(v.pose.pose),round(v.size.x,2),round(v.size.y,2)] for v in self.vehicles+self.still])])

    def wait(self,fn,sec,why='等待'):
        end=now()+sec
        while rclpy.ok():
            x=fn()
            if x: return x
            if now()>=end: raise TimeoutError(why)
            rclpy.spin_once(self,timeout_sec=.025)

    def sleep(self,sec):
        end=now()+sec
        self.wait(lambda: now()>=end,sec+2)

    def call(self,key,req,sec=6):
        client=self.clients_by_name[key]
        self.wait(client.service_is_ready,sec,key)
        f=client.call_async(req)
        self.wait(f.done,sec,key)
        return f.result()

    def reset(self,x=0.,y=-.3,yaw=0.):
        self.car_motion=None
        self.cars()
        self.sleep(.25)
        self.wait(lambda: self.slow(),5,'上次运动尚未停止')
        p=self.pose(x,y,yaw)
        init=PoseWithCovarianceStamped()
        init.header=p.header
        init.pose.pose=p.pose
        for i in [0,7,35]: init.pose.covariance[i]=.01
        self.pub['initialpose'].publish(init)
        self.wait(lambda: (r:=self.robot()) and dist(r,[x,y])<.025 and delta(r[2],yaw)<.025,4,'重置位姿')
        self.sleep(.52)

    def slow(self):
        o=self.data['odom'].twist.twist
        return abs(o.linear.x)<.015 and abs(o.angular.z)<.02

    def load(self,name,probes=()):
        if self.scene!=name:
            self.record('load',name)
            res=self.call('map_server/load_map',LoadMap.Request(map_url=str(File('maps/'+name+'.yaml').resolve())))
            if res.result!=0: raise ValueError(f'地图加载失败 {name} {res.result}')
            self.sleep(.56)
            self.scene=name
        for x,y,blocked in probes:
            for k in 'gl':
                if k=='l' and cell(self.data[k],x,y)<0: continue
                self.wait(lambda: cell(self.data[k],x,y)==254 if blocked else 0<=cell(self.data[k],x,y)<253,4,f'{name} {k} {x} {y} 占用值与地图不一致')
            self.record('cell',[x,y,cell(self.data['g'],x,y),cell(self.data['l'],x,y)])

    def config(self,polys=None,lines=None,points=(),bans=()):
        self.geo=[lane()] if polys is None else polys
        self.lines=[L] if lines is None else lines
        self.pg=list(map(polygon,self.geo))
        prev=self.data.get('roads_t',0)
        self.presets(points,bans,0)
        h=self.pose(0,0).header
        self.pub['garage_polygons'].publish(Polygons(polygons=self.pg))
        self.pub['centerlines'].publish(LaneCenterPaths(paths=[Path(header=h,poses=[self.pose(*pt) for pt in ln]) for ln in self.lines]))
        self.sleep(.48)
        self.road_update=self.data.get('roads_t',0)>prev
        self.models=[m.source_index for m in self.data['roads'].roads] if 'roads' in self.data else []
        self.rid+=1

    def presets(self,points=(),bans=(),delay=.18):
        self.points=list(points)
        self.bans=list(bans)
        self.pub['vehicle_avoidance_stop_points'].publish(PoseArray(header=self.pose(0,0).header,poses=[self.pose(*pt).pose for pt in points]))
        self.pub['cleaning_tool_retraction_areas'].publish(Polygons(polygons=list(map(polygon,bans))))
        if delay: self.sleep(delay)


    def check(self,car=None,park=False,r=None):
        req=IsCarPassable.Request(robot_pose=self.pose(*(r or self.robot())),car_pose=car.pose,size=car.size,find_parking_point=park)
        return self.call('check_car_passable',req).is_car_passable

    def send(self,key,goal):
        def feedback(msg):
            if key=='garage' and self.tag!='g'+str(msg.feedback.state):
                self.tag='g'+str(msg.feedback.state)
                self.record('state',msg.feedback.state)
        f=self.ac[key].send_goal_async(goal,feedback_callback=feedback)
        self.wait(f.done,8,'发出 '+key)
        gh=f.result()
        if not gh.accepted: raise RuntimeError(key+' goal rejected')
        pair=(gh,gh.get_result_async())
        self.pending.append(pair)
        return pair

    def result(self,pair,sec=8):
        self.wait(pair[1].done,sec,'Action 结束')
        self.pending.remove(pair)
        res=pair[1].result()
        return res.status,res.result

    def cancel(self,pair):
        if not pair[1].done():
            self.record('cancel',self.tag)
            c=pair[0].cancel_goal_async()
            self.wait(c.done,6,'取消')
        return self.result(pair,10)

    def find(self,car=None,far=True):
        car=car or self.car()
        goal=FindCarAvoidancePoint.Goal(polygons=self.pg,car_pose=car.pose,car_size=car.size,enable_far_side=far)
        status,a=self.result(self.send('find',goal),9)
        return dict(status=status,side=a.side,p=xyz(a.pose.pose) if a.side else None,kind=int(a.pose.pose.position.z))

    def edge(self,car):
        status,a=self.result(self.send('edge',ComputeRightEdgePath.Goal(polygons=self.pg,car_pose=car.pose)),10)
        path=[xyz(p.pose) for p in a.path.poses]
        return dict(status=status,ok=a.success,n=len(path),reason=a.reason,path=path)

    def avoid(self,car):
        self.tag='garage'
        g=GarageVehicleAvoidance.Goal(polygons=self.pg,cars_information=CarDetectArray(results=[car]))
        return self.send('garage',g)

    def nav(self,points):
        self.tag='nav'
        g=NavigateThroughPoses.Goal(poses=[self.pose(*p,z=i) for i,p in enumerate(points)])
        return self.send('nav',g)

    def begin(self,name):
        self.name=name
        self.t0=now()
        self.tag='ready'
        self.rows=[]
        self.events=[]
        self.live=True
        self.record('start',self.robot())

    def end(self,**kwargs):
        self.record('end',self.robot())
        self.live=False
        with open('evidence/'+self.name+'.csv','w') as f:
            writer=csv.writer(f)
            writer.writerow('t,phase,x,y,yaw,odom_v,odom_w,cmd_v,cmd_w,moving,static,map,car_boxes'.split(','))
            writer.writerows(self.rows)
        write(self.name,events=self.events,points=self.points,bans=self.bans,geometry=self.geo,
              centerlines=self.lines,road_index=self.models,domain=os.environ['ROS_DOMAIN_ID'],**kwargs)

def write(name,**kwargs):
    File('evidence/'+name+'.json').write_text(json.dumps(kwargs,ensure_ascii=False,indent=2)+'\n')
    print('SAVED',name)

def xyz_fp(fp):
    return [(round(p.x,3),round(p.y,3)) for p in fp.polygon.points]

def main(fn):
    rclpy.init()
    n=Lab()
    try: fn(n)
    finally:
        n.live=False
        for pair in list(n.pending):
            try: n.cancel(pair)
            except Exception as e: print(e)
        n.cars()
        n.sleep(.3)
        n.destroy_node()
        rclpy.shutdown()

def probe(n):
    n.reset()
    n.load('open')
    n.config()
    print('baseline',n.robot(),n.models,xyz_fp(n.data['fp']),n.check(n.car()),n.find())
    n.presets([(-3,-1.35,pi/2)])
    print('in',n.find())
    n.presets([(-3,-2.8,pi/2)])
    print('out',n.find())
    n.presets([], [NEAR])
    print('far',n.find())
    n.presets([], [BOTH])
    print('none',n.find())
    n.load('lane22',[(0,1.3,True)])
    n.config([lane(2.2)])
    print('narrow',n.check(n.car()),n.check(n.car(),True),n.find())
    n.load('open',[(0,1.3,False)])
    n.config()
    n.begin('smoke')
    pair=n.nav([(2,-.3),(4,-.3)])
    n.sleep(4)
    print(n.robot(),n.cmd,n.cancel(pair)[0])
    n.end()

if __name__=='__main__': main(probe)
