"""独立从避车入口、或单独从贴边入口执行的分支试验。"""
from drives import *

def observe(n,pair,t):
    until=now()+t
    n.wait(lambda:pair[1].done() or now()>=until,t+1)
    n.record('observed',n.robot())

def terminate(n,pair):
    n.record('test_cancel',not pair[1].done())
    status,res=n.cancel(pair)
    n.record('garage_result',[status,res.success,res.reason])
    n.cars()
    n.sleep(.55)
    n.end()

def far(n,case):
    cross=case.startswith('cross_')
    fixed=case=='far_fixed'
    base='yield' if cross else 'farwall'
    block='yieldstop' if cross else 'farstop'
    start(n,case,x=0.,scene='open' if fixed else base,
          points=[(-3.2,2.8,0.)] if fixed else [])
    car=n.car(8.,.87,v=-.3)
    n.record('can_pass',n.check(car))
    cand=n.find(car)
    if cross:
        case=case.replace('cross_','far_').removesuffix('_run')
        if cand['side']!=2:
            n.record('first_search',cand)
            base='open'
            block='block_across'
            load(n,base,[(0.,-1.85,False)])
            n.presets([], [NEAR])
            n.record('forced_near_exclusion',True)
            cand=n.find(car)
        if cand['side']!=2: raise RuntimeError('没有进入远侧')
    n.record('candidate',cand)
    n.cars([car])
    pair=n.avoid(car)
    n.wait(lambda:ts(n,'target') or ts(n,'follow',2) or pair[1].done(),12,'无候选和贴边')
    n.sleep(.3)
    if case in ('far_busy','far_fixed'):
        t0=now()
        def approach(b): car.pose.pose.position.x=8.-.3*(now()-t0)
        n.car_motion=approach
        observe(n,pair,12.)
        n.car_motion=None
        terminate(n,pair)
        return
    car.speed.twist.linear.x=0.
    n.cars([],[car])
    n.wait(lambda:ts(n,'welt',2) or ts(n,'follow',2) or pair[1].done(),15,'未开始运动')
    if case=='far_intrude':
        n.wait(lambda:n.robot()[1]>-.18 or pair[1].done(),10,'未横过车道')
        n.record('intrusion',n.robot())
        other=n.car(-7.,.1,v=1.1)
        n.cars([other],[car])
        t0=now()
        def move(b): other.pose.pose.position.x=-7.+1.1*(now()-t0)
        n.car_motion=move
        observe(n,pair,3.8)
        n.car_motion=None
        terminate(n,pair)
        return
    if case in ('far_block','far_clear'):
        n.sleep(.42)
        load(n,block,[(-3.,1.,True)])
        n.sleep(3.0 if case=='far_clear' else 13.)
        if case=='far_clear': load(n,base,[(-3.,1.,False)])
    if case=='far_block':
        observe(n,pair,10)
        terminate(n,pair)
        return
    wait_park(n,pair,40)
    n.record('recheck',n.check(car,True))
    observe(n,pair,19.)
    terminate(n,pair)

def edge(n,case):
    rear=case!='edge_front'
    scene={'edge_change':'open','edge_dead':'deadend','edge_open':'narrows'}.get(case,'aisle')
    start(n,case,x=-4. if case=='edge_open' else 0.,scene=scene,width=4. if scene=='open' else 3.2,
          bans=[BOTH] if scene=='open' else [],end=1.55 if scene=='deadend' else 14.)
    car=n.car(-10. if rear else 10.,.15,w=1.8 if case in ('edge_change','edge_open') else 2.3,rear=rear)
    n.record('can_pass',n.check(car))
    n.record('candidate',n.find(car))
    n.cars([car])
    pair=n.avoid(car)
    n.wait(lambda:ts(n,'follow',2) or ts(n,'welt',2) or pair[1].done(),20,'未启动运动')
    n.sleep(1.)
    if case=='edge_change':
        n.sleep(1.)
        n.presets([(4.,-1.35,0.)])
        n.record('edit',n.points)
    if case=='edge_lost': n.cars()
    if case in ('edge_block','edge_shut','edge_repeat') and not pair[1].done(): load(n,'stopbar' if case=='edge_block' else 'shut',[(3.9,0.,True)])
    observe(n,pair,16. if case not in ('edge_front','edge_rear') else 10.)
    terminate(n,pair)

def emergency(n,case):
    start(n,case,x=0.,points=[(-3.,-1.35,0.)])
    car=n.car(8.,.87)
    n.record('can_pass',n.check(car))
    n.cars([car])
    pair=n.avoid(car)
    n.wait(lambda:ts(n,'welt',2),8)
    n.sleep(.6)
    load(n,'newblock',[(-3.,-1.,True)])
    n.sleep(3.)
    if case=='em_clear': load(n,'open',[(-3.,-1.,False)])
    observe(n,pair,21.)
    n.record('recheck',n.check(car,True))
    terminate(n,pair)

