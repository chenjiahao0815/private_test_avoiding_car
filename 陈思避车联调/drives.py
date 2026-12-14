"""试验上位机。负责原任务、模拟交通及记录，不替换被测的 Action/通行服务。"""
from lab import *
import traceback

def ts(n,key,val=None,after=-1):
    return next((t for t,k,v in n.events if k==key and t>after and (val is None or val==v)),None)

def start(n,case,x=-2.,y=-.3,scene='open',width=4.,points=(),bans=(),end=14.,yaw=0.,geo=None,lines=None):
    n.reset(x,y,yaw)
    n.load(scene)
    n.config(geo or [lane(width,x2=end)],lines or [[(-13.,0.),(0.,0.),(end-.1,0.)]],points=points,bans=bans)
    n.begin(case)
    n.record('scene',scene)
    cells(n,scene)

def cells(n,name):
    for a,b,c,d in json.loads(File('maps/shapes.json').read_text())[name]:
        x=(a+c)*.5
        y=(b+d)*.5
        n.load(name,[(x,y,True)])

def load(n,name,probes=()):
    n.load(name,probes)
    cells(n,name)
    n.record('applied',name)

def finish(n,pair,timeout=44):
    status,result=n.result(pair,timeout)
    n.record('garage_result',[status,result.success,result.reason])
    n.sleep(.4)
    return status==4 and result.success

def stop(n,nav):
    status=n.cancel(nav)[0]
    n.wait(n.slow,4)
    n.sleep(.32)
    n.record('nav_stopped',[status,*n.robot()])
    if status!=5 or not n.slow(): raise RuntimeError('原任务未取消或底盘未停稳')

def resume(n,way):
    n.record('resume',way)
    pair=n.nav(way)
    status=n.result(pair,55)[0]
    n.sleep(.6)
    n.record('nav_result',[status,round(dist(n.robot(),way[-1]),3)])

def wait_park(n,pair,sec=47,after=-1):
    n.wait(lambda:ts(n,'welt',4,after) or ts(n,'welt',6,after) or pair[1].done(),sec,'贴边未结束')
    n.sleep(.6)
    n.record('park',n.robot())
    return n.robot()

def convoy(n,pair,rear,count=1):
    # 让车辆从停稳机器人的空余一侧驶过，动态发布真实位置和尺寸，方向按 map 设定。
    side=1 if n.robot()[1]<0 else -1
    sign=1 if rear else -1
    for i in range(count):
        v=2.2 if count==1 else 3.2
        w=[1.8,1.7,1.9,1.6,1.8][i%5]
        vehicle=n.car(-sign*8.,side*.87,w,sign*v,rear=rear)
        t0=now()
        def drive(b):
            vehicle.pose.pose.position.x=-sign*8.+sign*v*(now()-t0)
        n.car_motion=drive
        n.cars([vehicle])
        n.record('pass',[i+1,sign,v,w])
        n.sleep(16./v)
        n.car_motion=None
        n.cars()
        if pair[1].done(): break
        if i+1<count: n.sleep(.65)

def trigger(n,nav,car):
    n.cars([car])
    ok=n.check(car)
    n.record('can_pass',ok)
    if ok: raise RuntimeError('未触发，通行服务判为可通行')
    stop(n,nav)
    n.record('avoid_from',n.robot())
    return n.avoid(car)

