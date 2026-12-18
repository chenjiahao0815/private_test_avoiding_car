#!/usr/bin/env bash
set -eo pipefail
cd "$1"
exec 9>.build.lock
flock 9
hash=$(sha256sum source.tar | cut -d' ' -f1)
ready() {
 test -s install/setup.bash && test ! -f .building || return 1
 local program
 for program in robot_avoidance/robot_avoidance find_free_space/find_parking_space welt_model/welt_model garage_utils/compute_right_edge_path_server_node garage_road_model/road_model_node garage_navigator/bt_garage_navigator; do
 test -x "install/${program%/*}/lib/$program" || return 1
 done
 test -s install/garage_vehicle_rviz/lib/libgarage_vehicle_rviz.so
}
if ready && [[ -f source.sha256 && "$(cat source.sha256)" = "$hash" ]]; then
 echo '源码与上次成功编译完全一致，安装完整，跳过编译。'
 exit 0
fi
source /opt/ros/humble/setup.bash
source /capella/setup.bash
touch .building
# src 仅为本工具生成的源码快照。
rm -rf src
mkdir src
tar xmf source.tar -C src
export CMAKE_BUILD_PARALLEL_LEVEL=2 MAKEFLAGS=-j2
colcon build --base-paths src --parallel-workers 2 --cmake-args -DBUILD_TESTING=OFF -DCMAKE_BUILD_TYPE=Release
rm .building
ready
printf '%s\n' "$hash" > source.sha256
echo '避车程序与车辆插件编译成功。'
