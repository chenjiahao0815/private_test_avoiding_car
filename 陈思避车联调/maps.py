"""所有场景统一为 40 × 24 米，像素坐标按栅格中心向下取整。"""
from pathlib import Path
import yaml
from PIL import Image,ImageDraw
cfg=yaml.safe_load(Path('/capella/share/capella_ros_launcher/param/outdoor_cleaner_qp_2.yaml').read_text())
nav=cfg['bt_navigator']['ros__parameters']
for name in ['insert_garbage_pose','remove_passed_goals','follow_path']:
    lib='nav2_'+name+'_action_bt_node'
    if lib not in nav['plugin_lib_names']:
        nav['plugin_lib_names'].append(lib)
for name in ['global_costmap','local_costmap']:
    cm=cfg[name][name]['ros__parameters']
    assert 'static_layer' in cm['plugins']
    cm.update(resolution=0.05,always_send_full_costmap=True,update_frequency=5.,publish_frequency=4.)
    cm.pop('filters',None)
    if name=='global_costmap':
        cm['rolling_window']=False
cfg['controller_server']['ros__parameters']['FollowPath']['max_vel_x']=1.
cfg['velocity_smoother']['ros__parameters']['max_velocity'][0]=1.
cfg['collision_monitor']['ros__parameters']['cmd_vel_out_topic']='cmd_vel'
Path('nav.yaml').write_text(yaml.safe_dump(cfg,sort_keys=False))
shapes={}
def scene(name, boxes):
    shapes[name]=boxes
    im=Image.new('L',(800,480),254)
    draw=ImageDraw.Draw(im)
    draw.rectangle((0,0,799,479),outline=0,width=5)
    for x1,y1,x2,y2 in boxes:
        draw.rectangle((round((20+x1)*20),round((12-y2)*20),round((20+x2)*20)-1,round((12-y1)*20)-1),fill=0)
    im.save('maps/'+name+'.pgm')
    Path('maps/'+name+'.yaml').write_text(yaml.safe_dump(dict(image=name+'.pgm',origin=[-20.,-12.,0.],resolution=.05,negate=0,occupied_thresh=.65,free_thresh=.196,mode='trinary')))
scene('open',[])
scene('parked',[(-4,-3.35,-1.7,-1.6)])
scene('barrier',[(-2.0,-3.6,-1.55,0.3)])
scene('island',[(2.4,-3.,3.2,-.4)])
for width in [22,30,32,34,35,36,37,38,40,44,48,55,60,65]:
    h=width/20
    scene('lane'+str(width),[(-16,-9,16,-h),(-16,h,16,9)])
scene('junction',[(-16,2,-2,10),(2,2,16,10),(-16,-10,16,-2)])
# 仅在测试副本移除本地插件没有的输入端口，其他导航树节点原样保留。
from xml.etree import ElementTree as ET
key='default_nav_through_poses_bt_xml'
bt=ET.parse(nav[key])
bt.find('.//InsertGarbagePose').attrib.pop('wall_edge_min_robot_dist_m',None)
nav[key]=str(Path('sweep.xml').resolve())
bt.write(nav[key],encoding='utf-8')
Path('nav.yaml').write_text(yaml.safe_dump(cfg,sort_keys=False))
scene('across',[(-2.95,0.12,-2.35,1.9)])
scene('post',[(0.65,0.45,1.15,.95)])
scene('rearwall',[(1.55,-4.,2.,4.)])
scene('turn', [(-4.3,-4.05,-3.65,-3.58)])
scene('shrink', [(-3.,.85,3.,2.8)])
scene('pair', [(-5.,.85,-.35,2.8),(.2,.85,5.,2.8)])
scene('cargo',[(-3.,.6,3.,2.5),(-3.,-2.5,3.,-1.6)])
scene('separator', [(-14,1.95,14,2.15)])
scene('curve', [(-15.,-8.,-2.,-2.),(2.,-8.,15.,-2.),(-15.,2.,-2.,9.),(2.,2.,15.,9.)])
scene('pillar', [(-15.,-8.,-2.,-2.),(2.,-8.,15.,-2.),(-15.,2.,-2.,9.),(2.,2.,15.,9.),(-.45,-.45,.45,.45)])
scene('blocked', [(-4.,-4.,-1.3,-.6),(-4.,0.,-1.3,4.)])
scene('end',[(1.65,-6,2.,6),(-14,1.5,2.,2.),(-14,-2.,2.,-1.5)])

# 可切换的真实占用栅格。通道的业务多边形由模拟上位机另发。
# 上下墙之间留一处宽口，给车体首尾旋转和倒入预留空间。
def walls(h):
    return [(-16,-9,16,-h),(-16,h,16,9)]