def trip(n,case):
    rear=case in ('rear','rear_slot','outside','auto_rear','second_front','moving_after_static')
    scene={'front_slot':'slot_front','rear_slot':'slot_rear','column':'pillar','junction':'junction'}.get(case,'open')
    y=-.30
    pt=(3.2 if rear else -3.,-1.35,pi/2)
    if case=='front_slot': pt=(-3.5,-2.5,0.)
    if case=='rear_slot': pt=(3.4,-2.5,0.)
    if case=='outside': pt=(3.5,-3.,pi/4)
    auto=case in ('auto_front','auto_rear','column','junction','second_rear','second_front')
    start(n,case,scene=scene,y=y,points=[] if auto else [pt])
    way=[(0,y),(2,y),(5.,y)]
    if case in ('second_front','second_rear','static_transition'): way.append((8.,y))
    nav=n.nav(way)
    n.wait(lambda:n.robot()[0]>=-.35,16,'巡扫未前进')
    car=n.car(x=-8. if rear else 8.,y=.87,rear=rear)
    if case=='static_transition': car=n.car(3.5,0.)
    if case=='moving_after_static':
        load(n,'before_start',[(-8.,.87,True)])
        n.cars([],[n.car(-8.,.87,v=0.)])
        n.sleep(.7)
        load(n,'open',[(-8.,.87,False)])
    pair=trigger(n,nav,car)
    if case=='static_transition':
        n.wait(lambda:ts(n,'welt',2),8)
        n.sleep(1.7)
        car.speed.twist.linear.x=0.
        n.cars([],[car])
        load(n,'stopped',[(3.5,0.,True)])
        way=[(8.,y)]
    if case=='drop':
        n.cars()
        n.sleep(.5)
        n.cars([car])
    park=wait_park(n,pair)
    n.record('recheck',n.check(car,True))
    if case=='timeout':
        n.sleep(61.)
        n.record('after_61',pair[1].done())
        n.cars()
    elif case=='again':
        n.cars()
        n.sleep(10.)
        n.cars([car])
        n.sleep(7.)
        n.record('waiting',not pair[1].done())
        n.cars()
    elif case=='static_transition':
        car.speed.twist.linear.x=0.
        n.cars([],[car])
    elif case in ('rear','front','front_slot','rear_slot','convoy','auto_front','auto_rear','outside','moving_after_static'):
        convoy(n,pair,rear,5 if case=='convoy' else 1)
    else:
        n.sleep(.7)
        n.cars()
    if finish(n,pair,25):
        if case in ('second_rear','second_front'):
            n.record('resume_1',way)
            nav=n.nav(way)
            n.wait(lambda:abs(n.robot()[1])<.52 and n.robot()[0]<4.8,32,'未回到主路')
            c2=n.car(n.robot()[0]+(8. if rear else -8.),.85,rear=not rear)
            pair=trigger(n,nav,c2)
            wait_park(n,pair,after=ts(n,'resume_1'))
            n.cars()
            if not finish(n,pair): raise RuntimeError('第二次避车失败')
        if case=='resume_obstacle':
            load(n,'detour',[(1.,-.3,True)])
            way=[(5.,-.3)]
        if case!='timeout': resume(n,way)
    n.end(goal=way[-1],car_x=car.pose.pose.position.x)

def direct(n,case):
    if case in ('wide','static','static_adj','adjacent','guardrail'):
        wide=case=='wide'
        adj=case in ('static_adj','adjacent','guardrail')
        scene='detour' if case=='static' else ('separator' if case=='guardrail' else 'open')
        start(n,case,x=-4.,y=0.,scene=scene,width=6.5 if wide else 4.,
              geo=[lane(),lane(4.,4.)] if adj else None,lines=[L,[(-13.,4.),(13.,4.)]] if adj else None)
        way=[(5.,0.)]
        nav=n.nav(way)
        n.wait(lambda:n.robot()[0]>-3.85,15,'未前进')
        car=n.car(x=5.,y=4. if adj else 1.8)
        if case.startswith('static'): n.cars([],[n.car(x=1.,y=4. if adj else -.3,v=0.)])
        else:
            n.cars([car])
            n.record('can_pass',n.check(car))
        n.record('nav_result',[n.result(nav,43)[0],round(dist(n.robot(),way[-1]),3)])
        n.sleep(.4)
        n.end(goal=way[-1])
    else: raise KeyError(case)

def run(n):
    for case in sys.argv[1:]:
        print('RUN',case,flush=True)
        try:
            if case in ('wide','static','static_adj','adjacent','guardrail'): direct(n,case)
            elif case.startswith(('far','edge','em_','cross','rot_','cut_','corner_','trial_')):
                from branches import branch
                branch(n,case)
            else: trip(n,case)
        except Exception as e:
            traceback.print_exc()
            n.car_motion=None
            for pair in list(n.pending):
                try: n.cancel(pair)
                except Exception: traceback.print_exc()
            if n.live: n.end(error=str(e))
            else: write(case,error=str(e))
            n.cars()
            n.sleep(1.)
        n.sleep(.55)

if __name__=='__main__': main(run)
