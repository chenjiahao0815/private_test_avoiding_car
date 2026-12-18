#!/usr/bin/env bash
# 2. 在宿主机运行：进入容器启动 nav2_opt.launch.py（含导航、仿真与 RViz），支持传入地图 yaml。
# 用法：
#   ./2_start_nav.sh                              # 使用默认地图
#   ./2_start_nav.sh /path/to/map.yaml            # 指定宿主机或容器内地图 yaml
#   ./2_start_nav.sh map:=/path/to/map.yaml ...   # 透传任意 ros2 launch 参数
set -euo pipefail

container=${AVOID_TEST_CONTAINER:-capella-ros-core-1}
workspace=${AVOIDANCE_WORKSPACE:-/opt/avoidance_tools}
launch_args=()

if [[ $# -gt 0 && "$1" != *":="* ]]; then
  map_path="$1"
  shift
  if docker exec "$container" test -f "$map_path"; then
    launch_args+=("map:=$map_path")
  elif [[ -f "$map_path" ]]; then
    map_dir=$(cd "$(dirname "$map_path")" && pwd)
    map_file=$(basename "$map_path")
    map_name=$(basename "$map_dir")
    dest="$workspace/maps/$map_name"
    docker exec "$container" mkdir -p "$dest"
    tar -C "$map_dir" -cf - . | docker exec -i "$container" tar -xf - -C "$dest"
    launch_args+=("map:=$dest/$map_file")
    echo "已同步宿主机地图目录到容器: $dest/$map_file"
  else
    echo "找不到地图文件（宿主机与容器均不存在）: $map_path" >&2
    exit 1
  fi
fi

if [[ $# -gt 0 ]]; then
  launch_args+=("$@")
fi

tty_args=()
if [[ -t 0 && -t 1 ]]; then tty_args=(-t); fi

exec docker exec -i "${tty_args[@]}" "$container" bash -ec '
  workspace=$1
  shift
  set +u
  source /opt/ros/humble/setup.bash
  source /capella/setup.bash
  if [[ -s "$workspace/install/local_setup.bash" && ! -f "$workspace/.building" ]]; then
    source "$workspace/install/local_setup.bash"
    echo "已加载本地避车编译环境: $workspace/install"
  else
    echo "未检测到 $workspace/install，使用镜像内置环境"
  fi
  set -u
  exec ros2 launch capella_ros_launcher nav2_opt.launch.py "$@"
' bash "$workspace" "${launch_args[@]}"
