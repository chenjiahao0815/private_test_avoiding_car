#!/usr/bin/env bash
set -euo pipefail
here="$(cd "$(dirname "$0")" && pwd)"
case_name=""
hold=0
headless=False
gazebo_gui=False
wall_x=""
while (($#)); do
  case "$1" in
    --case=*) case_name="${1#--case=}" ;;
    --hold) hold=1 ;;
    --no-hold) hold=0 ;;
    --headless) headless=True ;;
    --gazebo-gui) gazebo_gui=True ;;
    --wall-x)
      if (($# < 2)); then echo '--wall-x 需要地图 x 坐标' >&2; exit 2; fi
      wall_x="$2"
      shift ;;
    -h|--help)
      echo '用法：运行场景.sh [--case=原图中段主路_基础导航|空场_S形分批贴墙] [--hold|--no-hold] [--headless|--gazebo-gui] [--wall-x 米]'
      exit 0 ;;
    *) echo "未知选项 $1" >&2; exit 2 ;;
  esac
  shift
done

if [[ -z "$case_name" ]]; then
  case_name=原图中段主路_基础导航
  if [[ -n "$wall_x" ]]; then case_name=空场_S形分批贴墙; fi
fi
reference="$here/../真实地图测试脚本"
case "$case_name" in
  原图中段主路_基础导航)
    mode=fake
    if [[ -n "$wall_x" ]]; then echo '--wall-x 仅用于空场_S形分批贴墙' >&2; exit 2; fi ;;
  空场_S形分批贴墙) mode=gazebo ;;
  *) echo "未知用例 $case_name" >&2; exit 2 ;;
esac
ctr="${AVOID_TEST_CONTAINER:-capella-ros-core-1}"
domain="${SWEEP_TEST_ROS_DOMAIN_ID:-196}"
port="${SWEEP_TEST_GAZEBO_PORT:-11366}"
if ! [[ "$domain" =~ ^[0-9]{1,3}$ && "$port" =~ ^[0-9]{1,5}$ ]] ||
    ((10#$domain < 1 || 10#$domain > 232 || 10#$port < 1024 || 10#$port > 65535)); then
  echo 'ROS 域应在 1–232，Gazebo 端口应在 1024–65535' >&2
  exit 2
fi
domain=$((10#$domain))
port=$((10#$port))
if ! docker exec "$ctr" test -r /capella/setup.bash; then
  echo "容器 $ctr 需要正在运行并安装 Capella 仿真导航" >&2
  exit 1
fi

mkdir -p "$here/logs"
run=$(mktemp -d "$here/logs/$(date +%Y%m%d_%H%M%S)_${case_name}_XXXXXX")
remote=$(docker exec "$ctr" mktemp -d /tmp/garbage-sweep.XXXXXXXX)
collect() {
  local status=$?
  if docker exec "$ctr" tar -C "$remote" --exclude=inputs --exclude=__pycache__ -cf - . |
      tar --no-same-owner -xf - -C "$run"; then
    ln -sfn "$(basename "$run")" "$here/logs/latest"
    docker exec "$ctr" rm -r -- "$remote"
  else
    echo "日志回传失败，容器日志目录 $remote" >&2
    if ((status == 0)); then status=1; fi
  fi
  exit "$status"
}
stop() {
  docker exec "$ctr" bash -c 'if [ -s "$1/runner.pid" ]; then kill -TERM "$(cat "$1/runner.pid")" 2>/dev/null || true; fi' bash "$remote" || true
  wait "$runner" 2>/dev/null || true
  exit 130
}
trap collect EXIT
docker exec "$ctr" mkdir "$remote/inputs"
tar -C "$here/容器" --exclude=__pycache__ --exclude=./场景 -cf - . |
  docker exec -i "$ctr" tar -xf - -C "$remote"
docker cp "$here/容器/场景/$case_name.json" "$ctr:$remote/scene.json"
docker cp "$reference/容器/避车测试.rviz" "$ctr:$remote/inputs/template.rviz"

if [[ "$mode" == fake ]]; then
  docker cp "$reference/地图/mk38" "$ctr:$remote/inputs/map"
else
  pkg="$here/../../../pkgs/navigation2/nav2_behavior_tree"
  field="$here/../多边形避车测试/容器/测试场/生成测试场.py"
  docker cp "$field" "$ctr:$remote/field_template.py"
  docker cp "$pkg/doc/demo.xml" "$ctr:$remote/inputs/template.xml"
  tar -C "$pkg" --sort=name --mtime='@0' --owner=0 --group=0 -cf - \
    CMakeLists.txt package.xml include plugins src nav2_tree_nodes.xml |
    docker exec -i "$ctr" bash -c 'cat > "$1/inputs/source.tar"' bash "$remote"
fi

echo "[$case_name] 容器 $ctr，ROS 域 $domain，日志 $run"
docker exec "$ctr" bash "$remote/容器运行.sh" "$remote" "$mode" "$domain" "$port" "$headless" "$hold" "$wall_x" "$gazebo_gui" &
runner=$!
trap stop INT TERM
wait "$runner"
