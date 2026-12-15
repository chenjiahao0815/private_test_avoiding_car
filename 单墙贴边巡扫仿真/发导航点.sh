#!/usr/bin/env bash
set -euo pipefail

here="$(cd "$(dirname "$0")" && pwd)"
if [[ "${1:-}" == --help || "${1:-}" == -h ]]; then
  printf '%s\n' '先执行 ./启动仿真.sh，再在另一个终端执行 ./发导航点.sh。路线见 场景.json。'
  exit 0
fi
if (($# != 0)); then
  echo '发导航点.sh 不接受额外参数' >&2
  exit 2
fi
exec bash "$here/内部/调用仿真服务.sh" /wall_sweep_test/send_route
