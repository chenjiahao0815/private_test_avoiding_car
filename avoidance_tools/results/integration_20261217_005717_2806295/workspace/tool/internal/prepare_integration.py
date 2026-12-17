import sys,shutil
from pathlib import Path
ws,tests,old=map(Path,sys.argv[1:])
(ws/'env').mkdir(exist_ok=True)
for name in ['x11','display.sh']:
 source=old/'env'/name;target=ws/'env'/name
 if source.is_dir():shutil.copytree(source,target,dirs_exist_ok=True)
 else:shutil.copy2(source,target)
(ws/'real_map_src').symlink_to('src',target_is_directory=True)
(ws/'src/deploy').mkdir(exist_ok=True)
(ws/'src/deploy/rviz').symlink_to('../garage_vehicle_rviz',target_is_directory=True)
shutil.copy2(ws/'source.sha256',ws/'.real-map-source.sha256')
run=ws/'runs/modular'
(run/'src/common/地图').mkdir(parents=True)
(run/'logs').mkdir()
for f in (tests/'MK38长路径导航与RViz点车避车').iterdir():
 if f.is_file() and (f.suffix=='.py' or f.name=='容器内运行.sh'):shutil.copy2(f,run/'src'/f.name)
for name in ['生成场景.py','场景用例.py','复杂通道.json','地图服务.launch.py','避车测试.rviz']:
 shutil.copy2(tests/'容器'/name,run/'src/common'/name)
shutil.copytree(tests/'地图/mk38',run/'src/common/地图/mk38')
f=run/'src/容器内运行.sh'
s=f.read_text()
# 使用新 start_nodes.sh 启动避车，替代旧脚本的逐节点启动部分。
a=s.index('start robot_avoidance ros2')
b=s.index('setsid env --default-signal=INT,QUIT,TERM python3 "$src/点车避车上位机.py"',a)
s=s.replace('Path(sys.argv[1]) / "install" / name', 'Path("/opt/avoidance_tools") / "install" / name')
a=s.index('start robot_avoidance ros2')
s=s[:a]+'''start modules bash "$ws/tool/start_nodes.sh" /opt/avoidance_tools false
active /bt_garage_navigator
# 节点日志由新模块统一管理，供操作员读取停车复查状态。
for _ in {1..30}; do
 latest=$(ls -dt "$ws"/runs/nodes_* 2>/dev/null | head -n1)
 [[ -n "$latest" && -f "$latest/garage.log" ]] && break
 sleep 1
done
ln -s "$latest/garage.log" "$out/garage.log"
source "$ws/tool/internal/integration_tail.sh"
'''
f.write_text(s)
(ws/'env/run.sh').write_text('''#!/bin/bash
set -eo pipefail
cd /root/mk38_rviz_avoid_ws
cp env/virtual.auth runs/modular/auth
bash runs/modular/src/容器内运行.sh "$PWD/runs/modular" auto :815
''')
