"""用实际 TF 坐标和场景矩形生成等比 SVG，避免依赖 RViz 截屏。"""
from 统计 import *
from html import escape
output=root/'实测/图'
output.mkdir(exist_ok=True)
def chart(k,title,sub,limits,snap=None,scene=None):
    if k not in records: return
    rec=records[k]
    d=read(rec)
    track=list(poses(rec))
    if not track:return
    shape=read(rec.parents[1]/'maps/shapes.json')
    x0,y0,x1,y1=limits
    s=940/(x1-x0)
    h=int(s*(y1-y0))
    def X(x):return round(50+(x-x0)*s,2)
    def Y(y):return round(92+(y1-y)*s,2)
    img=[f'<svg xmlns="http://www.w3.org/2000/svg" width="1040" height="{h+172}" viewBox="0 0 1040 {h+172}">',
        '<style>text{font-family:"Microsoft YaHei","Noto Sans CJK SC",sans-serif;fill:#1e344a;font-size:15px}.small{font-size:13px;fill:#567087}.top{font-size:22px;font-weight:bold}</style>',
        '<rect width="100%" height="100%" rx="12" fill="#ffffff"/>',
        f'<text class="top" x="48" y="34">{escape(title)}</text><text x="49" y="62">{escape(sub)}</text>',
        f'<defs><clipPath id="frame"><rect x="50" y="92" width="940" height="{h}"/></clipPath></defs>',
        f'<rect x="50" y="92" width="940" height="{h}" fill="#f3f6f9"/>']
    for i in range(math.ceil(x0),math.floor(x1)+1):
        img.append(f'<path d="M {X(i)} 92 v {h}" stroke="#dbe4eb"/><text class="small" text-anchor="middle" x="{X(i)}" y="{h+112}">{i}</text>')
    for i in range(math.ceil(y0),math.floor(y1)+1):
        img.append(f'<path d="M 50 {Y(i)} h940" stroke="#dbe4eb"/><text class="small" text-anchor="end" x="38" y="{Y(i)+5}">{i}</text>')
    img.append('<g clip-path="url(#frame)">')
    def coords(a):return ' '.join(f'{X(x)},{Y(y)}' for x,y,*_ in a)
    def poly(a,fill,alpha=1.,stroke='none'):
        img.append(f'<polygon points="{coords(a)}" fill="{fill}" fill-opacity="{alpha}" stroke="{stroke}" stroke-width="1.7"/>')
    def path(a,color,w,dash=''):
        img.append(f'<polyline points="{coords(a)}" stroke="{color}" stroke-width="{w}" stroke-linejoin="round" stroke-linecap="round" fill="none" stroke-dasharray="{dash or "none"}"/>')
    def mark(x,y,color,r=5):
        img.append(f'<circle cx="{X(x)}" cy="{Y(y)}" r="{r}" fill="{color}" stroke="white" stroke-width="1.8"/>')
    for pg in d['geometry']:poly(pg,'#ffffff',.54,'#a8b8c5')
    for line in d['centerlines']:path(line,'#95a9b8',1.8,'8 6')
    if snap is None: snap=(events(d,'park') or [(track[-1][0],None)])[0][0]
    t,robot,row=min(track,key=lambda q: abs(q[0]-snap))
    for bb in shape[scene or row['map']]:poly(box(*bb),'#526479')
    for i,(x,y,a,l,w) in enumerate(json.loads(row['car_boxes'])):
        poly(corners(x,y,a,-l/2,l/2,w/2),'#db604e',.25,'#b24536')
    last=None
    for tm,pt,r in track:
        if last:
            color='#11836b' if tm>=(events(d,'resume') or [(1e5,None)])[0][0] else '#2264ba' if r['phase']=='nav' else '#d88418'
            path([last,pt],color,3.8)
        last=pt
    for tm,(x,y,yaw) in events(d,'target'):
        img.append(f'<path d="M {X(x)-8} {Y(y)-8} l 16 16 m -16 0 l 16 -16" stroke="#9e3283" stroke-width="3"/>')
    poly(corners(*robot),'#1089a4',.34,'#006881')
    rx,ry,a=robot
    path([(rx,ry),(rx+.78*cos(a),ry+.78*sin(a))],'#006881',3)
    mark(rx,ry,'#006881',4)
    mark(*track[0][1][:2],'#2264ba')
    mark(*track[-1][1][:2],'#11836b')
    img.append('</g>')
    for i,(color,label) in enumerate([('#2264ba','原导航'),('#d88418','避车'),('#11836b','恢复导航'),('#9e3283','目标点 ×'),('#006881','机器人'),('#db604e','注入车辆'),('#526479','地图障碍')]):
        x=53+i*115
        img.append(f'<rect x="{x}" y="{h+139}" width="12" height="12" fill="{color}"/><text x="{x+18}" y="{h+150}">{label}</text>')
    img.append(f'<text class="small" x="987" y="{h+150}" text-anchor="end">轮廓 t={t:.1f} s　单位 m</text></svg>')
    (output/(k+'.svg')).write_text('\n'.join(img),encoding='utf-8')
chart('front_slot','前方来车，倒入单侧车位','轨迹来自地图坐标系中的实测位姿。浅蓝轮廓表示停车位置，车辆通过后恢复原导航。',(-6.8,-4.6,6.2,2.4),22.7)
chart('resume_obstacle','恢复前，原行驶线上出现障碍','灰色矩形为恢复前加载的占用栅格。绿色线段为实际恢复轨迹。',(-5.,-3.,6.,3.),35.,'detour')
chart('em_block','持续占用，贴边动作提前报成功','轮廓取首次贴边动作返回时刻。图中交叉标记为首次目标，后续靠右重找。',(-6.,-3.,3.,3.),13.806,'newblock')
chart('cross_intrude_run','远侧横穿中插入新车，仅发车辆消息','橙色轨迹穿过道路中心线。红色车辆未写入占用图，此时两副轮廓有交叠。',(-7.,-2.5,2.,2.5),11.4,'open')
for k,label in [('intruder_grid','同步更新栅格'),('intruder_msg','只发布车辆话题')]:
    if k in records:
        d=read(records[k])
        if events(d,'observed'):
            chart(k,'横穿中来车，'+label,'两组采用相同的车辆位置序列。轮廓取观察结束前的样本，车辆此时已停止。',(-7.,-2.5,2.,2.5),events(d,'observed')[-1][0]-.2)
