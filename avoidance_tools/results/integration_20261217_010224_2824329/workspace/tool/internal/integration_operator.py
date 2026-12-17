"""联动测试操作员，只操作独立虚拟屏幕中的 RViz，不发布车辆。"""
import json,sys,time
from pathlib import Path
import rclpy
from 点车避车上位机 import Host
rclpy.init()
h=Host(Path(sys.argv[1]),True,int(sys.argv[2]))
try:
 h.initialize()
 h.phase="navigation"
 g=h.g
 scene=dict(route=g['route'][1:],polygons=[r['polygon'] for r in g['corridors']])
 (h.out/'mission_scene.json').write_text(json.dumps(scene))
 h.wait(lambda:(h.out/'mission.events.json').exists(),30,'上位机启动')
 origin=h.robot()
 h.wait(lambda:h.robot() and __import__('math').dist(h.robot()[:2],origin[:2])>=g['trigger_distance'],100,'导航前进')
 h.mouse.save('01_新上位机导航中')
 pixel=h.mouse.place();h.event('插件点击放车',pixel=pixel)
 h.wait(lambda:len(h.last['/car_information'])==1,8,'插件车辆消息')
 h.mouse.save('02_新上位机避车')
 h.wait(lambda:'实际停车位姿复查：可通行，进入等车' in (h.out/'garage.log').read_text(),190,'实际停车复查')
 h.settle(1.6);h.mouse.save('03_停车复查通过')
 h.mouse.remove()
 h.event('插件删除车辆')
 def passed():
  p=h.out/'mission.events.json'
  if not p.exists():return False
  try: events=json.loads(p.read_text())
  except json.JSONDecodeError:return False
  if events and events[-1]['event']=='FAIL':raise RuntimeError(events[-1])
  return events and events[-1]['event']=='PASS'
 h.wait(passed,260,'新上位机恢复导航至终点')
 h.mouse.save('04_新上位机到达终点')
 h.report['result']='PASS'
finally:
 h.finish();h.destroy_node();rclpy.shutdown()
