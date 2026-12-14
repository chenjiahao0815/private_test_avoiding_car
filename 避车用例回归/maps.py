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
def scene(name, boxes):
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
