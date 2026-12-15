#!/usr/bin/env bash
# sh 或 bash 均可启动。--auto 和 --in-place 使用独立虚拟显示。
[ -n "$BASH_VERSION" ] || exec bash "$0" "$@"
set -eo pipefail
cd "$(dirname "$0")"
here="$PWD"
ctr="${AVOID_TEST_CONTAINER:-capella-ros-core-1}"
mode=manual
case "${1:-}" in
  --auto) mode=auto ;;
  --in-place) mode=inplace ;;
  --help|-h) echo "bash $0 [--auto | --in-place]，默认手动点车，--auto 自动点车，--in-place 验证原地停车朝向"; exit 0 ;;
  "") ;;
  *) echo "选项无效，使用 --help 查看用法" >&2; exit 2 ;;
esac
test "$#" -le 1 || exit 2
mkdir -p logs
exec 8>logs/.run.lock
flock -n 8 || { echo "已在运行 MK38 点车测试"; exit 1; }
id="$(date +%Y%m%d_%H%M%S)_${mode}_$$"
local_run="$here/logs/$id"
run="/tmp/mk38_rviz/$id"
mkdir "$local_run"
echo "本轮日志 $local_run"
docker exec "$ctr" mkdir -p "$run"/{src/common/地图,logs}
xpid=""
job=""
auth=""
cleanup() {
  trap - EXIT INT TERM
  set +e
  if [[ -n "$job" ]] && kill -0 "$job" 2>/dev/null; then
    docker exec "$ctr" bash -c '
      if read -r pid < "$1/runner.pid" && [[ "$pid" =~ ^[0-9]+$ ]] &&
          grep -Fq "$1/src/容器内运行.sh" "/proc/$pid/cmdline"; then kill -TERM "$pid"; fi
    ' _ "$run"
    wait "$job"
  fi
  if [[ -n "$xpid" ]]; then kill "$xpid" 2>/dev/null; wait "$xpid" 2>/dev/null; fi
  if [[ -n "$auth" ]]; then rm -f -- "$auth"; fi
  # 保留本机完整记录，只有成功取回后才移除本轮容器临时目录。
  if docker exec "$ctr" tar -C "$run/logs" -cf - . | tar -C "$local_run" --no-same-owner -xf -; then
    if [[ "$mode" == inplace ]]; then
      ln -sfn "$id" "$here/logs/latest_inplace"
    else
      ln -sfn "$id" "$here/logs/latest"
    fi
    docker exec "$ctr" bash -c '[[ "$1" =~ ^/tmp/mk38_rviz/[0-9]{8}_[0-9]{6}_(auto|manual|inplace)_[0-9]+$ ]] && rm -rf -- "$1"' _ "$run"
  else
    echo "未能完整取回记录，请检查容器 $ctr 内的 $run/logs" >&2
    exit 1
  fi
  if [[ "$mode" != inplace && -s "$local_run/trajectory.json" && -s "$local_run/report.json" ]]; then
    python3 "$here/生成实测轨迹图.py" "$local_run" || echo "可选轨迹图未生成，原始记录仍可用" >&2
  fi
  echo "本轮记录目录 $local_run"
}
trap cleanup EXIT
trap 'exit 130' INT
trap 'exit 143' TERM
bash ./编译本地避车与车辆插件.sh 2>&1 | tee "$local_run/编译.log"
tar -cf - *.py 容器内运行.sh | docker exec -i "$ctr" tar -C "$run/src" -xf -
tar -C ../容器 -cf - 生成场景.py 场景用例.py 复杂通道.json 地图服务.launch.py 避车测试.rviz |
  docker exec -i "$ctr" tar -C "$run/src/common" -xf -
tar -C ../地图 -cf - mk38 | docker exec -i "$ctr" tar -C "$run/src/common/地图" -xf -

if [[ "$mode" != manual ]]; then
  # 仅连接本轮新建的 Xvfb。X11 通过 host 网络的本地抽象套接字通信，关闭 TCP。
  [[ "$(docker inspect -f '{{.HostConfig.NetworkMode}}' "$ctr")" == host ]] ||
    { echo "静默模式需要原仿真容器的 host 网络"; exit 1; }
  cache="${XDG_CACHE_HOME:-$HOME/.cache}/vehicle_total/mk38-x11"
  if ! command -v Xvfb >/dev/null; then
    if [[ ! -x "$cache/usr/bin/Xvfb" ]]; then
      echo "首次准备虚拟显示依赖，只解压到用户缓存"
      mkdir -p "$cache"
      (cd "$cache"; apt-get download xvfb libxfont2 xserver-common
       for package in *.deb; do dpkg-deb -x "$package" .; done)
    fi
    export PATH="$cache/usr/bin:$PATH"
    export LD_LIBRARY_PATH="$cache/usr/lib/$(uname -m)-linux-gnu:${LD_LIBRARY_PATH:-}"
  fi
  command -v xauth >/dev/null && command -v xkbcomp >/dev/null ||
    { echo "请在宿主机准备 xauth 和 x11-xkb-utils"; exit 1; }
  display=":$((210 + $$ % 1000))"
  auth=$(mktemp)
  xauth -f "$auth" add "$display" . "$(mcookie)"
  Xvfb "$display" -auth "$auth" -noreset -nolisten tcp -screen 0 1600x960x24 >"$local_run/Xvfb.log" 2>&1 &
  xpid=$!
  for _ in {1..50}; do
    kill -0 "$xpid"
    if DISPLAY="$display" XAUTHORITY="$auth" xwininfo -root >/dev/null 2>&1; then break; fi
    sleep .1
  done
  kill -0 "$xpid"
  DISPLAY="$display" XAUTHORITY="$auth" xwininfo -root >/dev/null
  xauth -f "$auth" nlist "$display" | sed 's/^..../ffff/' |
    docker exec -i "$ctr" python3 -c 'from pathlib import Path; import sys; Path(sys.argv[1]).write_bytes(bytes.fromhex(sys.stdin.read()))' "$run/auth"
else
  display=$(docker exec "$ctr" printenv DISPLAY)
fi

docker exec "$ctr" bash "$run/src/容器内运行.sh" "$run" "$mode" "$display" > >(tee "$local_run/启动.log") 2>&1 &
job=$!
status=0
wait "$job" || status=$?
job=""
exit "$status"
