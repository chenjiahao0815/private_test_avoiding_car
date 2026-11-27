#!/usr/bin/env bash
set -eo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
source "$ROOT/../避车参数.sh"
CTR="${AVOID_TEST_CONTAINER:-capella-ros-core-1}"
DEST=/capella/avoid_real_map_test
WS=/root/avoid_complex_ws
CASE=原图中段主路_外部停靠
LOGS="$ROOT/logs"

HOLD=0
AUTO_SEARCH=0
for arg in "$@"; do
  case "$arg" in
    --hold) HOLD=1 ;;
    --no-hold) HOLD=0 ;;
    --auto-search) AUTO_SEARCH=1 ;;
    --case=*) CASE="${arg#--case=}" ;;
    --no-build) ;;
    -h|--help)
      if [ "$CASE" = 原图中段主路_外部停靠 ]; then
        echo "用法：$0 [--auto-search] [--hold|--no-hold]"
      else
        echo "用法：$(dirname "$0")/$CASE.sh [--hold|--no-hold]"
      fi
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
if ! docker exec "$CTR" bash -c '
  test -r "$1/install/local_setup.bash" &&
    test -x "$1/install/garage_navigator/lib/garage_navigator/bt_garage_navigator"
' bash "$WS"; then
  echo "容器 $CTR 中缺少已安装的避车程序 $WS/install" >&2
  exit 1
fi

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
echo "[$ID] 开始，日志 $RUN"
docker exec "$CTR" bash "$DEST/运行场景.sh" "$CASE" "$REMOTE_ID" "$HOLD" "$AUTO_SEARCH" &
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
