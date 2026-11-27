#!/usr/bin/env bash
set -eo pipefail
here="$(cd "$(dirname "$0")" && pwd)"
hold=1
wall_x=""
headless=False
while (($#)); do
  case "$1" in
    --hold) hold=1 ;;
    --no-hold) hold=0 ;;
    --headless) headless=True ;;
    --wall-x) wall_x="${2:?--wall-x 需要地图 x 坐标}"; shift ;;
    -h|--help) echo '用法：./运行场景.sh [--hold|--no-hold] [--headless] [--wall-x 米]（--headless 仅隐藏 Gazebo 客户端，RViz 仍启动）'; exit 0 ;;
    *) echo "未知选项 $1" >&2; exit 2 ;;
  esac
  shift
done
ctr="${AVOID_TEST_CONTAINER:-capella-ros-core-1}"
domain="${SWEEP_TEST_ROS_DOMAIN_ID:-196}"
port="${SWEEP_TEST_GAZEBO_PORT:-11366}"
[[ "$domain" =~ ^[0-9]+$ && "$port" =~ ^[0-9]+$ ]] || { echo '仿真域和端口必须是数字' >&2; exit 2; }
bind=$(docker inspect -f '{{range .Mounts}}{{if eq .Destination "/root/avoid_ws"}}{{.Source}}{{end}}{{end}}' "$ctr")
[[ -d "$bind" && -w "$bind" ]] || { echo '找不到容器 /root/avoid_ws 对应的可写宿主机挂载目录' >&2; exit 1; }
pkg="$here/../../../pkgs/navigation2/nav2_behavior_tree"
mkdir -p "$bind/.garbage_sweep" "$here/logs"
run=$(mktemp -d "$bind/.garbage_sweep/$(date +%Y%m%d_%H%M%S)_XXXXXX")
id=$(basename "$run")
remote="/root/avoid_ws/.garbage_sweep/$id"
ln -s "$(realpath --relative-to="$here/logs" "$run")" "$here/logs/$id"
ln -sfn "$id" "$here/logs/latest"
cp "$here/"{场景.json,scene.py,mission.py,wall_editor.py,容器运行.sh,结果图.py} "$run/"
if [[ -n "$wall_x" ]]; then
  python3 - "$run/场景.json" "$wall_x" <<'PY'
import json, math, sys
from pathlib import Path
path = Path(sys.argv[1])
scene = json.loads(path.read_text())
batch = next(b for b in scene['batches'] if any(p.get('wall_edge') for p in b['piles']))
event = next(p for p in batch['piles'] if p.get('wall_edge'))
x = float(sys.argv[2])
lanes = scene['lanes']
if not math.isfinite(x) or not lanes['x_start'] <= x <= lanes['x_end']:
    sys.exit('靠墙垃圾 x 应位于第三条巡扫直道范围内')
dx = x - event['at'][0]
for pile in batch['piles']:
    pile['at'][0] += dx
count = math.ceil((lanes['x_end'] - lanes['x_start']) / lanes['waypoint_step'])
step = (lanes['x_end'] - lanes['x_start']) / count
waypoint_x = batch['waypoint'][0] + dx
batch['waypoint'][0] = lanes['x_start'] + step * round((waypoint_x - lanes['x_start']) / step)
path.write_text(json.dumps(scene, ensure_ascii=False, indent=2))
PY
fi
cp "$here/map_only.launch.py" "$run/map_only.launch.py"
cp "$here/../测试脚本/容器/避车测试.rviz" "$run/template.rviz"
cp "$here/../测试脚本/容器/测试场/生成测试场.py" "$run/field_template.py"
cp "$pkg/doc/demo.xml" "$run/template.xml"
tar -C "$pkg" --sort=name --mtime='@0' --owner=0 --group=0 -cf "$run/source.tar" CMakeLists.txt package.xml include plugins src nav2_tree_nodes.xml
echo "本次日志 $here/logs/$id"
docker exec "$ctr" bash "$remote/容器运行.sh" "$remote" "$hold" "$headless" "$domain" "$port" &
runner=$!
stop() {
  docker exec "$ctr" bash -c 'if [ -s "$1/runner.pid" ]; then kill -TERM "$(cat "$1/runner.pid")" 2>/dev/null || true; fi' bash "$remote"
  wait "$runner" || true
  exit 130
}
trap stop INT TERM
wait "$runner"
