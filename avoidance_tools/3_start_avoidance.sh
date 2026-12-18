#!/usr/bin/env bash
# 3. 在宿主机运行：在容器内启动所有避车节点与上位机调度，开始接收车辆信息并等待/执行避车。
# 用法：
#   ./3_start_avoidance.sh <scene.json> [--start] [--ros-args -p use_sim_time:=true]
set -euo pipefail

if [[ $# -lt 1 ]]; then
  echo "用法: $0 <scene.json路径> [mission.py参数，如 --start]" >&2
  exit 1
fi

here=$(cd "$(dirname "$0")" && pwd)
container=${AVOID_TEST_CONTAINER:-capella-ros-core-1}
workspace=${AVOIDANCE_WORKSPACE:-/opt/avoidance_tools}
scene_arg="$1"
shift

docker exec "$container" mkdir -p "$workspace/tool/internal"
docker cp "$here/source.sh" "$container:$workspace/tool/source.sh"
docker cp "$here/mission.py" "$container:$workspace/tool/mission.py"
docker cp "$here/internal/start_nodes.sh" "$container:$workspace/tool/internal/start_nodes.sh"
docker cp "$here/internal/start_avoidance.sh" "$container:$workspace/tool/internal/start_avoidance.sh"

if docker exec "$container" test -f "$scene_arg"; then
  container_scene="$scene_arg"
elif [[ -f "$scene_arg" ]]; then
  container_scene="$workspace/tool/scene.json"
  docker cp "$scene_arg" "$container:$container_scene"
  echo "已复制场景文件到容器: $container_scene"
else
  echo "找不到场景文件（宿主机与容器均不存在）: $scene_arg" >&2
  exit 1
fi

tty_args=()
if [[ -t 0 && -t 1 ]]; then tty_args=(-t); fi

exec docker exec -i "${tty_args[@]}" -e AVOIDANCE_WORKSPACE="$workspace" "$container" \
  bash "$workspace/tool/internal/start_avoidance.sh" "$container_scene" "$@"
