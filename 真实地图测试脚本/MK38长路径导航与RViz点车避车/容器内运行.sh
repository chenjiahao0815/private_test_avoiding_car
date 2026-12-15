#!/usr/bin/env bash
# 只在 mk38 本轮目录和专用编译区运行。沿用原套件的 nav2_opt + fake 里程计。
set -eo pipefail
run="$1"
mode="$2"
ws=/root/mk38_rviz_avoid_ws
cd "$run"
exec 8>/tmp/mk38_rviz_build.lock
flock -n 8 || { echo "工作区正被其他编译或测试使用"; exit 1; }
echo $$ > runner.pid
src="$run/src"
out="$run/logs"
field="$out/scene"
mkdir -p "$field" "$run/runtime"
chmod 700 "$run/runtime"
export ROS_DOMAIN_ID=187 ROS_LOCALHOST_ONLY=1 RMW_IMPLEMENTATION=rmw_cyclonedds_cpp
export CYCLONEDDS_URI='<CycloneDDS><Domain id="any"><General><AllowMulticast>false</AllowMulticast></General><Discovery><ParticipantIndex>auto</ParticipantIndex><MaxAutoParticipantIndex>110</MaxAutoParticipantIndex><Peers><Peer address="127.0.0.1"/></Peers></Discovery></Domain></CycloneDDS>'
export GARAGE_ENABLE_DUAL_SIDE_AVOIDANCE=true ROBOT_LOCALIZER_MODE=3D GAZEBO_OR_FAKE=fake
export MAX_LINEAR_VEL="" MAX_LINEAR_ACC="" IGNORE_HEIGHT_ABOVE="" COLLISION_MONITOR_CMD_VEL_OUT_TOPIC=cmd_vel
export DISPLAY="$3" XDG_RUNTIME_DIR="$run/runtime" QT_QPA_PLATFORM=xcb ROS_LOG_DIR="$run/ros"
export PYTHONDONTWRITEBYTECODE=1 PYTHONUNBUFFERED=1 OMP_NUM_THREADS=1 OPENBLAS_NUM_THREADS=1
unset WAYLAND_DISPLAY
if [[ "$mode" != manual ]]; then
  [[ "$DISPLAY" =~ ^:[0-9]{3,4}$ && -s "$run/auth" ]]
  export XAUTHORITY="$run/auth" LIBGL_ALWAYS_SOFTWARE=1 LP_NUM_THREADS=2
fi
xwininfo -root > "$out/显示器.log" || { echo "RViz 显示器不可用，停止本轮"; exit 1; }
groups=()
declare -A launchers=()
finish() {
  trap - EXIT INT TERM
  set +e
  echo "正在关闭本轮仿真进程"
  for pid in "${groups[@]}"; do
    # 无交互的 ros2 launch 会把 SIGINT 转发给子节点，避免同一节点收到两次。
    if [[ -n "${launchers[$pid]:-}" ]]; then
      kill -INT "$pid" 2>/dev/null
    else
      kill -INT -- "-$pid" 2>/dev/null
    fi
  done
  for _ in {1..30}; do
    running=0
    for pid in "${groups[@]}"; do
      if ps -eo pgid=,stat= | awk -v g="$pid" '$1==g && $2 !~ /^Z/ {found=1} END{exit !found}'; then running=1; fi
    done
    [[ "$running" = 0 ]] && break
    sleep .25
  done
  if [[ "$running" = 1 ]]; then
    echo "退出超时，仅清理本轮残留进程组" >&2
    for pid in "${groups[@]}"; do kill -KILL -- "-$pid" 2>/dev/null; done
  fi
  wait 2>/dev/null
  if grep -qE 'FATAL|Node must not be deleted before its callback group' "$out/garage.log" 2>/dev/null; then
    echo "行为树节点退出异常，详见 garage.log" >&2
    exit 1
  fi
}
trap finish EXIT
trap 'exit 130' INT
trap 'exit 143' TERM
start() {
  local name=$1
  shift
  # Bash 后台作业默认忽略 SIGINT。恢复默认值后 ros2 launch 才能正常关闭并停止拉起子进程。
  setsid env --default-signal=INT,QUIT,TERM "$@" > "$out/$name.log" 2>&1 < /dev/null 8>&- &
  groups+=("$!")
  if [[ "$1 $2" == "ros2 launch" ]]; then launchers[$!]=1; fi
  echo "$name $!" >> "$out/processes.txt"
}
active() {
  local end=$((SECONDS+130))
  until timeout 8 ros2 lifecycle get --no-daemon "$1" 2>/dev/null | grep -q '^active'; do
    for p in "${groups[@]}"; do
      kill -0 "$p" 2>/dev/null || { echo "进程 $p 提前退出，见 processes.txt 和对应日志"; return 1; }
    done
    (( SECONDS < end )) || { echo "等待 $1 激活超时"; return 1; }
    sleep 1
  done
  echo "$1 已激活"
}
source /opt/ros/humble/setup.bash
source /capella/setup.bash
params="$ws/real_map_src"
pkg="$params/garage_avoidance_pkg"
cp "$ws/.real-map-source.sha256" "$out/source.sha256"
(cd "$params"; tar -cf - robot_avoidance/params/config.yaml find_free_space/params/config.yaml welt_model/config/params.yaml \
    garage_avoidance_pkg/{garage_utils/params/config.yaml,garage_navigator/params/config.yaml,garage_road_model/config/params.yaml}) |
  (mkdir -p "$out/params"; tar -C "$out/params" -xf -)
