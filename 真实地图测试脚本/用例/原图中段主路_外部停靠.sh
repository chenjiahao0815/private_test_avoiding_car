#!/usr/bin/env bash
set -eo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
source "$ROOT/../避车参数.sh"
CTR="${AVOID_TEST_CONTAINER:-capella-ros-core-1}"
DEST=/capella/avoid_real_map_test
CASE=原图中段主路_外部停靠
LOGS="$ROOT/logs"

HOLD=0
AUTO_SEARCH=0
BUILD=1
for arg in "$@"; do
  case "$arg" in
    --hold) HOLD=1 ;;
    --no-hold) HOLD=0 ;;
    --auto-search) AUTO_SEARCH=1 ;;
    --case=*) CASE="${arg#--case=}" ;;
    --no-build) BUILD=0 ;;
    -h|--help)
      if [ "$CASE" = 原图中段主路_外部停靠 ]; then
        echo "用法：$0 [--auto-search] [--hold|--no-hold] [--no-build]"
      else
        echo "用法：$(dirname "$0")/$CASE.sh [--hold|--no-hold] [--no-build]"
      fi
      echo "默认在容器编译当前本地源码，源码一致时直接运行。--no-build 使用已有安装。"
      exit 0
      ;;
    *) echo "未知参数 $arg" >&2; exit 2 ;;
  esac
done
python3 "$ROOT/容器/场景用例.py" --case "$CASE"
if [ "$AUTO_SEARCH" = 1 ] && [ "$CASE" != 原图中段主路_外部停靠 ]; then
  echo "--auto-search 仅用于原图中段主路_外部停靠入口" >&2
  exit 2
fi
docker exec "$CTR" true

mkdir -p "$LOGS"
exec 9>"$LOGS/.序号锁"
flock 9
last=$(find "$LOGS" -mindepth 1 -maxdepth 1 -type d -printf '%f\n' |
  sed -n 's/^\([0-9]\{3,\}\)_.*/\1/p' | sort -n | tail -1)
label="$CASE"
if [ "$AUTO_SEARCH" = 1 ]; then
  label=原图中段主路_自动找点
fi
ID="$(printf '%03d' "$((10#${last:-0} + 1))")_$label"
RUN="$LOGS/$ID"
REMOTE_ID="$(date -u +%Y%m%d_%H%M%S)_$$_${ID%%_*}"
mkdir "$RUN"
flock -u 9
exec 9>&-

docker exec "$CTR" mkdir -p "$DEST/logs" "$DEST/地图"
tar -C "$ROOT/容器" --exclude=__pycache__ -cf - . | docker exec -i "$CTR" tar -xf - -C "$DEST"
tar -C "$ROOT/地图" -cf - . | docker exec -i "$CTR" tar -xf - -C "$DEST/地图"
sync_avoidance_params "$CTR" "$DEST/logs/$REMOTE_ID/避车参数"
if [[ "$CASE" == 原图中段主路_停车复查* ]]; then
  docker cp "$ROOT/../../../pkgs/avoiding_car/garage_avoidance_pkg/garage_road_model/config/生成最近通道中心线.sh" \
    "$CTR:$DEST/logs/$REMOTE_ID/生成最近通道中心线.sh"
fi
if [[ "$CASE" == *Gazebo实体墙 ]]; then
  editor_dir="$ROOT/../垃圾巡扫测试脚本/容器"
  docker exec "$CTR" mkdir -p "$DEST/logs/$REMOTE_ID/editor"
  for file in scene.py wall_editor.py; do
    docker cp "$editor_dir/$file" "$CTR:$DEST/logs/$REMOTE_ID/editor/$file"
  done
  docker cp "$ROOT/../多边形避车测试/容器/测试场/生成测试场.py" "$CTR:$DEST/logs/$REMOTE_ID/editor/field_template.py"
fi
sync_logs() {
  docker exec "$CTR" tar -C "$DEST/logs/$REMOTE_ID" -cf - . 2>/dev/null |
    tar --no-same-owner -xf - -C "$RUN" 2>/dev/null || true
}
stop_run() {
  docker exec "$CTR" python3 -c '
import os
from pathlib import Path
import signal
import sys
try:
    os.kill(int(Path(sys.argv[1]).read_text()), signal.SIGTERM)
except (FileNotFoundError, ProcessLookupError):
    pass
' "$DEST/logs/$REMOTE_ID/运行信息/runner.pid" || true
}

trap stop_run INT TERM
trap sync_logs EXIT
echo "[$ID] 开始，容器 $CTR，日志 $RUN"
runner_args=(bash "$DEST/运行场景.sh" "$CASE" "$REMOTE_ID" "$HOLD" "$AUTO_SEARCH" "$BUILD")
if [ "$BUILD" = 1 ]; then
  # 仅传本轮导航使用的包。容器内持有用例锁后再准备工作区。
  source_dir="$(cd "$ROOT/../../../pkgs/avoiding_car" && pwd)"
  packages=(capella_msgs/{capella_ros_msg,capella_ros_service_interfaces,garage_utils_msgs}
            garage_avoidance_pkg/{garage_road_model,garage_behavior_tree,garage_navigator,garage_utils}
            find_free_space robot_avoidance welt_model)
  for package in "${packages[@]}"; do
    test -r "$source_dir/$package/package.xml" || { echo "缺少本地源码 $source_dir/$package" >&2; exit 1; }
  done
  tar -C "$source_dir" --sort=name --numeric-owner --owner=0 --group=0 \
    --exclude=.git --exclude=__pycache__ --exclude=build --exclude=install --exclude=log \
    --exclude='*.log' -czf - "${packages[@]}" | docker exec -i "$CTR" "${runner_args[@]}" &
else
  docker exec "$CTR" "${runner_args[@]}" &
fi
runner=$!
while kill -0 "$runner" 2>/dev/null; do
  sync_logs
  sleep 3
done
status=0
wait "$runner" || status=$?
sync_logs
ln -sfn "$ID" "$LOGS/latest"
result=$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1]))["result"])' \
  "$RUN/上位机/report.json" 2>/dev/null || echo "FAIL 无报告")
echo "[$ID] $result"
echo "日志 $RUN"
if [ "$status" = 0 ] && [[ "$result" != PASS* ]]; then
  status=1
fi
exit "$status"
