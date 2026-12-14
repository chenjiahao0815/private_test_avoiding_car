"""从原工作簿只读提取标题，按 Excel 的实际行号关联本地试验。"""
from pathlib import Path
from collections import Counter
import json,sys
from 统计 import records,link,read,root
if len(sys.argv)>1 and sys.argv[1].endswith('.json'):
    data=read(Path(sys.argv[1]))
else:
    import openpyxl
    book=openpyxl.load_workbook(Path(sys.argv[1]) if len(sys.argv)>1 else root.parents[3]/'陈思.xlsx',read_only=True)
    data=list(book['testcase items'].values)
    book.close()
assert len(data)==272 and data[0][0]=='标题'
keep={}
def add(rows,layer,desc,keys):
    for i in rows if isinstance(rows,list) else [rows]:
        assert i not in keep,i
        keep[i]=(layer,desc,keys.split())
def flow(rows,desc,keys): add(rows,'联调',desc,keys)
def tree(rows,desc,keys): add(rows,'分支',desc,keys)
def api(rows,desc,keys): add(rows,'接口',desc,keys)
tree([2,264,265],'自动远侧候选，分别持续发动车、切静态、横穿中新车突入','cross_busy_run cross_still_run cross_intrude_run intruder_msg intruder_grid')
api(3,'窄口入口找点和靠右路径，另测已处在窄道内的纯几何反例','obs_entry w_slim')
api([5,89],'矩形回弯，两臂和折返点取样，未拟合圆弧','geo_u geo_u_end')
api(6,'无多边形或不归属任何通道时的返回值','geo_none geo_plaza')
tree([7,67],'L 弯跨角起始姿态，双车入参及车身运动','trial_turn geo_turn')
api(8,'停占点只发车消息、只上图、两者叠加','pressure_open pressure_parkcar')
flow(9,'找点刚开始清空动车 0.5 秒再恢复，直到原导航完成','drop')
tree(10,'远侧贴边开始后加载障碍，分别撤掉与保留','cross_clear_run cross_block_run')
flow(11,'持续发送非空动车数组，测最大等车时间和返回值，不验报警','timeout')
api(12,'2 米和 2.2 米点，两种列表顺序各调用 10 次','points_list')
api(13,'两个相邻路口的重叠区选点及路径，不验连续穿越','geo_combined')
tree(14,'T 形三车同时进入，观察首个动作，不验报警','trial_tee')
flow(15,'五个不同车宽样本依次通过，观察空档和恢复次数','convoy')
api(18,'禁扫多边形边界、内部、外部的候选筛选，不覆盖消防语义','points_list')
flow(19,'四种二维外廓各两档速度，测最小几何间距，未验实车制动','live_cut front rear convoy')
api([22,23,24,26,37],'仅考察本地话题更新、删除、不可用点和自主回退，不验平台及任务缓存','points_list')
tree([27,35],'内外点 0、15、45、90 度选点和停靠，另查外点侵入','rot_in45 rot_out90 points_list')
api([28,96,270],'含车宽余量的横截面扫描，分别有墙和无墙，另测固定姿态','limit_open limit_lane45 w_lane40')
tree([29,30,124,260],'前后多车及数组顺序试验，只记录避车入口行为，不验清洁和报警','trial_dual_front trial_dual_rear trial_fork')
api(31,'三点等侧距，交换顺序及逐个阻断，另测侧距与直线距离冲突','points_list points_open points_abc1 points_abc12 points_abc123')
tree([32,163],'死端无点，检查靠右路径和动作退出','edge_dead obs_deadend')
flow(33,'以实际 TF 检查位置和角度，不验平台列表','front rear outside')
api(34,'相邻通道固定点，直通和隔离墙对照','other_open other_isolate other_crossover')
api(36,'7.9、8.0、8.1 米，同轴及斜向两组，未模拟 10 米绕行','radius points_list')
api([38,43],'凹边、斜边和非直角候选及方向','geo_concave geo_oblique')
api(42,'实墙加货物后的初检、两侧找点及靠右路径','obs_pallet obs_cargo')
for i,name in {50:'turn',51:'cross',52:'sharp',53:'loop',54:'double0 double1',55:'overlap0 overlap1',57:'tiny',58:'inside0 inside1',59:'tee',60:'vertex',61:'s',62:'turn joint',63:'narrow0 narrow1',64:'turn',65:'joint',66:'three0 three1'}.items():
    api(i,'指定多边形的前后向找点及路径，重叠组另交换顺序。闭环用开缝多边形和闭合中心线近似' if i==53 else '指定几何的初检、近远侧候选和靠右路径，重叠组另交换顺序',' '.join('geo_'+v for v in name.split()))
