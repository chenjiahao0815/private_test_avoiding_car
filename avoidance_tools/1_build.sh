#!/usr/bin/env bash
# 1. 在宿主机运行：检查并编译本地避车源码与 RViz 插件到容器内。
# 用法：./1_build.sh [避车源码目录] [容器工作区] [容器名]
set -euo pipefail

here=$(cd "$(dirname "$0")" && pwd)
packages=${1:-$(cd "$here/../../../pkgs/avoiding_car" && pwd)}
workspace=${2:-/opt/avoidance_tools}
container=${3:-${AVOID_TEST_CONTAINER:-capella-ros-core-1}}

[[ "$workspace" = /* && "$workspace" != / ]] || { echo "非法工作区路径: $workspace" >&2; exit 2; }

mkdir -p "$here/results"
exec 9>"$here/results/.build.lock"
flock -n 9 || { echo "已有编译正在运行" >&2; exit 1; }
find "$here/results" -maxdepth 1 -type d -name "build_*" -exec rm -rf -- {} +

stamp=$(date +%Y%m%d_%H%M%S)
out="$here/results/build_$stamp"
mkdir -p "$out"

rviz_dir=$(cd "$here/../../../deploy/rviz" && pwd)
python3 "$here/internal/snapshot.py" "$packages" "$rviz_dir" "$out/source.tar"
docker exec "$container" mkdir -p "$workspace/tool"
docker cp "$out/source.tar" "$container:$workspace/source.tar"
tar -C "$here" --exclude=results --exclude=__pycache__ -cf - . | docker exec -i "$container" tar -xf - -C "$workspace/tool"
docker exec "$container" bash "$workspace/tool/internal/build_container.sh" "$workspace" 2>&1 | tee "$out/build.log"

echo "容器编译完成: $workspace/install"
echo "下一步启动导航: $here/2_start_nav.sh [地图yaml]"
