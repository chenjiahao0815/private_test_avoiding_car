#!/usr/bin/env bash
# 在容器中执行，验证 Python 接口和实际包加载位置。
set -eo pipefail
here=$(cd "$(dirname "$0")" && pwd)
source "$here/../source.sh" "${1:-${AVOIDANCE_WORKSPACE:-/opt/avoidance_tools}}"
python3 - <<'PY'
import os
from pathlib import Path
from ament_index_python.packages import get_package_prefix
from rclpy.serialization import serialize_message,deserialize_message
from capella_ros_msg.action import FindCarAvoidancePoint
from garage_utils_msgs.action import GarageVehicleAvoidance
from capella_ros_msg.srv import IsCarPassable
for name in ['capella_ros_msg','garage_utils_msgs','garage_road_model','robot_avoidance','find_free_space','garage_behavior_tree','garage_navigator','garage_utils','welt_model','garage_vehicle_rviz']:
 prefix=Path(get_package_prefix(name));assert prefix==Path(os.environ['AVOIDANCE_WORKSPACE'])/'install'/name,(name,prefix)
 print(name,prefix)
g=FindCarAvoidancePoint.Goal(enable_far_side=True)
assert deserialize_message(serialize_message(g),type(g)).enable_far_side
assert hasattr(FindCarAvoidancePoint.Result(),'side')
serialize_message(GarageVehicleAvoidance.Goal());serialize_message(IsCarPassable.Request())
print('环境与接口检查通过')
PY