api(56,'1.85 米车道、车身与含镜宽度，比较两种通行口径','w_exact185 w_lane21')
api([68,69,70,72,73,81],'立柱占用栅格，多方向初检、候选及路径，未验探头识别','geo_post geo_postfront geo_posttight')
tree(71,'柱旁四个来向一次性注入，观察动作，不验报警','trial_post')
flow(74,'前后分别触发、选点、贴边和恢复，不验清洁模块','auto_front auto_rear')
api(75,'转角违停下的候选与靠右路径','geo_illegal')
api([76,78,86],'单侧实际占用后对来车的初检与选点','obs_shrink obs_opposed obs_parked')
flow(80,'由静车及图上占用切换为动车，继续避车流程','moving_after_static')
tree([82,150,254,255],'无固定点和可用自主点时观察靠右方向、行程及消车退出','edge_rear edge_front edge_lost edge_open narrow_flow retry_long')
api(83,'双障碍复合后的找点与路径','obs_shadow obs_swept')
api(84,'连续静态占用后的净宽和找点','obs_pair')
api(85,'唯一停靠点被实障占用时检查自主回退','pressure_parkcar')
api(88,'围挡及隔离后可用路径','obs_barrier other_isolate')
api([90,93],'平面窄道、两侧边墙和护栏，不验隧道定位或高差','obs_bridge w_lane32')
api(91,'中心岛和闭合中心线的候选及靠右路径','geo_circle')
tree([92,99,100],'宽窄交界七个位置双向查询，另从窄段执行靠右','change_0 change_3 change_6 edge_open')
flow(94,'宽道并行初检和直行导航，对照实体墙','wide w_lane65')
flow([95,104,227],'只对照邻车道的服务返回及直行，是否发起避车由模拟上位机控制','adjacent guardrail other_isolate')
api(97,'左右车道分开时的横截面检查与固定点选择','other_open other_isolate')
api(98,'只验证死端和相邻通道点，未验证完整跨道机动','obs_deadend other_open')
api(103,'1.8 米轿车，双向总宽 6.4 米的中心及靠边样本','w_lane64')
api([106,131],'4.5 米道内轿车和货车交替三次，另取 1.2 米宽的小车样本','w_lane45 limit_open limit_lane45')
api(110,'宽 2.4 米长 8 米车辆在 3.2 米与 2.8 米通道的二维判定','w_lane32 w_lane28')
api(112,'Y 形多岔口选点及路径','geo_y')
api(134,'2.6 米实际门洞叠加宽体车辆，未验门帘感知','obs_gate26')
api(137,'只验小车宽度输入，不含前伸货叉形状','w_lane32 w_lane45')
flow([141,149],'通道外预设点按绘制角度停靠和恢复，另测末端阻挡','outside rot_obstacle_long')
flow([147,154,160,266],'无预设点，验证自主近侧、停车朝向及恢复','auto_front auto_rear')
flow([148,155,161],'有预设点，通道内切向停靠及任务恢复','front rear')
flow(158,'贴边途中动转静，同时落图，恢复时绕行','static_transition')
flow([172,246],'恢复前在原路径加载真实障碍，检查导航和外廓间距','resume_obstacle static_transition')
tree(175,'末次旋转前动态加载墙体，记录角误差','rot_obstacle_long')
tree([176,177],'去点途中添加实障，分别常驻和撤走，检查状态与复查','em_block em_clear')
tree([178,183],'靠右过程中加入横墙，保留和移除两侧墙，观察跟踪及绕行','retry_wall edge_block')
tree(195,'只观测多目标输入对行为树的影响，未还原指定双车道','trial_cross')
for i in [205,215,216,217,218,220,221,222,224,225,226]:
    k='geo_tee' if i in (205,218,221,222) else 'geo_turn' if i in (216,217,220) else 'geo_cross'
    api(i,'多方向输入下的初检、候选和靠右路径，侧车含通道外探测样本',k)
