#!/usr/bin/env bash
# 在宿主机执行，程序在指定容器中运行。
set -euo pipefail
container=${AVOID_TEST_CONTAINER:-capella-ros-core-1}
workspace=${AVOIDANCE_WORKSPACE:-/opt/avoidance_tools}
here=$(cd "$(dirname "$0")" && pwd)
docker exec "$container" mkdir -p "$workspace/tool/internal"
docker cp "$here/internal/run_mission.sh" "$container:$workspace/tool/internal/run_mission.sh"
docker cp "$here/source.sh" "$container:$workspace/tool/source.sh"
docker cp "$here/mission.py" "$container:$workspace/tool/mission.py"
tty_args=()
if [[ -t 0 && -t 1 ]]; then tty_args=(-t); fi
exec docker exec -i "${tty_args[@]}" -e AVOIDANCE_WORKSPACE="$workspace" "$container" bash "$workspace/tool/internal/run_mission.sh" "$@"