# 让原生成器关闭 launch 自带的 RViz。另从本轮工作区启动一次 RViz，避免旧接口污染 Nav2。
DISPLAY="" PYTHONPATH="$src/common:$params/deploy/rviz/scripts:${PYTHONPATH:-}" \
  python3 "$src/生成长路径与视图.py" "$field" "$src/common"
source "$field/geometry.env"
start nav2 ros2 launch "$field/nav2_opt.launch.py" x_pose:="$START_X" y_pose:="$START_Y" \
  yaw:="$START_YAW" headless:=True use_sim_time:=false map:="$field/scene.yaml" \
  params_file:="$field/nav_params.yaml" rviz_config_file:="$field/view.rviz"
active /bt_navigator
active /controller_server
active /behavior_server
source "$ws/install/setup.bash"
python3 - "$ws" <<'PY' | tee "$out/加载路径.log"
from ament_index_python.packages import get_package_prefix
from pathlib import Path
import sys
from capella_ros_msg.action import FindCarAvoidancePoint
from rclpy.serialization import serialize_message, deserialize_message
goal = FindCarAvoidancePoint.Goal(enable_far_side=True)
assert deserialize_message(serialize_message(goal), type(goal)).enable_far_side
assert hasattr(FindCarAvoidancePoint.Result(), "side")
for name in ("garage_vehicle_rviz", "capella_ros_msg", "garage_utils_msgs", "robot_avoidance", "garage_road_model",
             "garage_navigator", "garage_behavior_tree", "find_free_space", "garage_utils", "welt_model"):
    path = Path(get_package_prefix(name))
    if path != Path(sys.argv[1]) / "install" / name:
        raise RuntimeError(f"{name} 意外加载自 {path}")
    print(name, path)
PY
# 隔离 RViz 的持久配置，不改容器原用户的视图。
mkdir -p "$run/rviz_home"
start rviz env HOME="$run/rviz_home" rviz2 -d "$field/view.rviz"
rviz_pid=$!
start robot_avoidance ros2 run robot_avoidance robot_avoidance --ros-args \
  --params-file "$params/robot_avoidance/params/config.yaml" -p car_avoidance_demonstration:=false -p use_sim_time:=false
start right_edge ros2 run garage_utils compute_right_edge_path_server_node --ros-args \
  --params-file "$pkg/garage_utils/params/config.yaml" -p use_sim_time:=false
start welt ros2 run welt_model welt_model --ros-args \
  --params-file "$params/welt_model/config/params.yaml" -p use_sim_time:=false
start road_model ros2 run garage_road_model road_model_node --ros-args \
  --params-file "$pkg/garage_road_model/config/params.yaml" -p use_sim_time:=false
start find ros2 run find_free_space find_parking_space --ros-args \
  --params-file "$params/find_free_space/params/config.yaml" -p use_sim_time:=false
start garage ros2 launch garage_navigator navigation_launch.py use_sim_time:=false \
  params_file:="$pkg/garage_navigator/params/config.yaml"
active /bt_garage_navigator
grep -m1 "$ws/install/garage_vehicle_rviz/lib/libgarage_vehicle_rviz.so" "/proc/$rviz_pid/maps" \
  >>"$out/加载路径.log" || { tail -25 "$out/rviz.log"; echo "RViz 未加载本次插件"; exit 1; }
setsid env --default-signal=INT,QUIT,TERM python3 "$src/点车避车上位机.py" "$out" "$mode" "$rviz_pid" > >(tee "$out/上位机.log") 2>&1 < /dev/null 8>&- &
groups+=("$!")
wait "${groups[-1]}"
