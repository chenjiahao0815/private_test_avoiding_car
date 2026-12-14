"""用实际 ROS 服务和动作验证宽度、点位、地图和车道几何。这里不驱动底盘。"""
from drives import *

def measured(n,key,scene,geo,lines,xyz0,fn,points=(),bans=()):
    if dist(n.robot(),xyz0)>.02 or delta(n.robot()[2],xyz0[2])>.02: n.reset(*xyz0)
    n.load(scene)
    n.config(geo,lines,points,bans)
    n.begin(key)
    n.record('scene',scene)
    cells(n,scene)
    try: result=fn(n)
    except Exception as exc:
        n.end(error=str(exc))
        for pair in list(n.pending): n.cancel(pair)
        traceback.print_exc()
        return
    n.end(samples=result,update=n.road_update)

def query(n,car,label,edge=False):
    a=dict(label=label,car=[*xyz(car.pose.pose),car.size.x,car.size.y],points=n.points,bans=n.bans,
           ordinary=n.check(car),park=n.check(car,True),find=n.find(car))
    if a['find']['side']:
        pose=a['find']['p']
        a.update(ordinary_at_point=n.check(car,False,pose),park_at_point=n.check(car,True,pose),
                 cell=cell(n.data['g'],*pose[:2]))
    if edge: a['edge']=n.edge(car)
    return a

def dimensions(n):
    for name,w in [('slim',.8),('exact185',1.85)]+[('lane'+str(k),k/10) for k in (21,22,23,26,28,30,32,33,34,35,36,37,38,40,44,45,48,55,60,64,65)]:
        def width_test(n):
            data=[]
            hh=w/2
            for ww in [1.8,2.4]+([1.85,2.1] if w<2.4 else [1.2] if w in [3.2,4.5] else []):
                car=n.car(6.,0.,ww,length=8. if ww==2.4 else 4.5)
                for label,y in [('center',0.),('edge',min(0.,-hh+.56))]:
                    data.append(dict(label=label,car_width=ww,width=w,y=round(y,3),free=round(hh-y-.51,3),
                                     ordinary=n.check(car,False,[0.,y,0.]),park=n.check(car,True,[0.,y,0.])))
            if w==4.5:
                for rep in range(3):
                    for wid in [1.8,2.4]:
                        car=n.car(7.,0.,wid,length=4.5 if wid<2 else 8.)
                        data.append(dict(label='AB'+str(rep+1),car_width=wid,width=w,y=-.86,free=2.6,
                                         ordinary=n.check(car,False,[0.,-.86,0.]),park=n.check(car,True,[0.,-.86,0.])))
            if w==4.:
                for wid in [1.8,2.4]:
                    for off in (-.10,-.05,0.,.05,.10):
                        yy=hh-.51-wid-.5-off
                        car=n.car(6.,0.,wid,length=4.5 if wid<2 else 8.)
                        for i in range(3):
                            data.append(dict(label='limit'+str(i+1),car_width=wid,width=w,y=round(yy,3),
                                free=round(wid+.5+off,3),ordinary=n.check(car,False,[0.,yy,0.]),park=n.check(car,True,[0.,yy,0.])))
            if w in (.8,1.85,2.2,3.2,4.,4.5,6.4):
                data.append(query(n,n.car(w=1.85 if w==1.85 else 1.8),'actual',True))
            return data
        measured(n,'w_'+name,name,[lane(w,-.025 if name=='exact185' else 0.)],[L],(0.,0.,0.),width_test)
    for name in ['entry','cargo','shrink','pair','bridge','pallet','parked','gate26','gate','boxtruck','shadow','sidewall','barrier','blind','opposed','swept','rearwall','narrows','deadend','boxed','farwall','yield','inside_block','occupied','post']:
        def select(n):
            return [query(n,n.car(7. if s=='front' else -7.,0.,2.4 if name=='gate26' else 1.8),s,True) for s in ['front','rear']]
        polys=[lane()]
        if name=='entry': polys=[[(-14,-2),(1.55,-2),(1.55,-.4),(14,-.4),(14,.4),(1.55,.4),(1.55,2),(-14,2)]]
        if name=='narrows': polys=[[(-14,-1.6),(0,-1.6),(0,-3.3),(14,-3.3),(14,3.3),(0,3.3),(0,1.6),(-14,1.6)]]
        if name=='bridge': polys=[lane(3.2)]
        if name=='deadend': polys=[lane(3.1,x2=1.55)]
        if name=='boxed': polys=[lane(3.1,x1=-2.45,x2=2.45)]
        measured(n,'obs_'+name,name,polys,[L],(0.,-.3,0.),select)
    for i,x in enumerate([-5.,-2.,-.75,0.,.75,2.,5.]):
        measured(n,'change_'+str(i),'narrows',[[(-14,-1.6),(0,-1.6),(0,-3.3),(14,-3.3),(14,3.3),(0,3.3),(0,1.6),(-14,1.6)]],[L],
                 (x,-.3,0.),lambda b:[query(b,b.car(10.),'front'),query(b,b.car(-10.),'rear')])

