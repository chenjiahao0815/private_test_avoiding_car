"""汇总接口试验结果，不会连接 ROS。"""
from 统计 import *
rows={k:read(p)['samples'] for k,p in sorted(records.items()) if 'samples' in read(p)}
names={'front':'前','rear':'后','left':'左','right':'右','y<=0 excluded':'屏蔽 y≤0','ordered':'原序','reverse':'逆序','parked_vehicle':'静车消息','external':'本通道来车','other':'相邻道来车','none':'无车消息','stopped':'静车消息','moving':'动车消息','actual':'实位'}
def boolean(b): return {True:'通',False:'否',None:'—'}[b]
def answer(r): return boolean(r.get('ordinary'))+' / '+boolean(r.get('park'))
def point(r):
    a=r['find']
    if not a['side']:return '无点'
    return {1:'近',2:'远',3:'固定'}[a['side']]+' ('+', '.join(str(round(x,2)) for x in a['p'][:2])+')'
def edge(r):
    a=r.get('edge')
    if a is None:return '—'
    return str(a['n']) if a['ok'] else '失败'
def result():
    md=['# 接口试验逐组结果','',f'共 {len(rows)} 组，含 {sum(len(s) for s in rows.values())} 条样本。样本指同一组中的一条输入记录，可含多次服务调用，人工对照和重复测量也计入。不能换算成 Excel 的通过率。','',
        '表中的“通 / 否”分别为常规通行和停车复检结果。找点坐标为地图坐标系中的米。路径栏为靠右路径返回的位姿数量，返回路径不代表能够实际跟踪。点击试验名可查看地图、业务通道、中心线、实际参数与完整输出。','',
        '## 物理边墙的宽度扫描','','每行使用相同真实栅格和对应宽度的业务区域。居中查询 y=0，靠边查询 y=min(0，−半宽+0.56)。窄于车身的地图仅用于接口反例，无行车动作。','',
        '| 记录 | 总宽 | 1.8 米居中 | 1.8 米靠边 | 2.4 米居中 | 2.4 米靠边 |','|---|---:|---|---|---|---|']
    for k in sorted([k for k in rows if k.startswith('w_')],key=lambda k:rows[k][0]['width']):
        s=rows[k]
        md.append('| '+' | '.join([link(k),str(s[0]['width'])]+[answer(r) for r in s[:4]])+' |')
    md+=['','## 固定车道宽度，改变机器人旁的空余宽度','','把业务通道固定为 4.5 米。空余宽度取上侧边界至机器人右手坐标系中 y 值较大一侧外廓之间的距离，按 0.05 米扫描 1.95 到 3.45 米。','',
        '| 环境 | 车宽 | 首个常规放行样本 | 空余 2.60 米 | 空余 3.20 米 | 空余 3.40 米 |','|---|---:|---:|---|---|---|']
    for k in ('limit_open','limit_lane45'):
        for w in [1.8,2.4]:
            s=[r for r in rows[k] if r['car_width']==w]
            hit=next((str(r['free']) for r in s if r['label']=='sweep' and r['ordinary']),'未放行')
            md.append('| '+' | '.join([link(k),str(w),hit]+['、'.join(boolean(r['ordinary']) for r in s if r['label'].startswith('AB') and r['free']==v) for v in (2.6,3.2,3.4)])+' |')
    md+=['','## 固定点与干扰条件','','同组重复输入合并显示，结果保留所有不同的返回点。','',
         '| 记录 | 条件 | 次数 | 返回点 |','|---|---|---:|---|']
    s=rows['points_list']
    for label in dict.fromkeys(r['label'] for r in s):
        matched=[r for r in s if r['label']==label]
        md.append('| '+' | '.join([link('points_list'),label,str(len(matched)),'、'.join(dict.fromkeys(point(r) for r in matched))])+' |')
    md+=['','## 其他输入及候选点','','“点上”表示用所选坐标重新调用通行服务。“屏蔽 y≤0”是补充的禁扫区域约束，弯道处未必是近侧。方向按测试输入名排列，部分侧向输入位于绘制区域外。前后等标签表示放置方式，精确位置以 JSON 为准。','',
        '| 记录 | 输入 | 当前位置 | 返回点 | 点上 | 路径 |','|---|---|---|---|---:|']
    for k,s in rows.items():
        if k=='points_list': continue
        for r in s:
            if 'find' not in r:continue
            label=r['label']
            p=boolean(r.get('ordinary_at_point'))+' / '+boolean(r.get('park_at_point'))
            md.append('| '+' | '.join([link(k),names.get(label,label),answer(r),point(r),p,edge(r)])+' |')
    (root/'接口记录.md').write_text('\n'.join(md)+'\n',encoding='utf-8')
    print(len(rows),sum(len(s) for s in rows.values()))
if __name__=='__main__':result()
