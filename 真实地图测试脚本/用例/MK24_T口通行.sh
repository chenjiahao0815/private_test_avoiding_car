#!/usr/bin/env bash
# 在隔离的本地 Docker 网络中，用当前源码编译并回放 MK24 通行服务。
set -eo pipefail
cases=$(cd "$(dirname "$0")/.." && pwd)
root=$(cd "$cases/../../.." && pwd)
ws="$root/ws/mk24_t_passage"
mkdir -p "$ws"
exec 9>"$ws/.replay.lock"
flock 9
docker run --rm --init --network none --user "$(id -u):$(id -g)" \
  -e ROS_LOCALHOST_ONLY=1 -e ROS_HOME=/tmp/ros -e COLCON_HOME=/tmp/colcon \
  -v "$root/pkgs/avoiding_car/garage_avoidance_pkg/garage_road_model:/src/garage_road_model:ro" \
  -v "$root/pkgs/avoiding_car/robot_avoidance:/src/robot_avoidance:ro" \
  -v "$cases:/cases:ro" -v "$ws:/work" -w /work \
  --entrypoint bash "${AVOIDANCE_TEST_IMAGE:-capella-ros-cpu-core-sim:garage-dev}" -ec '
    source /opt/avoidance/install/setup.bash
    export CMAKE_BUILD_PARALLEL_LEVEL=2 MAKEFLAGS=-j2
    colcon build --base-paths /src --cmake-args -DBUILD_TESTING=OFF -DCMAKE_BUILD_TYPE=Release
    source install/setup.bash
    exec /usr/bin/python3 -u /cases/容器/MK24通行回放.py
  '
