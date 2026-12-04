#!/usr/bin/env bash
set -euo pipefail
here="$(cd "$(dirname "$0")" && pwd)"
exec "$here/../运行场景.sh" --case=空场_S形分批贴墙 "$@"