def fixed(n):
    def selections(n):
        car=n.car(7.)
        data=[]
        def record(label,ps,bs=(),repeat=1):
            n.presets(ps,bs)
            for i in range(repeat):
                data.append(dict(label=label,index=i+1,points=ps,bans=bs,find=n.find(car)))
        for r in [7.9,8.,8.1]:
            record(str(r),[(-math.sqrt(r*r-1.05**2),-1.35,0.)])
        near=(-math.sqrt(4.-1.05**2),-1.35,pi/2)
        far=(-math.sqrt(2.2**2-1.65**2),1.35,0.)
        record('near-only',[near])
        record('far-only',[far])
        for order,pts in [('near-first',[near,far]),('far-first',[far,near])]:
            record(order,pts,repeat=10)
        record('closer-first',[(-3.,-1.25,0.),(-5.,-1.6,0.)])
        record('farther-first',[(-5.,-1.6,0.),(-3.,-1.25,0.)])
        record('different-type',[(-3.,-3.,pi/4),(-6.,-1.6,pi/2)])
        record('boundary',[(-3.,-1.35,0.)],[box(-4,-3.,-2.,-1.35)])
        record('inside-ban',[(-3.,-1.35,0.)],[box(-4.,-2.,-2.,-.9)])
        record('outside-ban',[(-3.,-1.35,0.)],[box(-4.,-3.5,-2.,-2.5)])
        record('invasive-90',[(-3.,-2.05,pi/2)])
        record('old',[(-3.,-1.35,pi/2)])
        record('new',[(-4.2,-1.45,pi/4)])
        record('delete',[])
        record('beyond-map',[(40.,-20.,0.)])
        record('near-closed',[],[NEAR])
        record('both-closed',[],[BOTH])
        return data
    measured(n,'points_list','open',[lane()],[L],(0.,-.3,0.),selections)
    abc=[(-math.sqrt(v*v-1.05**2),-1.35,0.) for v in (3.,5.,7.)]
    for name in ['open','abc23','abc1','abc12','abc123','occupied','parkcar','midwall','retract','sidewall','blind','blockpath']:
        def test(n):
            ps=n.points
            data=[query(n,n.car(7.),'ordered')]
            n.presets(ps[::-1])
            data.append(query(n,n.car(7.),'reverse'))
            if name in ('open','parkcar'):
                n.presets([(-3.,-1.35,0.)])
                n.cars([],[n.car(-3.,-1.35,v=0.)])
                n.sleep(.38)
                data.append(query(n,n.car(7.),'parked_vehicle'))
                n.cars()
            return data
        measured(n,'points_'+name,name,[lane()],[L],(0.,-.3,0.),test,abc)
    for name in ['open','isolate','crossover']:
        measured(n,'other_'+name,name,[lane(),lane(4.,4.)],[L,[(-13.,4.),(13.,4.)]],(0.,-.3,0.),
                 lambda b:[query(b,b.car(7.),'external'),query(b,b.car(7.,4.),'other')],[(-3.,3.7,pi/4)])
    # 直线 8m 对照。与候选点保持同一 y，避免三角函数边界舍入。
    def exact(n):
        data=[]
        for r in (7.9,8.,8.1):
            n.presets([(-r,-1.35,0.)])
            data.append(query(n,n.car(),str(r)))
        return data
    measured(n,'radius','open',[lane()],[L],(0.,-1.35,0.),exact)

