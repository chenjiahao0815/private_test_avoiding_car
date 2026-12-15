#!/usr/bin/env bash
# 通过当前仿真实例发布车前 2 m、左 0.8 m 的一堆垃圾。
set -euo pipefail

here="$(cd "$(dirname "$0")" && pwd)"
if [[ "${1:-}" == --help || "${1:-}" == -h ]]; then
  echo '导航任务执行期间运行 ./发一堆垃圾.sh，按触发时的车身 TF 发布车前 2 m、左 0.8 m 的一堆垃圾。'
  exit 0
fi
if (($# != 0)); then
  echo '发一堆垃圾.sh 不接受额外参数' >&2
  exit 2
fi
exec bash "$here/内部/调用仿真服务.sh" /wall_sweep_test/publish_one
