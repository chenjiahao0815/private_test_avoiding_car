"""用实际发布的全局 footprint 重算 10 Hz 轨迹上的外廓间距。只需要 Python 标准库。"""
from pathlib import Path
import math,csv,json
from math import hypot,sin,cos,pi
root=Path(__file__).parent
records={p.stem:p for p in (root/'实测').glob('域*/evidence/*.json')}
def read(p): return json.loads(p.read_text(encoding="utf-8"))
def events(d,k): return [(round(t,3),v) for t,key,v in d.get('events',[]) if key==k]
def first(d,k,defval=None): return next((v for t,v in events(d,k)),defval)
def corners(x,y,t,left=-.66,right=1.21,h=.51):
    c=cos(t);s=sin(t)
    return [(x+u*c-v*s,y+u*s+v*c) for u,v in [(left,-h),(right,-h),(right,h),(left,h)]]
def edges(poly): return zip(poly,poly[1:]+poly[:1])
def distance(a,b):
    # 先按分离轴判断两凸多边形相交，再求各顶点到另一多边形各线段的最近距离。
    result=float('inf')
    separate=False
    for A,B in [(a,b),(b,a)]:
        for (x,y),(xx,yy) in edges(A):
            dx=xx-x;dy=yy-y
            norm=dx*dx+dy*dy
            high=-float('inf')
            for u,v in B:
                U=u-x;V=v-y
                high=max(high,dx*V-dy*U)
                t=max(0.,min(1.,(U*dx+V*dy)/norm))
                result=min(result,(U-t*dx)**2+(V-t*dy)**2)
            if high<0: separate=True
    return math.sqrt(result) if separate else 0.
def box(x1,y1,x2,y2):
    return [(x1,y1),(x2,y1),(x2,y2),(x1,y2)]
def poses(p):
    with p.with_suffix('.csv').open(encoding='utf-8') as f:
        for r in csv.DictReader(f):
            yield float(r['t']),tuple(float(r[k]) for k in ['x','y','yaw']),r
def point_at(track,t):
    return min(track,key=lambda item:abs(item[0]-t))[1]
def measure(p):
    d=read(p)
    track=list(poses(p))
    if not track: return {}
    shape=read(p.parents[1]/'maps/shapes.json')
    b={k:[box(*v) for v in obs] for k,obs in shape.items()}
    moving=[];still=[];walls=[];total=0.
    prev=None
    for t,pos,r in track:
        ego=corners(*pos)
        if prev is not None: total+=math.dist(prev[:2],pos[:2])
        prev=pos
        for obs in b[r['map']]: walls.append((distance(ego,obs),t))
        for i,(x,y,a,l,w) in enumerate(json.loads(r['car_boxes'])):
            item=(distance(ego,corners(x,y,a,-l/2,l/2,w/2)),t)
            (moving if i<int(r['moving']) else still).append(item)
    e=events(d,'end')
    values={'seconds':e[-1][0],'samples':len(track),'length':round(total,3)}
    for k,data in [('wall',walls),('moving',moving),('static',still)]:
        if data:
            gap,t=min(data)
            values[k+'_gap']=round(gap,4)
            values[k+'_t']=t
            values[k+'_intersections']=sum(v==0 for v,t in data)
    for k in ['can_pass','recheck','nav_result','test_cancel','error']:
        if events(d,k): values[k]=first(d,k)
    values['garage_status']=[v[:2] for t,v in events(d,'garage_result')]
    targets=events(d,'target')
    if not targets and first(d,'candidate') and first(d,'candidate').get('p'):
        targets=[(0.,first(d,'candidate')['p'])]
    stops=[]
    for t,s in events(d,'welt'):
        if s not in (4,6):continue
        target=next((v for t1,v in reversed(targets) if t1<=t),None)
        if not target:continue
        final=next((v for t1,v in events(d,'park') if t<=t1<t+1.),point_at(track,t))
        # 外部固定点按设置朝向比较，内部点按通道切向比较，允许正反两个方向。
        out=(first(d,'candidate') or {}).get('kind')==30 or (abs(target[1])>2. and bool(d.get('points')))
        a=abs((target[2]-final[2]+pi)%(2*pi)-pi)
        stops.append(dict(t=t,status=s,target=target,actual=final,xy=round(math.dist(target[:2],final[:2]),3),
                          deg=round(math.degrees(a if out else min(a,pi-a)),2)))
    values['welt']=stops
    waits=[]
    for t,(status,ok,reason) in events(d,'garage_result'):
        if status!=4:continue
        car=next(((tc,v) for tc,v in reversed(events(d,'cars')) if tc<t),None)
        if car and car[1][0]==0: waits.append(round(t-car[0],3))
    if waits:values['last_zero_to_garage']=waits
    if 'error' in d: values['error']=d['error']
    return values

def txt(v):
    if v is None or v==[]: return '—'
    return str(v)
def link(name,typ='json',label=None):
    f=records[name].relative_to(root).with_suffix('.'+typ)
    return '['+(label or name)+']('+f.as_posix()+')'

def write():
    data={}
    for k,p in sorted(records.items()):
        d=read(p)
        if 'samples' in d or 'error' in d or 'events' not in d or k=='smoke': continue
        data[k]=measure(p)
    (root/'实测/轨迹指标.json').write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
    md=['# 逐次运动记录','','点击试验名查看事件、地图及输入，点击轨迹查看原始采样。距离单位为米，角度为度，时间为秒。','',
        '状态 4 表示动作成功，5 表示取消，6 表示中止。带「截」的是脚本按规定的观察时长主动结束，不能据此判定程序失败。停靠误差只在贴边动作自然返回后计算。多次停靠按顺序列出。','',
        '墙距按场景中矩形占用栅格与车体轮廓计算，忽略外圈地图框。车距按两车轮廓在同一采样时刻的最小平面距离计算。0 表示相交或接触，空值表示本次没有对应对象。车距受模拟轨迹影响，不等同于制动距离。','',
        '| 试验及记录 | 时长 | 行程 | 贴边返回 | 停靠误差 | 角误差 | 避车返回 | 恢复或直行导航返回 | 最小墙距 | 最小动车距 | 最小静车距 |',
        '|---|---:|---:|---|---:|---:|---|---|---:|---:|---:|']
    for k,m in data.items():
        out=lambda v: ' / '.join(str(x[v]) for x in m['welt']) or '—'
        md.append('| '+' | '.join(map(txt,[link(k)+' '+link(k,'csv','轨迹'),m['seconds'],m['length'],out('status'),out('xy'),out('deg'),
            (' / '.join(str(x[0]) for x in m['garage_status']) or '—')+(' 截' if m.get('test_cancel') else ''),m.get('nav_result',[None])[0],
             m.get('wall_gap'),m.get('moving_gap'),m.get('static_gap')]))+' |')
    (root/'运动记录.md').write_text('\n'.join(md)+'\n',encoding="utf-8")
    print(len(data),'records')
if __name__=='__main__':write()
