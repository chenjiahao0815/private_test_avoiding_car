#!/usr/bin/env bash
# 由运行场景.sh 在用例锁内调用，标准输入是宿主机当前源码的 tar.gz。
set -eo pipefail
ws="${1:?需要测试工作区}"
build="${2:?需要编译选项}"
ready() {
  local program
  test -r "$ws/install/setup.bash" && test ! -e "$ws/.building" || return 1
  test -r "$ws/install/capella_ros_msg/share/capella_ros_msg/action/FindCarAvoidancePoint.action" || return 1
  test -r "$ws/install/garage_behavior_tree/lib/libfind_car_avoidance_point_action.so" || return 1
  for program in garage_navigator/bt_garage_navigator garage_utils/compute_right_edge_path_server_node \
    garage_road_model/road_model_node find_free_space/find_parking_space robot_avoidance/robot_avoidance \
    welt_model/welt_model; do
    test -x "$ws/install/${program%/*}/lib/$program" || return 1
  done
}
if [ "$build" = 0 ]; then
  ready || { echo "容器缺少完整的避车工作区 $ws/install，请去掉 --no-build 再运行。" >&2; exit 1; }
  echo "按 --no-build 复用 $ws/install"
  exit 0
fi

mkdir -p "$ws"
cd "$ws"
archive="$(mktemp)"
snapshot="$(mktemp -d "$ws/.real-map-src.XXXXXX")"
trap 'rm -f "$archive"; rm -rf "$snapshot"' EXIT
cat > "$archive"
digest="$(sha256sum "$archive" | cut -d' ' -f1)"
if ready && [ -f .real-map-source.sha256 ] && [ "$(cat .real-map-source.sha256)" = "$digest" ]; then
  echo "本地源码与上次编译一致，复用 $ws/install"
  exit 0
fi
tar -xzf "$archive" -C "$snapshot"
build_dir=build
# 旧工作区的 CMake 缓存指向另一份源码，给这种安装单独留一份构建目录。
if [ -d real_map_build ] || { [ -d build ] && [ ! -d real_map_src ]; }; then
  build_dir=real_map_build
fi
mkdir -p "$build_dir"
touch .building
# real_map_src 只存脚本生成的快照，换掉整份才能同步本地已删除的源文件。
rm -rf real_map_src
mv "$snapshot" real_map_src
source /opt/ros/humble/setup.bash
source /capella/setup.bash
echo "在 $ws 编译当前本地避车源码，首次运行需要几分钟"
export CMAKE_BUILD_PARALLEL_LEVEL=2 MAKEFLAGS=-j2
colcon build --base-paths real_map_src --build-base "$build_dir" --parallel-workers 2 \
  --cmake-args -DBUILD_TESTING=OFF -DCMAKE_BUILD_TYPE=Release -DPython3_EXECUTABLE=/usr/bin/python3
rm -f .building
ready || { echo "编译后 $ws/install 缺少避车程序" >&2; exit 1; }
printf '%s\n' "$digest" > .real-map-source.sha256
