#!/usr/bin/env bash
set -eo pipefail
here=$(cd "$(dirname "$0")" && pwd)
source "$here/../source.sh" "${AVOIDANCE_WORKSPACE:-/opt/avoidance_tools}"
exec python3 "$here/../mission.py" "$@"
