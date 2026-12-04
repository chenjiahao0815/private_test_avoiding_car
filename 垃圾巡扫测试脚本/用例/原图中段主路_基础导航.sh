#!/usr/bin/env bash
set -euo pipefail
here="$(cd "$(dirname "$0")" && pwd)"
exec "$here/../运行场景.sh" --case=原图中段主路_基础导航 "$@"
