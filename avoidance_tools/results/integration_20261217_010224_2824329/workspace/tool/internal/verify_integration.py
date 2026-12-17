import json,math,sys
from pathlib import Path
logs=Path(sys.argv[1])
events=json.loads((logs/'mission/events.json').read_text())
names=[e['event'] for e in events]
for n in ['READY_IDLE','NAVIGATION_STARTED','NAVIGATION_CANCELED','AVOIDANCE_STARTED','AVOIDANCE_FINISHED','PASS']:
 assert n in names,n
assert events[-1]['event']=='PASS' and events[-1]['encounters']>=1
finished=next(e for e in events if e['event']=='AVOIDANCE_FINISHED')
assert finished['status']==4 and finished['success']
geometry=json.loads((logs/'scene/geometry.json').read_text())
trace=json.loads((logs/'trajectory.json').read_text())
points=[s[1:3] for s in trace if s[4]!='init']
worst=max(min(math.dist(p,waypoint[:2]) for p in points) for waypoint in geometry['route'])
assert worst<2.5,worst
meters=sum(math.dist(a,b) for a,b in zip(points,points[1:]))
assert meters>geometry['length_m']*.92,meters
operator=json.loads((logs/'report.json').read_text())
publishers=operator['events'][0]['publishers']
assert all(v==['garage_vehicle_rviz'] for v in publishers.values())
first=events[names.index('READY_IDLE')];nav=events[names.index('NAVIGATION_STARTED')]
idle=nav['time']-first['time']
if idle>2:
 early=[s[1:3] for s in trace if 1.5<s[0]<3.5]
 assert early and max(math.dist(first['pose'][:2],p) for p in early)<.03
 if nav['pose'] is not None:assert math.dist(first['pose'][:2],nav['pose'][:2])<.03
result=dict(result='PASS',planned_m=geometry['length_m'],actual_m=meters,max_waypoint_error_m=worst,end_error_m=events[-1]['error_m'],encounters=events[-1]['encounters'],idle_before_start_s=idle,publishers=publishers)
(logs/'acceptance.json').write_text(json.dumps(result,ensure_ascii=False,indent=2))
print(json.dumps(result,ensure_ascii=False))
