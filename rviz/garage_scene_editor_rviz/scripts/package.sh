#!/usr/bin/env bash
# 在源码目录打包供其他电脑安装，仅包含源码、插件资源、消息、安装脚本及独立验证记录。
set -eo pipefail
cd "$(dirname "$0")/.."
mkdir -p ../packages
archive=../packages/garage_scene_editor_rviz-humble.tar.gz
tar --exclude=build --exclude="cmake-build-*" --exclude="*.o" --exclude="*.a" --exclude=CMakeFiles --exclude=CMakeCache.txt --exclude=install --exclude=log --exclude="*.log" --exclude=".git" --exclude="*.so" --exclude="*~" --exclude=".*cache*" --exclude="*.pyo" --exclude='__pycache__' --exclude='*.pyc' \
  --transform='s|^|garage_scene_editor_rviz/|' -czf "$archive" \
  CMakeLists.txt package.xml plugin_description.xml install.sh uninstall.sh README.md \
  src test icons interfaces scripts docs
(cd ../packages && sha256sum "${archive##*/}" > "${archive##*/}.sha256")
echo "$PWD/$archive"
