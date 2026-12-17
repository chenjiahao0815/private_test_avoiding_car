#!/usr/bin/env bash
set -eo pipefail
cd "$1"
run="$PWD"
domain="$2"
port="$3"
active="/tmp/default_map_sweep_session_$domain"
exec 8>"/tmp/garbage_sweep_domain${domain}.lock"
flock -n 8 || { echo "域 $domain 已有巡扫在运行" >&2; exit 1; }
exec 7>"/tmp/default_map_sweep_port${port}.lock"
flock -n 7 || { echo "端口 $port 已有巡扫在运行" >&2; exit 1; }

groups=()
cleanup() {
  local status=$?
  trap - EXIT
  trap '' INT TERM
  set +e
  if [[ -f "$active" ]]; then unlink "$active"; fi
  for pid in "${groups[@]}"; do kill -INT -- "-$pid" 2>/dev/null; done
  for _ in {1..16}; do
    if ! jobs -pr | grep -q .; then break; fi
    sleep .5
  done
  python3 仿真进程.py stop "$domain" "$port" "$run" || status=1
  wait
  unlink runner.pid
  exit "$status"
}
trap cleanup EXIT
trap 'exit 130' INT TERM
echo $$ > runner.pid
[[ ! -e stop.request ]] || exit 130
if [[ -f "$active" ]]; then unlink "$active"; fi
python3 仿真进程.py prepare "$domain" "$port" "$run"
ulimit -c 0

start() {
  local label="$1"
  shift
  setsid "$@" > "$run/$label.log" 2>&1 < /dev/null 7>&- 8>&- &
  groups+=("$!")
}

build_interfaces() {
  local cache="/tmp/garbage_sweep_interfaces/$(cat inputs/messages.key)"
  mkdir -p "$cache/src"
  (
    flock 9
    if [[ ! -f "$cache/install/local_setup.bash" ||
          ! -s "$cache/install/lib/libcapella_ros_msg__rosidl_typesupport_cpp.so" ]]; then
      echo '编译本地 capella_ros_msg…'
      tar -xf inputs/messages.tar -C "$cache/src"
      cd "$cache"
      export CMAKE_BUILD_PARALLEL_LEVEL=2 MAKEFLAGS=-j2
      colcon build --base-paths src --packages-select capella_ros_msg --merge-install \
        --executor sequential --cmake-args -DBUILD_TESTING=OFF -DCMAKE_BUILD_TYPE=Release \
        >"$run/messages_build.log" 2>&1
    fi
  ) 9>"$cache/build.lock"
  source "$cache/install/local_setup.bash"
}

build_plugins() {
  local key cache
  local targets=(nav2_insert_garbage_pose_action_bt_node nav2_remove_passed_goals_action_bt_node
    nav2_compute_path_through_poses_action_bt_node nav2_follow_path_action_bt_node
    nav2_path_check_bt_node)
  key=$(sha256sum inputs/source.tar inputs/messages.tar | sha256sum | cut -c1-16)
  cache="/tmp/garbage_sweep_build/$key"
  mkdir -p "$cache/src"
  (
    flock 9
    if [[ ! -f "$cache/build/patrol_plugins_ready" || ! -s "$cache/build/libnav2_path_check_bt_node.so" ]]; then
      echo '编译本地巡扫插件…'
      tar -xf inputs/source.tar -C "$cache/src"
      cmake -S "$cache/src" -B "$cache/build" -DBUILD_TESTING=OFF -DCMAKE_BUILD_TYPE=Release >build.log 2>&1
      cmake --build "$cache/build" --target "${targets[@]}" -j2 >>build.log 2>&1
      touch "$cache/build/patrol_plugins_ready"
    fi
  ) 9>"$cache/build.lock"
  plugin_dir="$cache/build"
  sha256sum inputs/source.tar inputs/messages.tar > plugins.sha256
  for target in "${targets[@]}"; do
    sha256sum "$plugin_dir/lib$target.so" >> plugins.sha256
  done
  export LD_LIBRARY_PATH="$cache/build:${LD_LIBRARY_PATH:-}"
}