scene('slot_front',[(-16,1.9,16,9),(-16,-9,-6,-1.9),(-.9,-9,16,-1.9),(-6,-9,-.9,-4)])
scene('slot_rear', [(-16,1.9,16,9),(-16,-9,.8,-1.9),(6,-9,16,-1.9),(.8,-9,6,-4)])
scene('farwall',[(-16,-9,16,-1.25),(-16,2.4,16,9)])
scene('farstop',[(-16,-9,16,-1.25),(-16,2.4,16,9),(-3.55,.65,-2.35,1.75)])
scene('newblock',[(-3.65,-2.05,-2.25,-.75)])
scene('stopbar',[(3.7,-9,4.2,9)])
scene('gate',[(-1.1,1.45,1.1,8.),(-1.1,-8.,1.1,-1.45)])
scene('narrows',[(-14.,-9,0,-1.6),(-14,1.6,0,9),(0,-9,14,-3.3),(0,3.3,14,9)])
scene('aisle',[(-15.,-9.,15.,-1.6),(-15.,1.6,15.,9.)])
scene('detour',[(0.65,-.95,1.6,.3)])
scene('moving',[(2.8,-1.55,3.95,.25)])
scene('shadow',[(-6.,-1.85,-3.,-.3),(-1.4,-2.,-.8,-1.45)])
scene('opposed',[(-16.,-9.,16.,-2.),(-16.,2.,16.,9.),(-5.,-.2,-1.,2.)])
scene('deadend',[(1.55,-4.,2.,4.),(-14,1.55,2.,5.),(-14,-5.,2.,-1.55)])
scene('u',[(-14,1.5,8,4.5),(-14,-8,14,-1.5),(-14,7.5,14,10),(11,-1.5,14,7.5)])
scene('roundabout',[(-2.,-2.,2.,2.)])
scene('lturn',[(-14,-8,14,-2),(-14,2,-2,10),(2.,-2.,14.,10)])
scene('bridge',[(-14,1.6,14,1.9),(-14,-1.9,14,-1.6)])
scene('inside_block',[(.4,-1.8,.85,-.95)])
scene('sidewall',[(-5.,-2.1,0.,-1.75)])
scene('rotstop', [(-3.2,-4.05,-2.6,-3.62)])
scene('occupied',[(-4.8,-3.75,-1.4,-1.25)])
scene('wide_pallet',[(-4.,.95,4.,3.)])
scene('blind',[(-3.7,-1.,-3.1,-.4)])
scene('slim', [(-15.,.4,15.,9.),(-15.,-9.,15.,-.4)])
for w in (18,21,23,26,28,33,45,64):
    scene('lane'+str(w),walls(w/20))
scene('exact185',[(-16,-9,16,-.95),(-16,.9,16,9)])
scene('gate26',[(-1.1,1.3,1.1,8.),(-1.1,-8.,1.1,-1.3)])
scene('yield', [(-16,-9,16,-1.7),(-16,2.,16,9)])
scene('yieldstop',[(-16,-9,16,-1.7),(-16,2.,16,9),(-3.55,.65,-2.35,1.75)])
scene('lanestop', walls(2.)+[(-3.55,.65,-2.35,1.75)])
scene('abc1',[(-3.25,-2.,-2.75,-1.15)])
scene('abc12',[(-3.25,-2.,-2.75,-1.15),(-5.3,-1.9,-4.7,-1.15)])
scene('abc123',[(-3.25,-2.,-2.75,-1.15),(-5.3,-1.9,-4.7,-1.15),(-7.3,-1.9,-6.7,-1.15)])
scene('abc23',[(-5.3,-1.9,-4.7,-1.15),(-7.3,-1.9,-6.7,-1.15)])
scene('rotwall',[(-3.4,-4.35,-2.7,-3.85)])
scene('midwall', [(-2.2,-4.,-1.6,4.)])
scene('parkcar',[(-5.25,-2.25,-.75,-.45)])
scene('isolate', [(-12.,1.85,12.,2.05)])
scene('boxtruck',[(-1.0,1.05,7.,3.45)])
scene('cornerblock',[(-14,-8,14,-2),(-14,2,-2,10),(2.,-2.,14.,10),(-1.7,.35,-.3,1.85)])
scene('rotating',[(-3.3,-2.05,-2.8,-1.70)])
scene('cutin',[(.9,-1.1,1.65,.3)])
scene('boxed', [(-3.,-8.,3.,-1.55),(-3.,1.55,3.,8.),(-3.,-2.,-2.45,2.),(2.45,-2.,3.,2.)])
scene('endwall',[(-1.1,-6.,-.9,6.)])
scene('entry',[(1.55,.4,15.,9.),(1.55,-9.,15.,-.4)])
scene('blockpath',[(-1.8,-1.65,-1.25,-.45)])
scene('retract',[(-4.25,-1.75,-3.8,-.95)])
scene('crossover', [(-12.,1.85,-1.9,2.1),(1.9,1.85,12.,2.1)])
scene('swept', [(-6.,-1.85,-3.,-.3),(-1.4,-2.,-.8,-1.45),(0,.2,1.2,1.4)])
scene('shut',walls(1.6)+[(3.7,-9,4.2,9)])
scene('pallet',[(-16,-9,16,-2.),(-16,2.,16,9.),(-2.,.7,2.,2.)])
scene('stopped',[(1.25,-.9,5.75,.9)])
scene('before_start',[(-10.25,-.05,-5.75,1.75)])
scene('blockfar',[(2.75,.45,4.25,1.8)])
scene('latebar',[(.65,-.95,1.6,.3)])
scene('rot_top',[(-3.3,-2.,-2.7,-1.7)])
scene('along',[(-3.5,-1.9,-2.5,-.35)])
scene('block_across',[(-3.55,.65,-2.35,1.75)])
scene('park_real',[(-1.25,-1.2,3.25,.60)])
for i in range(8):
    x=-7.+.55*i
    scene('approach'+str(i),[(x-2.25,-.8,x+2.25,1.)])
scene('wide_road',[(-16.,-8.,16.,-3.25),(-16.,3.25,16.,8.)])
scene('bump',[(.9,-1.05,1.8,.4)])
Path("maps/shapes.json").write_text(__import__("json").dumps(shapes, indent=1))
