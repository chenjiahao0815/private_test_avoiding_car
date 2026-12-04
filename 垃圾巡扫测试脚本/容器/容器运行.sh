#!/usr/bin/env bash
set -eo pipefail
cd "$1"
mode="$2"
domain="$3"
port="$4"
headless="$5"
hold="$6"
wall_x="$7"
gazebo_gui="$8"
run="$PWD"
exec 8>"/tmp/garbage_sweep_domain${domain}.lock"
flock -n 8 || { echo "域 $domain 已有巡扫用例运行" >&2; exit 1; }
echo $$ > runner.pid
groups=()
cleanup() {
  trap - EXIT INT TERM
  set +e
  for g in "${groups[@]}"; do kill -INT -- "-$g" 2>/dev/null; done
  for _ in {1..16}; do
    if ! ps -eo pgid=,stat= | awk -v groups="${groups[*]}" '
      BEGIN {n=split(groups, ids); for (i=1; i<=n; i++) wanted[ids[i]]=1}
      $1 in wanted && $2 !~ /^Z/ {found=1; exit}
      END {exit !found}'; then
      break
    fi
    sleep 0.5
  done
  for g in "${groups[@]}"; do kill -KILL -- "-$g" 2>/dev/null; done
  wait
  rm -f runner.pid
}
trap cleanup EXIT
trap 'exit 130' INT TERM
start() {
  local label="$1"
  shift
  setsid "$@" > "$run/$label.log" 2>&1 < /dev/null 8>&- &
  groups+=("$!")
}
build_plugins() {
  local key cache
  key=$(sha256sum inputs/source.tar | cut -c1-16)
  cache="/tmp/garbage_sweep_build/$key"
  mkdir -p "$cache/src"
  (
    flock 9
    if [[ ! -s "$cache/build/libnav2_insert_garbage_pose_action_bt_node.so" ||
          ! -s "$cache/build/libnav2_remove_passed_goals_action_bt_node.so" ]]; then
      echo '编译本地 InsertGarbagePose 和 RemovePassedGoals…'
      tar -xf inputs/source.tar -C "$cache/src"
      cmake -S "$cache/src" -B "$cache/build" -DBUILD_TESTING=OFF -DCMAKE_BUILD_TYPE=Release >build.log 2>&1
      cmake --build "$cache/build" --target nav2_insert_garbage_pose_action_bt_node nav2_remove_passed_goals_action_bt_node -j2 >>build.log 2>&1
    fi
  ) 9>"$cache/build.lock"
  export LD_LIBRARY_PATH="$cache/build:${LD_LIBRARY_PATH:-}"
  sha256sum inputs/source.tar "$cache/build/"libnav2_{insert_garbage_pose,remove_passed_goals}_action_bt_node.so > plugins.sha256
}

export ROS_DOMAIN_ID="$domain" ROS_LOCALHOST_ONLY=1 RMW_IMPLEMENTATION=rmw_cyclonedds_cpp
cat > cyclone.xml <<'XML'
<CycloneDDS><Domain id="any"><General><AllowMulticast>false</AllowMulticast></General><Discovery><ParticipantIndex>auto</ParticipantIndex><MaxAutoParticipantIndex>110</MaxAutoParticipantIndex><Peers><Peer address="127.0.0.1"/></Peers></Discovery></Domain></CycloneDDS>
XML
export CYCLONEDDS_URI="file://$run/cyclone.xml" ROS_LOG_DIR="$run/ros_logs"
export GAZEBO_OR_FAKE="$mode" ROBOT_LOCALIZER_MODE=3D MAX_LINEAR_VEL="" MAX_LINEAR_ACC="" IGNORE_HEIGHT_ABOVE=""
source /opt/ros/humble/setup.bash
source /capella/setup.bash

sim_time=False
if [[ "$mode" == gazebo ]]; then
  sim_time=True
  export GAZEBO_MASTER_URI="http://127.0.0.1:$port" TB3_WORLD="$run/scene.world"
  build_plugins
fi
python3 scene.py "$wall_x"
read -r start_x start_y start_yaw < spawn.txt
if [[ "$mode" == gazebo ]]; then
  start map_odom ros2 run tf2_ros static_transform_publisher --frame-id map --child-frame-id odom
fi
gazebo_headless=True
if [[ "$headless" == False && "$gazebo_gui" == True ]]; then
  gazebo_headless=False
fi
start nav2 ros2 launch "$run/nav2_opt.launch.py" \
  map:="$run/scene.yaml" params_file:="$run/nav.yaml" rviz_config_file:="$run/scene.rviz" \
  x_pose:="$start_x" y_pose:="$start_y" yaw:="$start_yaw" use_sim_time:="$sim_time" headless:="$gazebo_headless"
nav_pid="${groups[-1]}"
rviz_pid=""
if [[ "$headless" == False ]]; then
  start rviz env LIBGL_ALWAYS_SOFTWARE="${LIBGL_ALWAYS_SOFTWARE:-1}" \
    rviz2 -d "$run/scene.rviz" --ros-args -p use_sim_time:="$sim_time"
  rviz_pid="${groups[-1]}"
fi
if [[ "$mode" == gazebo && "$headless" == False ]]; then
  start wall_editor python3 -u wall_editor.py
fi
start mission python3 -u mission.py
tester="${groups[-1]}"
status=0
wait "$tester" || status=$?
cat mission.log
if [[ -s report.json ]]; then python3 结果图.py > result_plot.log 2>&1 || echo '结果图生成失败，实测数据仍保存在日志目录'; fi
if [[ "$hold" == 1 ]]; then
  echo '本轮已完成，关闭 RViz 或按 Ctrl+C 清理场景。'
  while kill -0 "$nav_pid" 2>/dev/null &&
    { [[ -z "$rviz_pid" ]] || kill -0 "$rviz_pid" 2>/dev/null; }; do sleep 1; done
fi
exit "$status"
