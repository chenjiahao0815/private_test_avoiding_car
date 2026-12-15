#!/usr/bin/env bash
# 将本地源码（含尚未提交的修改）发送给独立工作区。沿用真实地图测试的编译与哈希校验。
set -eo pipefail
here="$(cd "$(dirname "$0")" && pwd)"
root="$(cd "$here/../../../.." && pwd)"
ctr="${AVOID_TEST_CONTAINER:-capella-ros-core-1}"
ws=/root/mk38_rviz_avoid_ws
packages=(capella_msgs/{capella_ros_msg,capella_ros_service_interfaces,garage_utils_msgs}
          garage_avoidance_pkg/{garage_road_model,garage_behavior_tree,garage_navigator,garage_utils}
          find_free_space robot_avoidance welt_model)
docker exec "$ctr" mkdir -p "$ws"
docker cp "$here/../容器/准备避车程序.sh" "$ctr:$ws/prepare.sh"
tar --sort=name --numeric-owner --owner=0 --group=0 \
  --exclude=.git --exclude=__pycache__ --exclude=build --exclude=install --exclude=log --exclude='*.log' \
  -czf - -C "$root/pkgs/avoiding_car" "${packages[@]}" -C "$root" \
  deploy/rviz/{CMakeLists.txt,package.xml,plugin_description.xml,icons,src,scripts/add_panel.py} |
  docker exec -i "$ctr" flock -n /tmp/mk38_rviz_build.lock bash "$ws/prepare.sh" "$ws" 1
docker exec "$ctr" bash -ec 'cd "$1"; test -f install/garage_vehicle_rviz/lib/libgarage_vehicle_rviz.so; cat .real-map-source.sha256' _ "$ws"
