source /opt/ros/humble/setup.bash
source /capella/setup.bash
WS=/home/linux/ros_cpp/vehicle_total/ws/garage_regression
source "$WS/install/local_setup.bash"
export LD_LIBRARY_PATH="$WS/plugins:$LD_LIBRARY_PATH"
export ROS_DOMAIN_ID=187 ROS_LOCALHOST_ONLY=1 RMW_IMPLEMENTATION=rmw_cyclonedds_cpp
export CYCLONEDDS_URI='<CycloneDDS><Domain id="any"><General><AllowMulticast>false</AllowMulticast></General><Discovery><ParticipantIndex>auto</ParticipantIndex><MaxAutoParticipantIndex>110</MaxAutoParticipantIndex><Peers><Peer address="127.0.0.1"/></Peers></Discovery></Domain></CycloneDDS>'
export ROS_LOG_DIR="$PWD/ros_logs" LIBGL_ALWAYS_SOFTWARE=1
export ROBOT_VERSION=mk33 ROBOT_LOCALIZER_MODE=3D GAZEBO_OR_FAKE=fake
export MAX_LINEAR_VEL="" MAX_LINEAR_ACC="" IGNORE_HEIGHT_ABOVE="" COLLISION_MONITOR_CMD_VEL_OUT_TOPIC=cmd_vel
export CAR_AVOIDANCE_DEMONSTRATION=off GARAGE_ENABLE_DUAL_SIDE_AVOIDANCE=true
export PYTHONUNBUFFERED=1
mkdir -p ros_logs evidence maps