def geometry(n):
    cross=[(-14,-2),(-2,-2),(-2,-10),(2,-10),(2,-2),(14,-2),(14,2),(2,2),(2,10),(-2,10),(-2,2),(-14,2)]
    tee=[(-14,-2),(14,-2),(14,2),(2,2),(2,10),(-2,10),(-2,2),(-14,2)]
    turn=[(-14,-2),(2,-2),(2,10),(-2,10),(-2,2),(-14,2)]
    u=[(-14,-1.5),(11,-1.5),(11,7.5),(-14,7.5),(-14,4.5),(8,4.5),(8,1.5),(-14,1.5)]
    vertical=[(0,-9),(0,0),(0,9)]
    vertical_t=[(0,0),(0,9)]
    bend=[(-13,0),(0,0),(0,9)]
    t=[L,vertical_t]
    ix=[L,vertical]
    s=[(-14,-2),(-1,-2),(3,2),(14,2),(14,6),(1,6),(-3,2),(-14,2)]
    y=[(-14,-2),(0,-2),(9,-9),(12,-6),(4,0),(12,6),(9,9),(0,2),(-14,2)]
    ring=[(-11,-2),(11,-2),(11,9),(-11,9),(-11,2.2),(-7,2.2),(-7,5),(7,5),(7,2),(-11,2)]
    geo=[
     ('turn','lturn',[turn],[bend],(-.6,-.3,.52)),('tee','junction',[tee],t,(-.7,-.3,0.)),
     ('cross','curve',[cross],ix,(-.6,-.3,0.)),('post','pillar',[cross],ix,(-2.2,-.3,0.)),
     ('postfront','pillar',[cross],ix,(-3.,.85,0.)),('posttight','pillar',[lane(3.),lane(3.,0.,-3.,3.)],ix,(-2.2,-.35,0.)),
     ('oblique','open',[[(-14,-2),(4,-2),(14,5),(11,8),(2,2),(-14,2)]],[[(-13,0),(3,0),(12,6)]],(2.4,-.3,.3)),
     ('concave','open',[[(-14,-2),(-4,-2),(-1,-1.35),(4,-2),(14,-2),(14,2),(4,2.3),(-14,2)]],[L],(0.,-.3,0.)),
     ('sharp','open',[[(-14,-2),(14,-2),(8,8),(4,7),(8,2),(-14,2)]],[[(-13,0),(10,0),(6,7)]],(9.,-.3,.5)),
     ('vertex','lturn',[turn],[bend],(-2.,2.,.785)),('s','open',[s],[[(-13,0),(-2,0),(2,4),(13,4)]],(0.,1.7,.785)),
     ('loop','open',[ring],[[(-9,0),(9,0),(9,7),(-9,7),(-9,0)]],(-8.9,-.3,0.)),
     ('u','u',[u],[[(-13,0),(9.5,0),(9.5,6),(-13,6)]],(0.,-.25,0.)),
     ('u_end','u',[u],[[(-13,0),(9.5,0),(9.5,6),(-13,6)]],(9.4,.15,1.2)),
     ('y','open',[y],[[(-13,0),(2,0),(10,7)],[(2,0),(10,-7)]],(0.,-.3,0.)),
     ('circle','roundabout',[[(-9,-7),(9,-7),(9,7),(-9,7)]],[[(-6,-4),(6,-4),(6,4),(-6,4),(-6,-4)]],(0.,-4.3,0.)),
     ('illegal','cornerblock',[turn],[bend],(-1.6,-.65,0.)),
     ('joint','lturn',[lane(x2=2.),box(-2,0,2,10)],[[(-13,0),(0,0)],vertical_t],(-.4,.4,.6)),
     ('tiny','open',[box(-.3,-.25,.3,.25)],[[(-.25,0),(.25,0)]],(0.,0.,0.)),
     ('plaza','open',[lane(y=7.)],[[(-13,7),(13,7)]],(0.,-.3,0.)),
     ('none','open',[],[],(0.,-.3,0.)),
     ('combined','open',[cross,[(x+6,y0) for x,y0 in tee]], [L,vertical,[(6,0),(6,9)]],(2.8,-.25,0.))]
    for desc,polys in [('double',[lane(),lane()]),('overlap',[lane(),lane(4.,1.)]),
            ('inside',[lane(8.),lane(4.)]),('three',[lane(6.,.4),lane(),lane(4.,.9)]),
            ('narrow',[lane(3.2),lane(5.),lane(6.)])]:
        for order in range(2):
            ps=polys if order==0 else polys[::-1]
            lines=[[(-13,(p[0][1]+p[2][1])/2),(13,(p[0][1]+p[2][1])/2)] for p in ps]
            geo.append((desc+str(order),'open',ps,lines,(0.,-.3,0.)))
    for name,scene,polygon,lines,r in geo:
        def examine(n):
            cars=[('front',n.car(r[0]+6.,0.)),('rear',n.car(r[0]-6.,0.,rear=True))]
            if name in ('cross','post','tee','turn','joint','illegal','combined'):
                cars += [('left',n.car(0.,7.,ang=-pi/2)),('right',n.car(0.,-7.,ang=pi/2))]
            if name in ('turn','illegal'): cars[0]=('front',n.car(0.,7.,ang=-pi/2))
            if name=='circle': cars=[('front',n.car(6.,-4.)),('rear',n.car(-6.,-4.))]
            if name=='u_end': cars=[('front',n.car(5.,6.)),('rear',n.car(4.,0.,rear=True))]
            if name=='s': cars=[('front',n.car(6.,4.)),('rear',n.car(-6.,0.))]
            data=[query(n,c,k,True) for k,c in cars]
            n.presets([], [NEAR])
            data.append(query(n,cars[0][1],'y<=0 excluded'))
            return data
        measured(n,'geo_'+name,scene,polygon,lines,r,examine)

