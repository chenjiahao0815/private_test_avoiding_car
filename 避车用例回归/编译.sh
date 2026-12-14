#!/usr/bin/env bash
set -eo pipefail
cd "$(dirname "$0")/../../.."
C=${AVOID_TEST_CONTAINER:-capella-ros-core-1}
WS=$PWD/ws/garage_regression
mkdir -p "$WS"
docker exec "$C" mkdir -p "$WS/src"
tar -C pkgs --exclude=.git --exclude=cyclonedds.log -cf - capella_msgs navigation2/nav2_behavior_tree garage_avoidance_pkg find_free_space robot_avoidance/{CMakeLists.txt,package.xml,params,src,include,launch} welt_model |
  docker exec -i -w "$WS" "$C" tar xf - -C src
docker exec -i -w "$WS" "$C" bash -s <<'BUILD' 2>&1 | tee "$WS/compile.log"
set -eo pipefail
source /opt/ros/humble/setup.bash
source /capella/setup.bash
export CMAKE_BUILD_PARALLEL_LEVEL=6 MAKEFLAGS=-j6
colcon build --base-paths src/capella_msgs --executor sequential --cmake-args -DBUILD_TESTING=OFF
source install/local_setup.bash
cmake -S src/navigation2/nav2_behavior_tree -B build/local_navbt -DCMAKE_BUILD_TYPE=Release -DBUILD_TESTING=OFF
cmake --build build/local_navbt -j5 --target nav2_insert_garbage_pose_action_bt_node nav2_remove_passed_goals_action_bt_node nav2_follow_path_action_bt_node
mkdir -p plugins
cp build/local_navbt/libnav2_{insert_garbage_pose,remove_passed_goals,follow_path}_action_bt_node.so plugins/
export CMAKE_BUILD_PARALLEL_LEVEL=3 MAKEFLAGS=-j3
colcon build --base-paths src/garage_avoidance_pkg src/robot_avoidance src/find_free_space src/welt_model --parallel-workers 2 --cmake-args -DBUILD_TESTING=OFF -DCMAKE_BUILD_TYPE=Release
sha256sum plugins/*.so > plugins.sha256
BUILD
docker exec -w "$WS" "$C" tar cf - install plugins plugins.sha256 log build | tar --no-same-owner -xf - -C "$WS"
echo "$WS"
