#!/usr/bin/env bash
set -eo pipefail
cd "$1"
hold="$2"
headless="$3"
domain="$4"
port="$5"
run="$PWD"
exec 8>"/tmp/garbage_sweep_domain${domain}.lock"
flock -n 8 || { echo "域 $domain 已有本测试运行"; exit 1; }
echo $$ > runner.pid
groups=()
cleanup() {
  trap - EXIT INT TERM
  set +e
  for g in "${groups[@]}"; do kill -INT -- "-$g" 2>/dev/null; done
  for _ in {1..16}; do
    alive=0
    for g in "${groups[@]}"; do kill -0 -- "-$g" 2>/dev/null && alive=1; done
    ((alive)) || break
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
export ROS_DOMAIN_ID="$domain" ROS_LOCALHOST_ONLY=1 RMW_IMPLEMENTATION=rmw_cyclonedds_cpp
cat > cyclone.xml <<'XML'
<CycloneDDS><Domain id="any"><General><AllowMulticast>false</AllowMulticast></General><Discovery><ParticipantIndex>auto</ParticipantIndex><MaxAutoParticipantIndex>110</MaxAutoParticipantIndex><Peers><Peer address="127.0.0.1"/></Peers></Discovery></Domain></CycloneDDS>
XML
export CYCLONEDDS_URI="file://$run/cyclone.xml" ROS_LOG_DIR="$run/ros_logs"
export GAZEBO_OR_FAKE=gazebo ROBOT_LOCALIZER_MODE=3D MAX_LINEAR_VEL="" MAX_LINEAR_ACC="" IGNORE_HEIGHT_ABOVE=""
export GAZEBO_MASTER_URI="http://127.0.0.1:$port" TB3_WORLD="$run/scene.world"
source /opt/ros/humble/setup.bash
source /capella/setup.bash
key=$(sha256sum source.tar | cut -c1-16)
cache="/tmp/garbage_sweep_build/$key"
mkdir -p "$cache/src"
if [ ! -s "$cache/build/libnav2_insert_garbage_pose_action_bt_node.so" ] || [ ! -s "$cache/build/libnav2_remove_passed_goals_action_bt_node.so" ]; then
  echo '正在容器内编译本地 InsertGarbagePose 和 RemovePassedGoals…'
  tar -xf source.tar -C "$cache/src"
  cmake -S "$cache/src" -B "$cache/build" -DBUILD_TESTING=OFF -DCMAKE_BUILD_TYPE=Release >build.log 2>&1
  cmake --build "$cache/build" --target nav2_insert_garbage_pose_action_bt_node nav2_remove_passed_goals_action_bt_node -j2 >>build.log 2>&1
fi
export LD_LIBRARY_PATH="$cache/build:$LD_LIBRARY_PATH"
sha256sum source.tar "$cache/build/"libnav2_{insert_garbage_pose,remove_passed_goals}_action_bt_node.so > plugins.sha256
python3 scene.py
read -r start_x start_y start_yaw < spawn.txt
start map_odom ros2 run tf2_ros static_transform_publisher --frame-id map --child-frame-id odom
start nav2 ros2 launch "$run/nav2_opt.launch.py" \
  map:="$run/scene.yaml" params_file:="$run/nav.yaml" rviz_config_file:="$run/scene.rviz" \
  x_pose:="$start_x" y_pose:="$start_y" yaw:="$start_yaw" use_sim_time:=True headless:="$headless"
nav_pid="${groups[-1]}"
start wall_editor python3 -u wall_editor.py
start mission python3 -u mission.py
tester="${groups[-1]}"
status=0
wait "$tester" || status=$?
cat mission.log
if [[ -s report.json ]]; then python3 结果图.py || echo '结果图生成失败，实测数据仍保存在日志目录'; fi
if [[ "$hold" == 1 ]]; then
  echo 'RViz 保留中，关闭 RViz 或 Ctrl+C 退出。'
  while kill -0 "$nav_pid" 2>/dev/null; do sleep 1; done
fi
exit "$status"
