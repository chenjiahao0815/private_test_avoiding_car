#!/usr/bin/env bash
# 在已启动的 capella 仿真容器中使用两个独立的本地测试域，保持其他节点不变。
set -eo pipefail
cd "$(dirname "$0")"
C=${AVOID_TEST_CONTAINER:-capella-ros-core-1}
dom=${1:-191}
case "$dom" in 191|188) ;; *) echo "仅支持测试域 191、188"; exit 1 ;; esac
run_id=${AVOID_TEST_RUN:-}
[[ "$run_id" =~ ^[a-zA-Z0-9_]*$ ]] || exit 2
R=/tmp/navlab_$dom${run_id:+_$run_id}
op=$2
shift 2
run(){ docker exec -w "$R" -e NAVLAB_DOMAIN="$dom" "$C" bash -c "$1"; }
sync_files(){
  docker exec "$C" mkdir -p "$R"
  tar cf - *.py env.sh launch.sh | docker exec -i -w "$R" "$C" tar xf -
}
case "$op" in
  sync) sync_files ;;
  start)
    sync_files
    run 'set -e
    for p in nav garage display; do if test -f "$p.pid" && kill -0 "$(cat "$p.pid")" 2>/dev/null; then echo "$p 已运行"; exit 1; fi; done
    python3 - <<PY
import glob,os
for f in glob.glob("/proc/[0-9]*/environ"):
    try: env=open(f,"rb").read().split(b"\0")
    except OSError: continue
    if ("ROS_DOMAIN_ID="+os.environ["NAVLAB_DOMAIN"]).encode() in env: raise SystemExit("该域还有节点在运行")
PY
    mkdir -p runtime display; chmod 700 runtime
    if ! command -v Xvfb >/dev/null; then
      cd display
      if [ ! -x usr/bin/Xvfb ]; then
        apt-get download xvfb x11-xkb-utils libxfont2 xauth xserver-common
        for p in *.deb; do dpkg-deb -x "$p" .; done
      fi
      if [ ! -e /usr/bin/xkbcomp ]; then ln -s "$PWD/usr/bin/xkbcomp" /usr/bin/xkbcomp; fi
      cd ..
    fi
    export PATH=$PWD/display/usr/bin:$PATH LD_LIBRARY_PATH=$PWD/display/usr/lib/x86_64-linux-gnu:$LD_LIBRARY_PATH
    source env.sh
    touch Xauthority; chmod 600 Xauthority
    xauth -f "$XAUTHORITY" add "$DISPLAY" . "$(openssl rand -hex 16)"
    command -v Xvfb'
    docker exec -d -e NAVLAB_DOMAIN="$dom" -w "$R" "$C" bash -c 'source env.sh; export LD_LIBRARY_PATH="$PWD/display/usr/lib/x86_64-linux-gnu:$LD_LIBRARY_PATH"; export PATH="$PWD/display/usr/bin:$PATH"; echo $$ >display.pid; exec Xvfb "$DISPLAY" -nolisten tcp -auth "$XAUTHORITY" -screen 0 1024x768x24 > display.log 2>&1'
    sleep 1
    run 'source env.sh; kill -0 "$(cat display.pid)" && python3 -c "from ctypes import CDLL,c_void_p; x=CDLL(\"libX11.so.6\"); x.XOpenDisplay.restype=c_void_p; assert x.XOpenDisplay(None)"'
    for mode in nav garage; do
      docker exec -d -w "$R" -e NAVLAB_DOMAIN="$dom" "$C" bash -c 'exec nice -n 8 bash launch.sh "$1" >"$1.log" 2>&1' -- "$mode"
      run 'set -e
      mode='"$mode"'
      kind=navigation; [ "$mode" != garage ] || kind=garage_avoidance
      for i in {1..75}; do
        if grep -q "lifecycle_manager_${kind}.*Managed nodes are active" "$mode.log" 2>/dev/null; then exit 0; fi
        if grep -q "Failed to bring up" "$mode.log" 2>/dev/null; then break; fi
        sleep 1
      done
      tail -20 "$mode.log"; exit 1'
    done ;;
  check)
    run '{
    date -u
    for p in nav garage display; do ps -o pid,pgid,sid,cmd -p "$(cat "$p.pid")"; done
    grep -Ei "Managed nodes are active|OpenGl|loaded map" nav.log garage.log | head -10
    for p in /proc/[0-9]*; do
      if [ "$(readlink "$p/cwd")" = "$PWD" ] && grep -q "/plugins/libnav2_" "$p/maps" 2>/dev/null; then
        ps -o pid,comm -p "${p##*/}"
        grep "/plugins/libnav2_" "$p/maps" | awk "{print \$6}" | sort -u
        tr "\0" "\n" < "$p/environ" | grep -E "^(ROS_DOMAIN_ID|DISPLAY|GAZEBO_OR_FAKE|ROS_LOCALHOST_ONLY)="
      fi
    done
    } | tee runtime_info.log' ;;
  test)
    sync_files
    label=$1; shift
    [[ "$label" =~ ^[a-zA-Z0-9_]+$ ]]
    run 'if test -f runner.pid && kill -0 "$(cat runner.pid)" 2>/dev/null; then echo 客户端还在运行; exit 1; fi'
    docker exec -d -w "$R" -e NAVLAB_DOMAIN="$dom" "$C" bash -c 'source env.sh; echo $$ > runner.pid; name=$1; shift; nice -n 8 python3 -B "$@" >"$name.log" 2>&1; echo $? >"$name.done"' -- "$label" "$@" ;;
  collect)
    dir=实测${run_id:+_$run_id}/域$dom
    mkdir -p "$dir"
    docker exec -w "$R" "$C" bash -c 'tar cf - maps evidence *.log *.done nav.yaml sweep.xml' | tar -xf - -C "$dir"
    ;;
  stop)
    run 'set -e
    if test -f runner.pid && kill -0 "$(cat runner.pid)" 2>/dev/null; then echo 客户端还在运行; exit 1; fi
    for f in garage nav; do
      p=$(cat "$f.pid")
      if [ "$(readlink /proc/$p/cwd)" = "$PWD" ] && grep -q "ros2" /proc/$p/cmdline && [ "$p" = "$(ps -o pgid= -p "$p" | tr -d " ")" ]; then kill -INT -- "-$p"; fi
    done
    sleep 6
    p=$(cat display.pid)
    if [ "$(readlink /proc/$p/cwd)" = "$PWD" ] && grep -q "Xvfb" /proc/$p/cmdline; then kill -TERM "$p"; fi
    for i in {1..20}; do kill -0 "$p" 2>/dev/null || break; sleep .1; done
    if [ "$(readlink /usr/bin/xkbcomp)" = "$PWD/display/usr/bin/xkbcomp" ] && ! pgrep -x Xvfb >/dev/null; then unlink /usr/bin/xkbcomp; fi'
    ;;
  *) exit 2 ;;
esac
