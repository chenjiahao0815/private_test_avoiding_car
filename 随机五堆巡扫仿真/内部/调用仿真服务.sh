#!/usr/bin/env bash
set -euo pipefail

service="$1"
ctr="${AVOID_TEST_CONTAINER:-capella-ros-core-1}"
domain="${SWEEP_TEST_ROS_DOMAIN_ID:-199}"
if ! [[ "$domain" =~ ^[0-9]{1,3}$ ]] || ((10#$domain < 1 || 10#$domain > 232)); then
  echo 'ROS 域应在 1–232' >&2
  exit 2
fi
docker exec "$ctr" bash -c '
  set -eo pipefail
  domain="$1"
  service="$2"
  active="/tmp/default_map_sweep_session_$domain"
  if [[ ! -s "$active" ]]; then
    echo "ROS 域 $domain 没有可触发的随机巡扫用例" >&2
    exit 1
  fi
  read -r run < "$active"
  if [[ ! -s "$run/runner.pid" || ! -r "$run/cyclone.xml" ]] ||
      ! kill -0 "$(cat "$run/runner.pid")" 2>/dev/null; then
    echo "ROS 域 $domain 的仿真会话已退出" >&2
    exit 1
  fi
  export ROS_DOMAIN_ID="$domain" ROS_LOCALHOST_ONLY=1 RMW_IMPLEMENTATION=rmw_cyclonedds_cpp
  export CYCLONEDDS_URI="file://$run/cyclone.xml"
  source /opt/ros/humble/setup.bash
  source /capella/setup.bash
  output=$(timeout 20s ros2 service call "$service" std_srvs/srv/Trigger "{}")
  printf "%s\n" "$output"
  [[ "$output" == *"success=True"* ]]
' bash "$((10#$domain))" "$service"