flow([228,236,241],'恢复途中模拟上位机二次触发，检查两轮状态和原目标','second_rear second_front')
tree([229,234],'贴边平移中注入反向第二辆车','cut_move_rear cut_move_front')
flow([230,240,262],'静车只发全量话题，车道内叠加部分占道栅格，检查导航','static_real static_adj')
flow([231,268],'动态消息、通行检查、停车、清空消息和恢复','front rear')
tree([232,233],'最后旋转时注入反向第二车，检查本次停靠','cut_rot_rear cut_rot_front')
flow([237,239,247,271],'等车窗口清空或再次出现动车，不验上位机可配置的二次窗口','again front')
flow([253,256],'真实墙体单侧开口，固定点进入和原任务恢复','front_slot rear_slot')
tree([257,263],'近侧不可选后转自动远侧，另测近侧途中阻塞后的重找','cross_still_run em_block')
flow(269,'停车及沿途墙距和侧后阻挡筛选，不含开门外伸模型','front_slot rear_slot points_retract')
flow([242,243],'原路径有真实凸起障碍，转向绕障时模拟来车并触发避车','live_bypass')
flow(259,'连续更新侧向切入车辆坐标，测试机按位置触发通行检查和避车','live_cut')
keep[55]=('接口','多边形和中心线各自单独反转，六组各重复三次','geo_overlap0 geo_overlap1 order_a order_b order_c order_d order_e order_f'.split())
def omit(i):
    if i==4:return '平台绘制合法性和自交纠正'
    if i in [16,17,20,21,25,138,142,143,144,145,146,187,188,189,191,193,194,219,223]:return '上位机参数、下发缓存、任务仲裁或缓冲窗口'
    if i in [77,139,140,151,152,153,156,157,159,164]:return '平台报警或清洁机构控制'
    if i in [162,173,174,179,180,181,184,185,186,190,192] or 196<=i<=214:return '整机任务状态、故障联动、耗材或遥控'
    if i in [244,245,248]: return '外部平台和真实网络链路'
    if i in [111,128,136,166,171,249,250,251,252,258]:return '需坡度、三维外廓、特殊地形或闸机联动'
    if i in [101,133,235,238,261]: return '行人感知与跨模块优先级'
    if i in [105,109,113,129,130,182,242,243,259]: return '需独立动态轨迹及触发时序，可继续仿真，本轮未覆盖'
    return '识别、传感器融合、环境或实车制动不在本次注入链路内'
def report(final):
    counts=Counter(v[0] for v in keep.values())
    md=['# 陈思避车用例筛选','','来源为《陈思.xlsx》的 testcase items 工作表。编号采用 Excel 行号，首行为标题。当前表共 271 条。','',
        f'从中选出 {len(keep)} 条可验证部分行为的用例，按每行最深入的验证层级只计一次。其余 {271-len(keep)} 条列明边界。','',
        f'- 联调 {counts["联调"]} 条。包含模拟上位机、Nav2 导航、车辆消息和动作调度。是否完整恢复见实测结果。',
        f'- 分支 {counts["分支"]} 条。直接从避车或贴边动作入口观察局部过程，可能由脚本主动中止。',
        f'- 接口 {counts["接口"]} 条。只核对通行、找点或路径输出。','',
        '同一段试验可支持多行中的相同条件，编号相同表示复用证据。行数不代表独立执行次数，也不代表整条原始验收通过。需要识别、报警、抬降等额外模块的要求均不据此下结论。','',
        '## 选入本地验证','','| 行 | 原标题 | 层级 | 本次验证的部分 | 试验及记录 |','|---:|---|---|---|---|']
    for i,(layer,desc,ids) in sorted(keep.items()):
        links=[]
        for k in ids:
            if k in records and 'error' not in read(records[k]): links.append(link(k))
            elif final:raise ValueError((i,k))
            else: links.append(k+'（待复核）')
        md.append(f'| {i} | {data[i-1][0]} | {layer} | {desc} | {"、".join(links)} |')
    md+=['','## 未纳入本轮','','| 行 | 原标题 | 原因 |','|---:|---|---|']
    for i in range(2,273):
        if i not in keep: md.append(f'| {i} | {data[i-1][0]} | {omit(i)} |')
    (root/'用例筛选.md').write_text('\n'.join(md)+'\n',encoding='utf-8')
    print(len(keep),counts)
if __name__=='__main__':report('--final' in sys.argv)
