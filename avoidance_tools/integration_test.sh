#!/usr/bin/env bash
# 宿主机执行。独立容器与虚拟屏幕运行 MK38 长导航和真实 RViz 点车。
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
base=$(cd "$here/../../.." && pwd)
old="$base/ws/avoidance_20261215"
container=${AVOID_TEST_CONTAINER:-capella-ros-core-1}
workspace=${AVOIDANCE_WORKSPACE:-/opt/avoidance_tools}
mkdir -p "$here/results"
exec 9>"$here/results/.integration.lock"
flock -n 9 || { echo "已有联动测试正在运行" >&2; exit 1; }
find "$here/results" -maxdepth 1 -type d -name "integration_*" -exec rm -rf -- {} +
run="$here/results/integration_$(date +%Y%m%d_%H%M%S)_$$"
mkdir -p "$run/workspace"
echo "测试结果 $run"
docker cp "$container:$workspace/." "$run/workspace/"
cp -r "$here/internal" "$run/workspace/tool/"
cp "$here/mission.py" "$run/workspace/tool/mission.py"
python3 "$here/internal/prepare_integration.py" "$run/workspace" "$here/../真实地图测试脚本" "$old"
name="avoidance_tools_test_$$"
cleanup() {
 docker exec "$name" chown -R "$(id -u):$(id -g)" /root/mk38_rviz_avoid_ws >/dev/null 2>&1 || true
 docker rm -f "$name" >/dev/null 2>&1 || true
}
trap cleanup EXIT
image=$(docker inspect -f '{{.Image}}' "$container")
docker run -d --network none --name "$name" --shm-size 1g -v "$run/workspace:/root/mk38_rviz_avoid_ws" --entrypoint bash "$image" -c 'sleep infinity'
# 编译产物包含绝对 prefix，保持与编译时路径一致。
docker exec "$name" ln -s /root/mk38_rviz_avoid_ws "$workspace"
docker exec "$name" bash -ec 'cp -a /root/mk38_rviz_avoid_ws/env/x11/usr/. /usr/; ldconfig'
docker exec -d -w /root/mk38_rviz_avoid_ws "$name" bash env/display.sh
sleep 2
docker exec -w /root/mk38_rviz_avoid_ws "$name" bash env/run.sh modular auto >"$run/console.log" 2>&1
python3 - "$run/workspace/runs/modular/logs/mission/events.json" <<'PY'
import json,sys
r=json.load(open(sys.argv[1]))
names=[e['event'] for e in r]
for n in ['READY_IDLE','NAVIGATION_STARTED','NAVIGATION_CANCELED','AVOIDANCE_STARTED','AVOIDANCE_FINISHED','PASS']:assert n in names,n
assert r[-1]['encounters']>=1
print('联动测试 PASS',r[-1])
PY
echo "测试完成 $run"
python3 "$here/internal/verify_integration.py" "$run/workspace/runs/modular/logs"
