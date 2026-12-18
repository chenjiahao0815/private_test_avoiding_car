#!/usr/bin/env bash
# 容器内执行：后台拉起全部避车节点，前台运行上位机 mission.py，退出时统一清理。
set -eo pipefail

here=$(cd "$(dirname "$0")" && pwd)
workspace=${AVOIDANCE_WORKSPACE:-/opt/avoidance_tools}
scene=$1
shift

source "$here/../source.sh" "$workspace"

use_sim_time=true
has_output=false
has_ros_args=false
for arg in "$@"; do
  [[ "$arg" = "--output" || "$arg" == --output=* ]] && has_output=true
  [[ "$arg" = "--ros-args" ]] && has_ros_args=true
  [[ "$arg" == *use_sim_time:=false* ]] && use_sim_time=false
done

extra_args=("$@")
if ! $has_output; then
  out_dir="$workspace/runs/mission_$(date +%Y%m%d_%H%M%S)"
  extra_args+=(--output "$out_dir")
fi
if ! $has_ros_args; then
  extra_args+=(--ros-args -p use_sim_time:="$use_sim_time")
fi

bash "$here/start_nodes.sh" "$workspace" "$use_sim_time" &
nodes_pid=$!

cleanup() {
  trap - EXIT INT TERM
  kill -INT "$nodes_pid" 2>/dev/null || true
  wait "$nodes_pid" 2>/dev/null || true
}
trap cleanup EXIT INT TERM

sleep 2
if ! kill -0 "$nodes_pid" 2>/dev/null; then
  echo "避车节点启动失败，请检查 $workspace/runs 下的日志" >&2
  exit 1
fi

python3 "$here/../mission.py" "$scene" "${extra_args[@]}"
