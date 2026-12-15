#!/usr/bin/env bash
set -eo pipefail
DIR="$(cd "$(dirname "$0")" && pwd)"
exec "$DIR/原图中段主路_外部停靠.sh" --case=原图中段主路_停车复查近墙Gazebo实体墙 "$@"
