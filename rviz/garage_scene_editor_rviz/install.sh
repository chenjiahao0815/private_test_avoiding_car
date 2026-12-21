#!/usr/bin/env bash
# 在目标电脑的 ROS 2 用户环境内运行，安装目录只属于当前用户。
set -eo pipefail
cd "$(dirname "$0")"
if [[ -z "${ROS_VERSION:-}" ]]; then
  setup="/opt/ros/${ROS_DISTRO:-humble}/setup.bash"
  if [[ ! -r "$setup" ]]; then
    echo "请先 source 目标 ROS 2 环境的 setup.bash，再运行安装脚本。" >&2
    exit 1
  fi
  source "$setup"
fi
if [[ "$ROS_VERSION" != 2 ]] || ! command -v rviz2 >/dev/null; then
  echo "请使用已经安装 RViz2 的 ROS 2 环境。" >&2
  exit 1
fi
exec python3 -B scripts/manage.py install
