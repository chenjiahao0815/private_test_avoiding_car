#!/usr/bin/env bash
# Install in a disposable overlay. --run keeps it alive for one RViz session.
set -eo pipefail
cd "$(dirname "$0")/.."
container=${1:-capella-ros-core-1}
mode=${2:---check}
case "$mode" in
  --check|--run) ;;
  *) echo "usage: $0 [container] [--check|--run]" >&2; exit 2 ;;
esac
work=$(docker exec -w /tmp "$container" mktemp -d /tmp/garage_scene_editor.XXXXXXXX)
trap 'docker exec -w /tmp "$container" rm -rf -- "$work"' EXIT
stage() {
  docker exec -i -w "$work" -e HOME="$work" -e TMPDIR="$work" \
    -e PYTHONDONTWRITEBYTECODE=1 "$container" "$@"
}
stage mkdir src reference
tar --exclude=__pycache__ -cf - CMakeLists.txt package.xml plugin_description.xml \
  icons src test scripts interfaces | stage tar -C src -xf -
if [[ -f ../garage_vehicle_rviz/scripts/manage.py ]]; then
  tar -C .. --exclude=__pycache__ -cf - garage_vehicle_rviz/{scripts,interfaces} | stage tar xf -
fi
ref=../../真实地图测试脚本
if [[ -f "$ref/容器/最近通道中心线.py" && -f "$ref/地图/mk24_t/通道.json" ]]; then
  tar -C "$ref" -cf - 容器/最近通道中心线.py 地图/mk24_t/通道.json | stage tar -C reference -xf -
fi
stage bash -es -- "$mode" <<'BUILD'
source /capella/setup.bash
source /opt/avoidance_tools/install/local_setup.bash
cmake -S src -B build -DCMAKE_BUILD_TYPE=Release -DBUILD_TESTING=ON \
  -DCMAKE_INSTALL_PREFIX="$HOME/install" -DREFERENCE_DIR="$HOME/reference"
cmake --build build --parallel 2
ctest --test-dir build --output-on-failure
cmake --install build
export AMENT_PREFIX_PATH="$HOME/install:$AMENT_PREFIX_PATH"
export LD_LIBRARY_PATH="$HOME/install/lib:$LD_LIBRARY_PATH"
vehicle=$(ros2 pkg prefix garage_vehicle_rviz)
base="$vehicle/share/garage_vehicle_rviz/rviz/nav2_vehicles.rviz"
if [[ ! -f "$base" ]]; then base=/capella/share/capella_ros_launcher/rviz/nav2_default_view.rviz; fi
python3 -B src/scripts/add_panel.py "$base" scene.rviz
python3 - <<'PY'
from ament_index_python.resources import get_resource
import ctypes
from pathlib import Path
import xml.etree.ElementTree as ET
for package in ("garage_vehicle_rviz", "garage_scene_editor_rviz"):
    resource, prefix = get_resource("rviz_common__pluginlib__plugin", package)
    names = [cls.get("name") for cls in ET.parse(Path(prefix)/resource.strip()).findall("class")]
    if package == "garage_scene_editor_rviz":
        assert Path(prefix) == Path.home() / "install"
        assert sorted(names) == [package+"/"+name for name in
                                 ("ObstacleTool", "PolygonTool", "SceneEditorPanel")]
    print(prefix, names)
    print(ctypes.CDLL(str(Path(prefix)/"lib"/("lib"+package+".so")), mode=ctypes.RTLD_GLOBAL))
PY
mkdir -m 700 runtime
QT_QPA_PLATFORM=offscreen XDG_RUNTIME_DIR="$HOME/runtime" build/plugin_probe \
  garage_vehicle_rviz/{VehiclePanel,VehicleTool} \
  garage_scene_editor_rviz/{SceneEditorPanel,ObstacleTool,PolygonTool}
if [[ "$1" == --run ]]; then
  exec rviz2 -d "$HOME/scene.rviz"
fi
BUILD
