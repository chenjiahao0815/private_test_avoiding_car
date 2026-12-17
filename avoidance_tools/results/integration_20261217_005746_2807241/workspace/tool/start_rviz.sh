#!/usr/bin/env bash
# 容器终端运行，在启动之前加载本工具插件。
set -eo pipefail
here=$(cd "$(dirname "$0")" && pwd)
source "$here/source.sh" "${1:-/opt/avoidance_tools}"
view="$AVOIDANCE_WORKSPACE/install/garage_vehicle_rviz/share/garage_vehicle_rviz/rviz/nav2_vehicles.rviz"
[[ -s "$view" ]] || { echo '插件视图缺失'; exit 1; }
exec rviz2 -d "$view"
