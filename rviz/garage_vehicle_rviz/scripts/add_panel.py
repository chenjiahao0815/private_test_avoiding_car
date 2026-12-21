"""只在 RViz 视图中增删本插件的面板、工具、标记。导航布局调整仅用于仿真镜像。"""
import sys
from pathlib import Path

import yaml
from rviz_install_common import entries, dump, write


PANEL = "garage_vehicle_rviz/VehiclePanel"
TOOL = "garage_vehicle_rviz/VehicleTool"
TOPIC = "/garage_vehicle_rviz/markers"


def vehicle_entries(view, *, remove=None, protected=()):
    """安装返回新增项的名称。卸载只移除当初添加的项，保留用户自己的显示。"""
    geometry = view.get("Window Geometry", {})
    panel = {"Class": PANEL, "Name": "车辆仿真",
             "Start on right": not geometry.get("Hide Right Dock", False)}
    markers = {
        "Class": "rviz_default_plugins/MarkerArray", "Name": "仿真车辆",
        "Enabled": True, "Value": True,
        "Topic": {"Value": TOPIC, "Reliability Policy": "Reliable",
                  "Durability Policy": "Volatile", "History Policy": "Keep Last", "Depth": 5}
    }
    return entries(view, [
        ("Panels", "Panels", panel),
        ("Tools", "Tools", {"Class": TOOL}),
        ("Displays", "Displays", markers),
    ], remove, protected)


def add_panel(view):
    """仅供原仿真镜像生成独立的导航配置。"""
    current = view["Visualization Manager"].get("Views", {}).get("Current", {})
    if current.get("Class") == "rviz_default_plugins/TopDownOrtho" and "Scale" in current:
        current["Scale"] = min(16.0, current["Scale"])
    geometry = view.setdefault("Window Geometry", {})
    geometry.update({"X": 24, "Y": 24, "Width": 1490, "Height": 880,
                     "Hide Left Dock": False, "Hide Right Dock": False})
    vehicle_entries(view)
    return view


if __name__ == "__main__":
    src, dst = map(Path, sys.argv[1:])
    if src.resolve() == dst.resolve():
        raise SystemExit("请另存 RViz 配置，保留原始视图。")
    view = add_panel(yaml.safe_load(src.read_text(encoding="utf-8")))
    write(dst, dump(view))