def branch(n,case):
    if case.startswith(('far','cross_')): far(n,case)
    elif case.startswith('edge'): edge(n,case)
    elif case.startswith('em_'): emergency(n,case)
    elif case.startswith('rot_'): rotate(n,case)
    elif case.startswith('trial_'): multiple(n,case)
    elif case.startswith('cut_'): cut(n,case)
    else: raise KeyError(case)

def rotate(n,case):
    short=case=='rot_short'
    obstruct=case.startswith('rot_obstacle')
    outside=case.startswith('rot_out') or obstruct
    theta=-pi/2 if obstruct else 0. if short else radians(int(case.split('out' if outside else 'in')[-1]))
    pt=(-3.,-3. if outside else -1.35,theta)
    start(n,case,x=-2.6 if short else 0.,y=-1.35 if short else -.3,points=[pt])
    if short:
        candidate=dict(p=pt,kind=20,side=3)
    else:
        candidate=n.find(n.car(7.))
        if candidate['side']!=3: raise RuntimeError('未选定预设点')
    n.record('candidate',candidate)
    pair=n.send('welt',Welt.Goal(goal_pose=n.pose(*candidate['p'],z=candidate['kind'])))
    if obstruct:
        n.wait(lambda:dist(n.robot(),pt)<.36 or pair[1].done(),30,'未到位置')
        n.record('before_rotation',n.robot())
        load(n,'rotwall',[(-3.,-4.,True)])
    status,_=n.result(pair,85 if case.endswith('_long') else 42)
    n.sleep(.55)
    n.record('welt_result',status)
    n.record('park',n.robot())
    n.end(goal=pt)

def multiple(n,case):
    rear=case.endswith('rear')
    narrow='dual' in case or 'fork' in case
    tee='tee' in case
    corner='turn' in case
    scene='aisle' if narrow else 'junction' if tee else 'lturn' if corner else 'pillar' if 'post' in case else 'curve'
    cross=[(-14,-2),(-2,-2),(-2,-10),(2,-10),(2,-2),(14,-2),(14,2),(2,2),(2,10),(-2,10),(-2,2),(-14,2)]
    turn=[(-14,-2),(2,-2),(2,10),(-2,10),(-2,2),(-14,2)]
    t=[(-14,-2),(14,-2),(14,2),(2,2),(2,10),(-2,10),(-2,2),(-14,2)]
    geo=lane(3.2) if narrow else t if tee else turn if corner else cross
    lines=[L] if narrow else [[(-13.,0.),(0.,0.),(0.,9.)]] if corner else [L,[(0.,0. if tee else -9.),(0.,9.)]]
    start(n,case,x=-2.25 if 'post' in case else -.65,y=-.3,yaw=.65 if corner else 0.,scene=scene,geo=[geo],lines=lines)
    width=2.4 if narrow else 1.8
    vehicles=[n.car(7.,0.,width),n.car(-9.,0.,1.3 if 'fork' in case else width,rear=True)]
    if not narrow:
        if corner: vehicles=vehicles[1:]
        vehicles.append(n.car(0.,7.,ang=-pi/2))
        if not tee and not corner: vehicles.append(n.car(0.,-7.,ang=pi/2))
    if rear: vehicles.reverse()
    n.cars(vehicles)
    n.record('individual',[n.check(v) for v in vehicles])
    n.tag='garage'
    pair=n.send('garage',GarageVehicleAvoidance.Goal(polygons=n.pg,cars_information=CarDetectArray(results=vehicles)))
    observe(n,pair,5.5)
    n.cars(vehicles[:1])
    observe(n,pair,2.0)
    terminate(n,pair)

def cut(n,case):
    rear=case.endswith('rear')
    pt=(3.2 if rear else -3.,-1.35,pi/2)
    start(n,case,x=0.,points=[pt])
    car=n.car(-8. if rear else 8.,.87,rear=rear)
    n.cars([car])
    pair=n.avoid(car)
    n.wait(lambda:ts(n,'welt',2),6)
    if 'rot' in case:
        n.wait(lambda:dist(n.robot(),pt)<.26 and abs(n.cmd[1])>.03,22,'等末次转向')
    else:
        n.wait(lambda:abs(n.robot()[0])>.7,12,'等移动')
    n.record('intrusion',n.robot())
    n.cars([car,n.car(8. if rear else -8.,.65,rear=not rear)])
    wait_park(n,pair)
    n.record('recheck',n.check(car,True))
    observe(n,pair,1.3)
    terminate(n,pair)
