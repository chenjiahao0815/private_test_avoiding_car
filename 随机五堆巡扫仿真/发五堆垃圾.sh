#!/usr/bin/env bash
# 通过当前仿真实例发布五堆随机垃圾。
set -euo pipefail

here="$(cd "$(dirname "$0")" && pwd)"
if [[ "${1:-}" == --help || "${1:-}" == -h ]]; then
  echo '导航任务执行期间运行 ./发五堆垃圾.sh，按当前 TF 在工作圈内发布五堆随机垃圾。'
  exit 0
fi
if (($# != 0)); then
  echo '发五堆垃圾.sh 不接受额外参数' >&2
  exit 2
fi
exec bash "$here/内部/调用仿真服务.sh" /sweep_test/publish_random_garbage
