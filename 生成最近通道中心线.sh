#!/usr/bin/env bash
# 在与机器人相同的 ROS_DOMAIN_ID 下运行；Ctrl-C 结束。
set -euo pipefail
dir="$(cd "$(dirname "$0")" && pwd)"
container="${AVOID_TEST_CONTAINER:-capella-ros-core-1}"
script="$(docker exec "$container" mktemp /tmp/garage_centerlines.XXXXXX.py)"
cleanup() {
  docker exec "$container" bash -c '
    if [[ -s "$1.pid" ]]; then
      read -r pid < "$1.pid"
      if [[ -r "/proc/$pid/cmdline" ]] && tr "\0" "\n" < "/proc/$pid/cmdline" | grep -Fxq -- "$1"; then
        kill -TERM "$pid" 2>/dev/null || true
      fi
    fi
    rm -f -- "$1" "$1.pid"
  ' _ "$script" || true
}
trap cleanup EXIT
trap 'exit 130' INT
trap 'exit 143' TERM
docker cp "$dir/private_test_avoiding_car/真实地图测试脚本/容器/最近通道中心线.py" "$container:$script"
opts=()
if [[ -n "${ROS_DOMAIN_ID:-}" ]]; then opts+=(-e "ROS_DOMAIN_ID=$ROS_DOMAIN_ID"); fi
docker exec "${opts[@]}" "$container" bash -c '
  set -e
  echo "$$" > "$1.pid"
  source /opt/ros/humble/setup.bash
  if [[ -f /capella/setup.bash ]]; then source /capella/setup.bash; fi
  if [[ -f /root/avoid_complex_ws/install/setup.bash ]]; then source /root/avoid_complex_ws/install/setup.bash; fi
  exec python3 "$@"
' _ "$script" "$@" &
wait "$!"
