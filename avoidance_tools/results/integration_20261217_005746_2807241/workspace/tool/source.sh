#!/usr/bin/env bash
# 在容器终端中 source，子进程无法修改父终端环境。
_avoidance_workspace=${1:-/opt/avoidance_tools}
if [[ ! -s "$_avoidance_workspace/install/setup.bash" || -f "$_avoidance_workspace/.building" ]]; then
 echo '避车工作区未编译完成' >&2
 return 1 2>/dev/null || exit 1
fi
source /opt/ros/humble/setup.bash
source /capella/setup.bash
source "$_avoidance_workspace/install/local_setup.bash"
export AVOIDANCE_WORKSPACE="$_avoidance_workspace"
echo "已加载 ROS Humble、/capella、$AVOIDANCE_WORKSPACE/install"
unset _avoidance_workspace
