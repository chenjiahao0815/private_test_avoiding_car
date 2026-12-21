#!/usr/bin/env bash
# 卸载不需要 Docker、ROS 或编译工具。
set -eo pipefail
cd "$(dirname "$0")"
exec python3 -B scripts/manage.py uninstall
