#!/usr/bin/env bash
set -eo pipefail
DIR="$(cd "$(dirname "$0")" && pwd)"
CASE="${1:?需要用例名}"
ID="${2:?需要运行编号}"
HOLD="${3:-0}"
AUTO_SEARCH="${4:-0}"
BUILD="${5:-0}"
mode_args=()
if [ "$AUTO_SEARCH" = 1 ]; then
  mode_args+=(--auto-search)
fi
RUN="$DIR/logs/$ID"
AVOID_PARAMS="$RUN/避车参数"
if [ ! -r "$AVOID_PARAMS/garage_avoidance_pkg/garage_navigator/params/config.yaml" ]; then
  echo "本轮测试缺少本地避车包的参数文件 $AVOID_PARAMS" >&2
  exit 1
fi
# ASCII 路径传给 Nav2，避免旧 launch 转义路径后无法加载。
FIELD="/tmp/avoid_real_map/$ID"
WS=/root/avoid_complex_ws
LOCK=/tmp/avoid_complex.lock
export ROS_DOMAIN_ID=195 ROS_LOCALHOST_ONLY=1
export SCENE_WORKSPACE="$WS"
export GARAGE_ENABLE_DUAL_SIDE_AVOIDANCE=true
mkdir -p "$RUN/运行信息" "$RUN/上位机" "$FIELD"
cat > "$FIELD/cyclonedds.xml" <<'XML'
<CycloneDDS><Domain id="any">
  <General><AllowMulticast>false</AllowMulticast></General>
  <Discovery><ParticipantIndex>auto</ParticipantIndex><MaxAutoParticipantIndex>100</MaxAutoParticipantIndex>
    <Peers><Peer address="127.0.0.1"/></Peers>
  </Discovery>
</Domain></CycloneDDS>
XML
export RMW_IMPLEMENTATION=rmw_cyclonedds_cpp
export CYCLONEDDS_URI="file://$FIELD/cyclonedds.xml"
echo $$ > "$RUN/运行信息/runner.pid"
exec 8>"$LOCK"
flock -n 8 || { echo "已有真实地图用例在运行"; exit 2; }
groups=()
cleanup() {
  trap - EXIT INT TERM
  set +e
  echo "清理本轮仿真……"
  for group in "${groups[@]}"; do kill -INT -- "-$group" 2>/dev/null; done
  for _ in {1..20}; do
    alive=0
    for group in "${groups[@]}"; do
      if ps -eo pgid=,stat= | awk -v g="$group" '$1==g && $2 !~ /^Z/ {f=1} END {exit !f}'; then alive=1; fi
    done
    [ "$alive" = 0 ] && break
    sleep 0.5
  done
  for group in "${groups[@]}"; do kill -KILL -- "-$group" 2>/dev/null; done
  wait 2>/dev/null
  cp -a "$FIELD/." "$RUN/运行信息/"
}
trap cleanup EXIT
trap 'exit 130' INT
trap 'exit 143' TERM
start() {
  local folder="$RUN/$1" name="$2"
  shift 2
  mkdir -p "$folder"
  setsid "$@" > "$folder/$name.log" 2>&1 < /dev/null 8>&- &
  groups+=("$!")
  printf '%s\n' "$!" >> "$RUN/运行信息/process_groups"
}
active() {
  timeout 8 ros2 lifecycle get "$1" 2>/dev/null | grep -q '^active'
}
wait_active() {
  local end=$((SECONDS+240))
  until active "$1"; do
    if ((SECONDS>=end)); then echo "等待 $1 激活超时"; exit 1; fi
    sleep 2
  done
}
source /opt/ros/humble/setup.bash
source /capella/setup.bash
# 构建期间也允许 Ctrl+C 终止本轮的 colcon 及编译器子进程。
exec 9<&0
setsid bash "$DIR/准备避车程序.sh" "$WS" "$BUILD" <&9 9<&- 8>&- > >(tee "$RUN/运行信息/编译.log") 2>&1 &
groups+=("$!")
exec 9<&-
wait "${groups[-1]}"
groups=()
ros2 daemon stop >/dev/null 2>&1 || true
python3 "$DIR/生成场景.py" --out "$FIELD" \
  --params /capella/share/capella_ros_launcher/param/outdoor_cleaner_qp_2.yaml \
  --rviz-template "$DIR/避车测试.rviz" --map-root "$DIR/地图" --case "$CASE" \
  --avoid-params "$AVOID_PARAMS" "${mode_args[@]}"
