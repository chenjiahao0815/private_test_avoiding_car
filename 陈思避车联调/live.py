"""带连续来车轨迹的导航中断与恢复。"""
from drives import *

def live(n,case):
    bypass=case=='live_bypass'
    y=-.3
    start(n,case,x=-4.,y=y,scene='bump' if bypass else 'open',points=[(-4.,-1.35,0.)])
    way=[(6.,y)]
    nav=n.nav(way)
    vehicle=n.car(10.,.87 if bypass else 3.5,v=-.8)
    n.wait(lambda:n.robot()[0]>-3.85,10)
    epoch=now()
    def approach(b):
        t=now()-epoch
        vehicle.pose.pose.position.x=10.-(.8*t if t<2.0 else 1.6+.24*(t-2.0))
        vehicle.pose.pose.position.y=.87 if bypass else max(.87,3.5-t*1.25)
        vehicle.speed.twist.linear.x=-.8 if t<2. else -.24
    n.car_motion=approach
    n.cars([vehicle])
    if bypass:
        n.wait(lambda:abs(n.robot()[2])>.12 or abs(n.robot()[1]-y)>.12,10,'未出现绕行动作')
    else:
        n.wait(lambda:vehicle.pose.pose.position.y<1.6,6)
    n.record('traffic_event',[n.robot(),xyz(vehicle.pose.pose)])
    pair=trigger(n,nav,vehicle)
    wait_park(n,pair)
    n.record('recheck',n.check(vehicle,True))
    # 第一辆继续直行直到驶离，后续 7 辆由同一入口依次通过。
    x0=vehicle.pose.pose.position.x
    vehicle.speed.twist.linear.x=-2.5
    epoch=now()
    def pass_by(b): vehicle.pose.pose.position.x=x0-2.5*(now()-epoch)
    n.car_motion=pass_by
    n.record('segment',['轿车',2.5])
    n.sleep((x0+10.)/2.5)
    n.car_motion=None
    n.cars()
    if not bypass:
        for cls,w,length,speeds in [('轿车',1.8,4.5,[4.]),('厢车',2.4,8.,[3.,4.]),('叉车',1.3,3.,[2.5,3.]),('两轮',.8,2.,[3.,4.])]:
            for speed in speeds:
                n.sleep(.38)
                vehicle=n.car(9.,.87,w,-speed,length)
                epoch=now()
                def traffic(b): vehicle.pose.pose.position.x=9.-speed*(now()-epoch)
                n.car_motion=traffic
                n.cars([vehicle])
                n.record('segment',[cls,speed])
                n.sleep(20./speed)
                n.car_motion=None
                n.cars()
                if pair[1].done(): break
            if pair[1].done():break
    if finish(n,pair,24):
        if bypass: resume(n,way)
        else:
            n.record('resume_check',n.slow())
            resume(n,way)
    n.end(goal=way[-1])

def checks(n):
    for k in ['live_cut','live_bypass']:
        try: live(n,k)
        except Exception as e:
            traceback.print_exc()
            n.car_motion=None
            for pair in list(n.pending):n.cancel(pair)
            if n.live:n.end(error=str(e))
            else:write(k,error=str(e))
        n.sleep(.6)
if __name__=='__main__':main(checks)
