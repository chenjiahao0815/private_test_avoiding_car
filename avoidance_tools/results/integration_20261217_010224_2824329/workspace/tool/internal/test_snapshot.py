"""检查快照能识别文件修改、删除和执行权限变化。"""
import hashlib
import subprocess
import tempfile
from pathlib import Path
script=Path(__file__).with_name('snapshot.py')
paths=['capella_msgs/capella_ros_msg','capella_msgs/capella_ros_service_interfaces','capella_msgs/garage_utils_msgs','garage_avoidance_pkg/garage_road_model','garage_avoidance_pkg/garage_behavior_tree','garage_avoidance_pkg/garage_navigator','garage_avoidance_pkg/garage_utils','find_free_space','robot_avoidance','welt_model','plugin']
with tempfile.TemporaryDirectory() as tmp:
 root=Path(tmp)
 for s in paths:
  d=root/s;d.mkdir(parents=True);(d/'package.xml').write_text('<package/>')
 f=root/'robot_avoidance/code.cpp';f.write_text('a')
 def digest():
  subprocess.run(['python3',str(script),str(root),str(root/'plugin'),str(root/'source.tar')],check=True,capture_output=True)
  return hashlib.sha256((root/'source.tar').read_bytes()).hexdigest()
 a=digest();assert a==digest()
 f.write_text('b');b=digest();assert a!=b
 f.chmod(0o755);c=digest();assert c!=b
 f.unlink();assert digest()!=c
print('PASS 确定性、文件修改、权限变化、文件删除')