source "$FIELD/geometry.env"
export SCENE_GEOMETRY="$FIELD/geometry.json"
export SCENE_AVOID_PARAMS="$AVOID_PARAMS"
# nav2_opt 原本会改写安装目录参数；本轮传入自己的副本，并关闭该改写分支。
export MAX_LINEAR_VEL="" MAX_LINEAR_ACC="" IGNORE_HEIGHT_ABOVE=""
export ROBOT_LOCALIZER_MODE=3D GAZEBO_OR_FAKE=fake
sim=false
map_file="$FIELD/scene.yaml"
if [[ "$CASE" == *Gazebo实体墙 ]]; then
  sim=true
  export GAZEBO_OR_FAKE=gazebo GAZEBO_MASTER_URI=http://127.0.0.1:11367 TB3_WORLD="$FIELD/scene.world"
  export WALL_EDITOR_DIR="$FIELD" PYTHONPATH="$FIELD:${PYTHONPATH:-}"
  cp "$RUN/editor/"*.py "$FIELD/"
  python3 "$DIR/实体墙测试.py" --prepare
  map_file="$FIELD/initial.yaml"
  start 定位 map_odom ros2 run tf2_ros static_transform_publisher --frame-id map --child-frame-id odom
  start 实体墙 wall_editor python3 -u "$FIELD/wall_editor.py"
fi
start 导航_nav2_opt nav2_opt ros2 launch "$FIELD/nav2_opt.launch.py" \
  x_pose:="$START_X" y_pose:="$START_Y" yaw:="$START_YAW" headless:=True \
  use_sim_time:="$sim" map:="$map_file" params_file:="$FIELD/nav_params.yaml" rviz_config_file:="$FIELD/view.rviz"
wait_active /bt_navigator
wait_active /controller_server
wait_active /behavior_server

# Nav2 使用容器自带接口；避车节点使用本次编译的接口和程序。
source "$WS/install/setup.bash"
python3 "$DIR/场景测试.py" --check-interface | tee "$RUN/运行信息/interface_check.log"
start 通过性_robot_avoidance robot_avoidance ros2 run robot_avoidance robot_avoidance --ros-args -p car_avoidance_demonstration:=false \
  --params-file "$AVOID_PARAMS/robot_avoidance/params/config.yaml" \
  -p use_sim_time:="$sim"
start 右边沿路径_compute_right_edge_path compute_right_edge_path ros2 run garage_utils compute_right_edge_path_server_node --ros-args \
  --params-file "$AVOID_PARAMS/garage_avoidance_pkg/garage_utils/params/config.yaml" -p use_sim_time:="$sim"
start 贴边_welt_model welt_model ros2 run welt_model welt_model --ros-args \
  --params-file "$AVOID_PARAMS/welt_model/config/params.yaml" -p use_sim_time:="$sim"
start 道路模型_road_model road_model ros2 run garage_road_model road_model_node --ros-args \
  --params-file "$AVOID_PARAMS/garage_avoidance_pkg/garage_road_model/config/params.yaml" -p use_sim_time:="$sim"
if [[ "$CASE" == 原图中段主路_停车复查* ]]; then
  start 中心线 生成最近通道中心线 bash "$RUN/生成最近通道中心线.sh" --in-container
fi
if [ "$CASE" = MK24_227找点结果回放 ]; then
  start 找点_find_free_space recorded_find python3 -u "$DIR/MK24现场回放.py" --recorded-find
else
  start 找点_find_free_space find_free_space ros2 run find_free_space find_parking_space --ros-args \
    --params-file "$AVOID_PARAMS/find_free_space/params/config.yaml" -p use_sim_time:="$sim"
fi
start 避车行为树_garage_navigator garage_navigator ros2 launch garage_navigator navigation_launch.py use_sim_time:="$sim" \
  params_file:="$AVOID_PARAMS/garage_avoidance_pkg/garage_navigator/params/config.yaml"
wait_active /bt_garage_navigator
value=$(timeout 15 ros2 param get /bt_garage_navigator use_sim_time)
printf '%s %s\n' /bt_garage_navigator "$value" | tee "$RUN/运行信息/clock_check.log"
[[ "${value,,}" == *"$sim"* ]] || { echo "行为树时钟不符合场景"; exit 1; }
start 上位机 上位机 python3 -u "$DIR/场景测试.py" --report "$RUN/上位机/report.json" "${mode_args[@]}"
test_pid="${groups[-1]}"
set +e
wait "$test_pid"
code=$?
set -e
cat "$RUN/上位机/上位机.log"
printf '%s\n' "$code" > "$RUN/运行信息/completed"
cp -a "$FIELD/." "$RUN/运行信息/"
if [ "$HOLD" = 1 ]; then
  echo "结果和画面已保留，Ctrl+C 清理。日志：$RUN"
  while true; do sleep 1; done
fi
exit "$code"
