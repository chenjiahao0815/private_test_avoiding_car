#!/usr/bin/env bash
set -eo pipefail
here=$(cd "$(dirname "$0")" && pwd)
source "$here/../source.sh" "${1:-${AVOIDANCE_WORKSPACE:-/opt/avoidance_tools}}"
clock=${2:-true}
src="$AVOIDANCE_WORKSPACE/src"
out="$AVOIDANCE_WORKSPACE/runs/nodes_$(date +%Y%m%d_%H%M%S)_$$"
mkdir -p "$out"
export ROS_LOG_DIR="$out/ros"
exec 9>"$AVOIDANCE_WORKSPACE/nodes_${ROS_DOMAIN_ID:-0}.lock"
flock -n 9 || { echo '本域避车节点已由工具启动'; exit 1; }
groups=()
cleanup() {
 trap - EXIT INT TERM
 for pid in "${groups[@]}"; do kill -INT -- "-$pid" 2>/dev/null || true; done
 sleep 3
 for pid in "${groups[@]}"; do kill -TERM -- "-$pid" 2>/dev/null || true; done
 wait || true
}
trap cleanup EXIT
trap 'exit 130' INT
trap 'exit 143' TERM
start() {
 local name=$1;shift
 setsid env --default-signal=INT,QUIT,TERM "$@" >"$out/$name.log" 2>&1 < /dev/null 9>&- &
 groups+=("$!")
}
start road_model ros2 run garage_road_model road_model_node --ros-args --params-file "$src/garage_avoidance_pkg/garage_road_model/config/params.yaml" -p use_sim_time:="$clock"
start robot ros2 run robot_avoidance robot_avoidance --ros-args --params-file "$src/robot_avoidance/params/config.yaml" -p car_avoidance_demonstration:=false -p use_sim_time:="$clock"
start find ros2 run find_free_space find_parking_space --ros-args --params-file "$src/find_free_space/params/config.yaml" -p use_sim_time:="$clock"
start edge ros2 run garage_utils compute_right_edge_path_server_node --ros-args --params-file "$src/garage_avoidance_pkg/garage_utils/params/config.yaml" -p use_sim_time:="$clock"
start welt ros2 run welt_model welt_model --ros-args --params-file "$src/welt_model/config/params.yaml" -p use_sim_time:="$clock"
start garage ros2 launch garage_navigator navigation_launch.py use_sim_time:="$clock" params_file:="$src/garage_avoidance_pkg/garage_navigator/params/config.yaml"
echo "避车节点已启动，日志 $out。Ctrl+C 关闭本轮节点。"
wait -n "${groups[@]}"