def boundary(n):
    for scene in ['open','lane45']:
        def alternating(n):
            data=[]
            for w in [1.8,2.4]:
                car=n.car(6.,0.,w,length=4.5 if w==1.8 else 8.)
                for step in range(39,70):
                    free=step/20.
                    y=2.25-.51-free
                    data.append(dict(label='sweep',width=4.5,car_width=w,free=free,y=y,
                                     ordinary=n.check(car,False,[0.,y,0.]),park=n.check(car,True,[0.,y,0.])))
            for free in [2.6,3.2,3.4]:
                for i in range(3):
                    for w in [1.8,2.4]:
                        car=n.car(6.,0.,w,length=4.5 if w==1.8 else 8.)
                        y=2.25-.51-free
                        data.append(dict(label='AB'+str(i+1),width=4.5,car_width=w,free=free,y=y,
                                 ordinary=n.check(car,False,[0.,y,0.]),park=n.check(car,True,[0.,y,0.])))
            return data
        measured(n,'limit_'+scene,scene,[lane(4.5)],[L],(0.,-.3,0.),alternating)
    for w in [1.85,2.2,2.29,2.3,2.31,2.8,2.89,2.9,2.91]:
        measured(n,'narrow_'+str(round(w*100)),'open',[lane(w)],[L],(0.,-.3,0.),
            lambda b:[query(b,b.car(w=wid),str(wid)) for wid in (1.8,2.4)])
    # 车身条件不变，分别将障碍表示为全量车辆消息、栅格和两者叠加。
    for scene in ['open','parkcar']:
        def pressure(n):
            data=[]
            for phase in ('none','stopped','moving'):
                item=n.car(-3.,-1.35,v=.5 if phase=='moving' else 0.)
                n.cars([item] if phase=='moving' else [],[item] if phase=='stopped' else [])
                n.sleep(.4)
                data.append(query(n,n.car(7.),phase))
            n.cars()
            return data
        measured(n,'pressure_'+scene,scene,[lane()],[L],(0.,-.3,0.),pressure,[(-3.,-1.35,0.)])

def suite(n):
    for k in sys.argv[1:]:
        globals()[k](n)
if __name__=='__main__': main(suite)
