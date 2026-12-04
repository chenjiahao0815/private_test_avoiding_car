#!/usr/bin/env bash
# 在隔离的本地 Docker 容器里运行第 227 号任务。仅在缺少本地缓存时从 MK24 读取控制器。
set -eo pipefail
dir=$(cd "$(dirname "$0")" && pwd)
root=$(cd "$dir/../../../.." && pwd)
cache="$root/ws/mk24_227_runtime"
mkdir -p "$cache"
case_name=MK24_227避车回放
args=()
for arg in "$@"; do
  case "$arg" in
    --recorded-find) case_name=MK24_227找点结果回放 ;;
    --no-build|--hold|--no-hold) args+=("$arg") ;;
    *) echo "用法：$0 [--recorded-find] [--no-build] [--hold]" >&2; exit 2 ;;
  esac
done
exec 8>"$cache/.lock"
flock 8
mounts=()
fetch_lib() {
  local path="$1" digest="$2" cached="$cache/${1##*/}"
  if ! echo "$digest  $cached" | sha256sum --status -c -; then
    local tmp
    tmp=$(mktemp "$cache/download.XXXXXX")
    if ! "${LOGWATCH_EXE:-/mnt/c/Users/OVERPASS/Desktop/logwatch.exe}" ssh tj2022@LZ99TNEQXL \
      -c "docker exec capella-ros-core-1 sh -c 'gzip -1c $path | base64 -w0'" \
        | tr -d '\r' | base64 -d | gzip -d > "$tmp" || ! echo "$digest  $tmp" | sha256sum --status -c -; then
      rm -f "$tmp"
      echo "无法取得与 227 号任务回放一致的 $path，检查 MK24 连接或本地缓存 $cached。" >&2
      exit 1
    fi
    chmod 755 "$tmp"
    mv "$tmp" "$cached"
  fi
  mounts+=(-v "$cached:$path:ro")
}
fetch_lib /capella/lib/libteb_local_planner.so 46c71919d6da0cc2b8c02b9def415dabca3bb464b0d451507c5c4d7466dd73b2
fetch_lib /capella/lib/libcontroller_server_core.so dfe6ab8aa1e734fdeaebd65ee4e06afdcdb3010484faad68faa9cb3a46f0e9e4
fetch_lib /capella/lib/nav2_controller/controller_server d9d45525def9dbc57cfaf39ea8e24541ec8628da6177b42574b98783d688f764
ctr=$(docker run -d --rm --init --network none -e DISPLAY= "${mounts[@]}" \
  -v mk24_227_avoid_build:/root/avoid_complex_ws \
  -v "$root/docker/参数/nav2_opt.launch.py:/capella/share/capella_ros_launcher/launch/nav2_opt.launch.py:ro" \
  --entrypoint sleep "${AVOIDANCE_TEST_IMAGE:-capella-ros-cpu-core-sim:garage-dev}" infinity)
trap 'docker stop -t 2 "$ctr" >/dev/null 2>&1 || true' EXIT
AVOID_TEST_CONTAINER="$ctr" "$dir/原图中段主路_外部停靠.sh" --case="$case_name" "${args[@]}"