export ROS_DOMAIN_ID="$domain" ROS_LOCALHOST_ONLY=1 RMW_IMPLEMENTATION=rmw_cyclonedds_cpp
cat > cyclone.xml <<'XML'
<CycloneDDS><Domain id="any"><General><AllowMulticast>false</AllowMulticast></General><Discovery><ParticipantIndex>auto</ParticipantIndex><MaxAutoParticipantIndex>110</MaxAutoParticipantIndex><Peers><Peer address="127.0.0.1"/></Peers></Discovery></Domain></CycloneDDS>
XML
export CYCLONEDDS_URI="file://$run/cyclone.xml" ROS_LOG_DIR="$run/ros_logs"
export GAZEBO_MASTER_URI="http://127.0.0.1:$port" TB3_WORLD="$run/patrol.world"
export GAZEBO_OR_FAKE=gazebo ROBOT_LOCALIZER_MODE=3D MAX_LINEAR_VEL="" MAX_LINEAR_ACC="" IGNORE_HEIGHT_ABOVE=""
export LIBGL_ALWAYS_SOFTWARE="${LIBGL_ALWAYS_SOFTWARE:-1}"
source /opt/ros/humble/setup.bash
source /capella/setup.bash
build_interfaces
build_plugins

bringup=$(ros2 pkg prefix --share capella_ros_launcher)
python3 -u 生成启动配置.py "$bringup"
read -r start_x start_y start_yaw < spawn.txt
# 碰撞网格已位于原地图坐标系，Gazebo 的世界里程计与 map 对齐。
start map_odom ros2 run tf2_ros static_transform_publisher --frame-id map --child-frame-id odom
launch=(capella_ros_launcher nav2_opt.launch.py)
if [[ -f "$run/nav2_opt.launch.py" ]]; then launch=("$run/nav2_opt.launch.py"); fi
start nav2 ros2 launch "${launch[@]}" \
  params_file:="$run/nav.yaml" rviz_config_file:="$run/patrol.rviz" \
  x_pose:="$start_x" y_pose:="$start_y" yaw:="$start_yaw" headless:=True
start control python3 -u 控制节点.py
echo '正在启动 Gazebo、生成车辆并激活 Nav2；碰撞墙体来自原版 corner_world 地图。'
ready=false
for _ in {1..180}; do
  if grep -Eq '(gzserver|spawn_entity.py)-[0-9]+.*process has died|Spawn service failed' nav2.log; then
    echo 'Gazebo 或车辆生成失败，详见 nav2.log' >&2
    exit 1
  fi
  for pid in "${groups[@]}"; do kill -0 "$pid" 2>/dev/null || exit 1; done
  if grep -q 'Successfully spawned entity' nav2.log &&
      grep -q 'lifecycle_manager_navigation.*Managed nodes are active' nav2.log; then
    ready=true
    break
  fi
  sleep 1
done
[[ "$ready" == true ]] || { echo '等待车辆和 Nav2 就绪超时，详见 nav2.log' >&2; exit 1; }
# Verify actual loaded objects, not just the build directory or LD_LIBRARY_PATH.
nav_pid=$(sed -nE 's/.*\[bt_navigator-[0-9]+\].*process started with pid \[([0-9]+)\].*/\1/p' nav2.log | tail -1)
if [[ -z "$nav_pid" ]] || ! grep -F "$plugin_dir/libnav2_" "/proc/$nav_pid/maps" |
    awk '{print $NF}' | sort -u > loaded_plugins.txt; then
  echo '无法核实 bt_navigator 实际加载的插件' >&2
  exit 1
fi
while read -r hash file; do
  [[ "$file" != *.so ]] || grep -Fxq "$file" loaded_plugins.txt ||
    { echo "未加载本次编译的插件 $file" >&2; exit 1; }
done < plugins.sha256
echo "已核对 bt_navigator 的 5 个本地插件 $plugin_dir"
printf '%s\n' "$run" > "$active"
if [[ -n "${SWEEP_TEST_CASE:-}" ]]; then
  tr '\0' '\n' < "/proc/$nav_pid/environ" | grep -Fx ROBOT_VERSION=g3_version_4 >> loaded_plugins.txt
  echo "自动验证五堆环绕，阻挡方式 $SWEEP_TEST_CASE"
  wait -n "${groups[@]}"
  test -s trial.json
  exit
fi
echo '车辆已生成，Nav2 已激活。请在另一个终端执行 ./发导航点.sh。'
echo '车辆巡扫过程中执行 ./发五堆垃圾.sh。关闭仿真请按 Ctrl+C。'
wait -n "${groups[@]}"
