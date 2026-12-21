"""仅管理场景编辑器拥有的四个视图条目。"""
import sys
from pathlib import Path

import yaml
from rviz_install_common import entries, dump, write

PACKAGE = "garage_scene_editor_rviz/"
TOPIC = "/garage_scene_editor/markers"


def scene_entries(view, *, remove=None, protected=()):
    panel = {"Class": PACKAGE + "SceneEditorPanel", "Name": "场景编辑器",
             "Start on right": not view.get("Window Geometry", {}).get("Hide Right Dock", False)}
    markers = {
        "Class": "rviz_default_plugins/MarkerArray", "Name": "场景预览",
        "Enabled": True, "Value": True,
        "Topic": {"Value": TOPIC, "Reliability Policy": "Reliable",
                  "Durability Policy": "Transient Local", "History Policy": "Keep Last", "Depth": 1}
    }
    return entries(view, [
        ("Panel", "Panels", panel),
        ("Obstacle", "Tools", {"Class": PACKAGE + "ObstacleTool"}),
        ("Polygon", "Tools", {"Class": PACKAGE + "PolygonTool"}),
        ("Markers", "Displays", markers),
    ], remove, protected)


if __name__ == "__main__":
    src, dst = map(Path, sys.argv[1:])
    if src.resolve() == dst.resolve():
        raise SystemExit("请另存 RViz 配置，保留原始视图。")
    view = yaml.safe_load(src.read_text(encoding="utf-8"))
    scene_entries(view)
    write(dst, dump(view))
