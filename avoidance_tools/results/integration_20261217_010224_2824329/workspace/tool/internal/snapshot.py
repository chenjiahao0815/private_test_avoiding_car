#!/usr/bin/env python3
import hashlib,sys,tarfile
from pathlib import Path
root,plugin,out=map(Path,sys.argv[1:])
paths=['capella_msgs/capella_ros_msg','capella_msgs/capella_ros_service_interfaces','capella_msgs/garage_utils_msgs','garage_avoidance_pkg/garage_road_model','garage_avoidance_pkg/garage_behavior_tree','garage_avoidance_pkg/garage_navigator','garage_avoidance_pkg/garage_utils','find_free_space','robot_avoidance','welt_model']
entries=[]
for base,rel in [(root/x,x) for x in paths]+[(plugin,'garage_vehicle_rviz')]:
 assert (base/'package.xml').is_file(),base
 for f in sorted(base.rglob('*')):
  if f.is_file() and not any(x in ('.git','build','install','log','__pycache__') for x in f.relative_to(base).parts) and f.suffix not in ('.pyc','.log','.so'):
   entries.append((f,str(Path(rel)/f.relative_to(base))))
with tarfile.open(out,'w') as archive:
 for f,rel in entries:
  info=archive.gettarinfo(str(f),arcname=rel);info.mtime=0;info.uid=info.gid=0;info.uname=info.gname=''
  info.mode=0o755 if f.stat().st_mode&0o111 else 0o644
  with f.open('rb') as stream:archive.addfile(info,stream)
print('源码文件数',len(entries),'SHA256',hashlib.sha256(out.read_bytes()).hexdigest())
