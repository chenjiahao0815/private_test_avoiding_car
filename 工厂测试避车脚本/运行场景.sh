#!/usr/bin/env bash
set -eo pipefail
here="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
root="$(cd "$here/../../.." && pwd)"
export ROS_DOMAIN_ID="${FACTORY_AVOID_ROS_DOMAIN_ID:-196}"
export ROS_LOCALHOST_ONLY=1
if ! [[ "$ROS_DOMAIN_ID" =~ ^[1-9][0-9]{0,2}$ ]] || (( ROS_DOMAIN_ID > 232 )); then
    echo 'FACTORY_AVOID_ROS_DOMAIN_ID 需要在 1–232 之间' >&2
    exit 2
fi
source "${FACTORY_AVOID_ROS_SETUP:-/opt/ros/humble/setup.bash}"
overlay="${FACTORY_AVOID_OVERLAY:-$root/ws/ros2_ws/install/local_setup.bash}"
if [[ -r "$overlay" ]]; then
    source "$overlay"
fi
scene=(/usr/bin/python3 "$here/场景.py" replay "$here/地图")
rviz=(rviz2 -d "$here/工厂避车.rviz")
case "${1:-}" in
    --rviz)
        shift
        exec "${rviz[@]}" "$@"
        ;;
    --check)
        exec /usr/bin/python3 "$here/场景.py" check "$here/地图"
        ;;
    -h|--help)
        echo '用法：运行场景.sh [--headless] [--no-snapshot-pose]'
        echo '默认启动场景和 RViz。--check 检查快照，--rviz 单独打开 RViz。'
        exit 0
        ;;
esac

headless=false
snapshot_pose=true
for arg in "$@"; do
    case "$arg" in
        --headless) headless=true ;;
        --snapshot-pose) snapshot_pose=true ;;
        --no-snapshot-pose) snapshot_pose=false ;;
        *) printf '未知选项 %s\n' "$arg" >&2; exit 2 ;;
    esac
done
if "$snapshot_pose"; then
    scene+=(--snapshot-pose)
fi
if "$headless"; then
    exec "${scene[@]}"
fi

pids=()
cleanup() {
    for pid in "${pids[@]}"; do
        if [[ "$pid" != "${finished_pid:-}" ]]; then
            kill -TERM "$pid" 2>/dev/null || true
        fi
    done
    wait "${pids[@]}" 2>/dev/null || true
}
trap cleanup EXIT
trap 'exit 130' INT
trap 'exit 143' TERM

"${scene[@]}" &
pids+=("$!")
"${rviz[@]}" &
pids+=("$!")

status=0
wait -n -p finished_pid "${pids[@]}" || status=$?
exit "$status"
