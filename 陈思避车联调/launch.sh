#!/usr/bin/env bash
set -eo pipefail
source env.sh
case "$1" in
  nav)
    python3 maps.py
    echo $$ > nav.pid
    exec ros2 launch capella_ros_launcher nav2_opt.launch.py use_sim_time:=False map:="$PWD/maps/open.yaml" params_file:="$PWD/nav.yaml" amcl_params_file:=/capella/share/capella_ros_launcher/param/amcl_params.yaml publish_odom_topic:=True publish_odom_tf:=True publish_map_odom_tf:=True start_robot_state_pub:=False ;;
  garage)
    echo $$ > garage.pid
    exec ros2 launch garage_navigator bringup.launch.py ;;
esac
