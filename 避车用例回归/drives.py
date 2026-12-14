from lab import *

def seen(n,key,val):
    return next((t for t,k,v in n.events if k==key and val==v),None)

def start(n,case,x=0.,y=-.3,scene='open',width=4,points=(),bans=()):
    n.reset(x,y)
    probes=[(0,2.1,True)] if scene.startswith('lane') and width<=4 else [(0,2.1,False)]
    n.load(scene,probes)
    n.config([lane(width)],points=points,bans=bans)
    n.begin(case)

def finish(n,pair,timeout=55):
    status,result=n.result(pair,timeout)
    n.record('garage_result',[status,result.success,result.reason])
    n.sleep(.4)
    return status

def trip(n,rear=False):
    case='D02' if rear else 'D01'
    points=[(3.2 if rear else -3,-1.35,pi/2)]
    start(n,case,-2,points=points)
    way=[(0,-.3),(2,-.3),(4.5,-.3)]
    nav=n.nav(way)
    n.wait(lambda:n.robot()[0]>=-.35,15,'巡扫未前进')
    car=n.car(x=-5.0 if rear else 5.0)
    n.cars([car])
    ok=n.check(car)
    n.record('can_pass',ok)
    if ok: raise RuntimeError('预期触发但服务放行')
    status=n.cancel(nav)[0]
    n.wait(n.slow,4)
    n.sleep(.3)
    stop=n.robot()
    n.record('nav_stopped',[status,*stop])
    pair=n.avoid(car)
    n.wait(lambda:seen(n,'welt',4) or pair[1].done(),53,'停车动作')
    park=n.robot()
    n.record('park',park)
    if not pair[1].done():
        n.sleep(1.)
        n.cars()
    if finish(n,pair,32)==4:
        n.record('resume',way[-1])
        nav=n.nav(way[1:])
        n.wait(lambda:nav[1].done() or n.dt()>111,50,'恢复巡扫')
        n.record('nav_result',n.result(nav)[0])
    n.end(goal=way[-1],car_x=car.pose.pose.position.x)
    n.sleep(.35)

def run(n):
    for case in sys.argv[1:]:
        print('RUN',case,flush=True)
        try:
            if case in ('D01','D02'): trip(n,case=='D02')
            else: scenario(n,case)
        except Exception as e:
            import traceback
            traceback.print_exc()
            for pair in list(n.pending): n.cancel(pair)
            if n.live: n.end(error=str(e))
            else: raise
            n.cars()
            n.sleep(1.)
if __name__=='__main__': main(run)
