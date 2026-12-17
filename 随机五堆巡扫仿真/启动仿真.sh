#!/usr/bin/env bash
set -euo pipefail

here="$(cd "$(dirname "$0")" && pwd)"
root="$(cd "$here/../../.." && pwd)"
ctr="${AVOID_TEST_CONTAINER:-capella-ros-core-1}"
domain="${SWEEP_TEST_ROS_DOMAIN_ID:-199}"
port="${SWEEP_TEST_GAZEBO_PORT:-11369}"
for arg in "$@"; do
  case "$arg" in
    --help|-h)
      echo '用法：./启动仿真.sh。使用 nav2_opt.launch.py 的默认地图和 RViz。'
      echo '启动后用 ./发导航点.sh 和 ./发五堆垃圾.sh 操作。'
      exit 0 ;;
    *) echo "未知选项 $arg" >&2; exit 2 ;;
  esac
done
if ! [[ "$domain" =~ ^[0-9]{1,3}$ && "$port" =~ ^[0-9]{1,5}$ ]] ||
    ((10#$domain < 1 || 10#$domain > 232 || 10#$port < 1024 || 10#$port > 65535)); then
  echo 'ROS 域应在 1–232，Gazebo 端口应在 1024–65535' >&2
  exit 2
fi
docker exec "$ctr" test -r /capella/setup.bash

mkdir -p "$here/logs"
run=$(mktemp -d "$here/logs/$(date +%Y%m%d_%H%M%S)_默认地图_XXXXXX")
remote=$(docker exec "$ctr" mktemp -d /tmp/default-map-sweep.XXXXXXXX)
collect() {
  local status=$?
  if docker exec "$ctr" tar -C "$remote" --exclude=inputs -cf - . |
      tar --no-same-owner -xf - -C "$run"; then
    ln -sfn "$(basename "$run")" "$here/logs/latest"
    docker exec "$ctr" rm -r -- "$remote"
  else
    echo "日志回传失败，容器日志目录 $remote" >&2
    ((status != 0)) || status=1
  fi
  exit "$status"
}
trap collect EXIT
docker exec "$ctr" mkdir "$remote/inputs"
tar -C "$here/内部" --exclude=__pycache__ -cf - . | docker exec -i "$ctr" tar -xf - -C "$remote"
docker cp "$here/导航路径.json" "$ctr:$remote/route.json"
pkg="$root/pkgs/navigation2/nav2_behavior_tree"
template="$pkg/doc/demo.xml"
if [[ "${SWEEP_TEST_MK47:-0}" == 1 ]]; then
  template="$root/deploy/mk47/navigate_through_poses_w_replanning_and_recovery_clean_garbage.xml"
fi
docker cp "$template" "$ctr:$remote/inputs/template.xml"
tar -C "$pkg" --sort=name --mtime='@0' --owner=0 --group=0 -cf - \
  CMakeLists.txt package.xml include plugins src nav2_tree_nodes.xml |
  docker exec -i "$ctr" bash -c 'cat > "$1/inputs/source.tar"' bash "$remote"
msgs="$root/pkgs/avoiding_car/capella_msgs"
tar -C "$msgs" --sort=name --mtime='@0' --owner=0 --group=0 -cf - capella_ros_msg |
  docker exec -i "$ctr" bash -c 'cat > "$1/inputs/messages.tar"' bash "$remote"
msg_key=$(git -C "$msgs" rev-parse --short HEAD)
if [[ -n "$(git -C "$msgs" status --porcelain -- capella_ros_msg)" ]]; then
  msg_key=$(docker exec "$ctr" sha256sum "$remote/inputs/messages.tar" | cut -c1-16)
fi
printf '%s\n' "$msg_key" | docker exec -i "$ctr" bash -c 'cat > "$1/inputs/messages.key"' bash "$remote"

echo "默认地图仿真，容器 $ctr，ROS 域 $((10#$domain))，日志 $run"
stop_run() {
  trap '' INT TERM
  docker exec "$ctr" bash -c '
    touch "$1/stop.request"
    if [[ -s "$1/runner.pid" ]]; then
      read -r pid < "$1/runner.pid"
      kill -TERM "$pid" 2>/dev/null || true
    fi
  ' bash "$remote" || true
  local status=0
  if [[ -n "${runner:-}" ]]; then wait "$runner" || status=$?; fi
  if ((status != 0 && status != 130)); then exit "$status"; fi
  exit 130
}
trap stop_run INT TERM
setsid docker exec -e SWEEP_TEST_CASE="${SWEEP_TEST_CASE:-}" -e SWEEP_TEST_HEADLESS="${SWEEP_TEST_HEADLESS:-0}" \
  -e SWEEP_TEST_MK47="${SWEEP_TEST_MK47:-0}" "$ctr" bash "$remote/容器启动.sh" "$remote" "$((10#$domain))" "$((10#$port))" &
runner=$!
wait "$runner"
