#!/usr/bin/env bash
# 在宿主机运行。参数依次为本地避车源码目录、容器工作区、容器名。
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
packages=${1:-$(cd "$here/../../../pkgs/avoiding_car" && pwd)}
workspace=${2:-/opt/avoidance_tools}
container=${3:-${AVOID_TEST_CONTAINER:-capella-ros-core-1}}
[[ "$workspace" = /* && "$workspace" != / ]] || exit 2
mkdir -p "$here/results"
exec 9>"$here/results/.build.lock"
flock -n 9 || { echo "已有编译正在运行" >&2; exit 1; }
find "$here/results" -maxdepth 1 -type d -name "build_*" -exec rm -rf -- {} +
stamp=$(date +%Y%m%d_%H%M%S)
out="$here/results/build_$stamp"
mkdir -p "$out"
python3 "$here/internal/snapshot.py" "$packages" "$here/../rviz" "$out/source.tar"
docker exec "$container" mkdir -p "$workspace/tool"
docker cp "$out/source.tar" "$container:$workspace/source.tar"
tar -C "$here" --exclude=results --exclude=__pycache__ -cf - . | docker exec -i "$container" tar -xf - -C "$workspace/tool"
docker exec "$container" bash "$workspace/tool/internal/build_container.sh" "$workspace" 2>&1 | tee "$out/build.log"
echo "容器编译地址 $workspace/install"
echo "宿主机环境检查命令 $here/doctor.sh"
