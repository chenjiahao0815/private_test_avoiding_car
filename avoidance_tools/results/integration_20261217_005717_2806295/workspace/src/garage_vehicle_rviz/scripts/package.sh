#!/usr/bin/env bash
# 在源码目录打包供其他电脑安装，仅包含源码、插件资源、消息、安装脚本及独立验证记录。
set -eo pipefail
cd "$(dirname "$0")/.."
archive=garage_vehicle_rviz-humble.tar.gz
tar --exclude='__pycache__' --exclude='*.pyc' \
  --transform='s|^|garage_vehicle_rviz/|' -czf "$archive" \
  CMakeLists.txt package.xml plugin_description.xml install.sh uninstall.sh README.md \
  src test icons interfaces scripts/manage.py scripts/build_native.py scripts/add_panel.py \
  docs/standalone.png docs/default-rviz2.png docs/独立验证.md
echo "$PWD/$archive"
