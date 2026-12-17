#!/usr/bin/env bash
# 在隔离的 Gazebo 域内使用 MK47 的巡扫树，等待车辆开始前往垃圾点后再加障碍。
set -euo pipefail
export SWEEP_TEST_CASE="${1:-点上}"
case "$SWEEP_TEST_CASE" in
  点上|途中|近车挡路|短暂|无障碍) ;;
  *) echo "可选用例为 点上、途中、近车挡路、短暂、无障碍" >&2; exit 2 ;;
esac
export SWEEP_TEST_MK47=1
export SWEEP_TEST_HEADLESS="${SWEEP_TEST_HEADLESS:-1}"
exec "$(dirname "$0")/启动仿真.sh"
