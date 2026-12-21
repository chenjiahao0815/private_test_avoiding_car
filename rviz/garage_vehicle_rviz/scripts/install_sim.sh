#!/usr/bin/env bash
# 从 WSL 更新正在运行的仿真容器，无需重建镜像或重启容器。
set -eo pipefail
cd "$(dirname "$0")/.."
container="${1:-capella-ros-core-1}"
docker exec "$container" bash -ec '
  test -f /capella/share/capella_ros_launcher/rviz/nav2_default_view.rviz
  if pgrep -x rviz2 >/dev/null; then
    echo "请先退出仿真容器中的 RViz，再更新插件。" >&2
    exit 1
  fi'
work="$(docker exec "$container" mktemp -d /tmp/garage_vehicle_rviz.XXXXXXXX)"
trap 'docker exec "$container" rm -rf -- "$work"' EXIT
tar cf - CMakeLists.txt package.xml plugin_description.xml icons src test scripts/add_panel.py scripts/rviz_install_common.py |
  docker exec -i -w "$work" "$container" tar xf -
docker exec -w "$work" "$container" bash -ec '
  source /capella/setup.bash
  overlay=/opt/avoidance_tools/install/local_setup.bash
  if [[ -f "$overlay" ]]; then source "$overlay"; fi
  prefix=$(ros2 pkg prefix garage_vehicle_rviz 2>/dev/null || echo /capella)
  cmake -S . -B build -DCMAKE_BUILD_TYPE=Release -DBUILD_TESTING=ON -DCMAKE_INSTALL_PREFIX="$prefix"
  cmake --build build --parallel 2
  ctest --test-dir build --output-on-failure
  test -s build/nav2_vehicles.rviz
  cmake --install build
  test "$(ros2 pkg prefix garage_vehicle_rviz)" = "$prefix"
  echo "车辆仿真插件已安装到 $prefix，可启动 nav2_opt.launch.py。"
'
# 导出本次安装的实际产物，供本机查看、比对和备份。
prefix="$(docker exec "$container" bash -ec '
  source /capella/setup.bash
  overlay=/opt/avoidance_tools/install/local_setup.bash
  if [[ -f "$overlay" ]]; then source "$overlay"; fi
  ros2 pkg prefix garage_vehicle_rviz
')"
docker cp "$container:$prefix/lib/libgarage_vehicle_rviz.so" ./libgarage_vehicle_rviz.so
docker cp "$container:$prefix/share/garage_vehicle_rviz/rviz/nav2_vehicles.rviz" ./nav2_vehicles.rviz
echo "已同步插件库和 RViz 视图到 $PWD。"
