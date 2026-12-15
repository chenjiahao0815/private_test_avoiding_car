"""基于真实地图套件的 MK38 通道生成一项贯穿南口、向西回转的多点任务。"""
import json
import math
from pathlib import Path
import sys

import cv2
import numpy as np
from PIL import Image
import yaml

from 生成场景 import generate
from add_panel import add_panel

# 顺序决定任务，正负号决定使用通道原方向或反向。各坐标从复杂通道.json 读取。
ROUTE = [("中段主路", 1), ("南口连接段", 1), ("南向主路", 1),
         ("西南回接段", -1), ("西侧纵向支路", -1)]
BASE = Path("/capella/share/capella_ros_launcher/param/outdoor_cleaner_qp_2.yaml")


def make_route(g, folder):
    roads = {road["name"]: road for road in g["corridors"]}
    segments = [np.array([roads[name]["from"], roads[name]["to"]], dtype=float)[::direction]
                for name, direction in ROUTE]
    knots = [segments[0][0]]
    for (_, a), (b, _) in zip(segments, segments[1:]):
        if np.linalg.norm(a-b) > 2.0:
            raise ValueError(f"通道不相连 {a} -> {b}")
        knots.append((a+b)/2)
    knots.append(segments[-1][1])
    # 两端各留出 3 m。弯道用二次曲线过渡，避免在交点原地直角折转。
    def unit(v):
        return v / np.linalg.norm(v)

    knots[0] = knots[0] + unit(segments[0][1] - knots[0])*3
    knots[-1] = knots[-1] + unit(segments[-1][0] - knots[-1])*3
    dense = [knots[0]]

    def line(end):
        count = math.ceil(np.linalg.norm(end - dense[-1]) / 0.05)
        dense.extend(np.linspace(dense[-1], end, count+1)[1:])

    for prev, corner, nxt in zip(knots, knots[1:], knots[2:]):
        a, b = [corner + unit(p-corner)*2.5 for p in (prev, nxt)]
        line(a)
        for t in np.linspace(0, 1, 121)[1:]:
            dense.append((1-t)**2*a + 2*t*(1-t)*corner + t**2*b)
    line(knots[-1])
    dense = np.array(dense)
    # 校验整个中心轨迹的通道归属和原图净距，避免只查几个拐点。
    polygons = [np.float32(roads[name]["polygon"]) for name, _ in ROUTE]
    for xy in dense:
        if not any(cv2.pointPolygonTest(p, tuple(xy), True) >= -1e-4 for p in polygons):
            raise ValueError(f"路线离开通道 {xy}")
    meta = yaml.safe_load((folder / "scene.yaml").read_text())
    res = meta["resolution"]
    pixels = np.array(Image.open(folder/meta["image"]).convert("L"))
    grid = np.floor((dense - meta["origin"][:2]) / res).astype(int)
    if np.any(grid < 0) or np.any(grid >= pixels.shape[::-1]):
        raise ValueError("路径越出地图")
    clear = cv2.distanceTransform((pixels > 255*(1-meta["free_thresh"])).astype("uint8"),
                                  cv2.DIST_L2, cv2.DIST_MASK_PRECISE)
    clearance = float(clear[-1-grid[:, 1], grid[:, 0]].min())*res - math.sqrt(2)*res
    if clearance < math.hypot(1.15, .70):
        raise ValueError(f"机器人外接圆不能通过，净距 {clearance:.2f} m")
    s = np.r_[0., np.linalg.norm(np.diff(dense, axis=0), axis=1).cumsum()]
    # 路点间距约 2 m，最后一点始终是原任务终点。
    stations = np.linspace(0, s[-1], int(math.ceil(s[-1]/2))+1)
    xy = np.column_stack([np.interp(stations, s, axis) for axis in dense.T])
    dx, dy = np.gradient(xy, axis=0).T
    poses = np.column_stack([xy, np.arctan2(dy, dx)]).tolist()
    g.update(case="MK38长路径导航与RViz点车避车", start=poses[0], finish=poses[-1], route=poses,
             route_roads=[name for name, _ in ROUTE], stations=stations.tolist(),
             length_m=float(s[-1]), min_clearance_m=round(clearance, 3))
    # 只按地图生成导航点，停车点由真实找点程序在运行时选择。
    g.pop("parking", None)
    print(" → ".join(g["route_roads"]), f'{s[-1]:.2f} m，{len(poses)-1} 个目标，净距 ≥ {clearance:.2f} m')


def configure(folder, common):
    generate(folder, common/"地图", BASE, common/"避车测试.rviz",
             "原图中段主路_外部停靠", auto_search=True)
    file = folder/"geometry.json"
    g = json.loads(file.read_text())
    make_route(g, folder)
    file.write_text(json.dumps(g, ensure_ascii=False, indent=2))
    (folder/"geometry.env").write_text("".join(
        f"START_{k}={v}\n" for k, v in zip(("X", "Y", "YAW"), g["start"])))
    path = folder/"nav_params.yaml"
    params = yaml.safe_load(path.read_text())
    # 长路径使用原始多点树，保留 PathCheck。滚动代价地图覆盖整条路线。
    bt = "default_nav_through_poses_bt_xml"
    params["bt_navigator"]["ros__parameters"][bt] = yaml.safe_load(BASE.read_text())["bt_navigator"]["ros__parameters"][bt]
    cm = params["global_costmap"]["global_costmap"]["ros__parameters"]
    for key, span in zip(("width", "height"), np.ptp(np.array(g["route"])[:, :2], axis=0)):
        cm[key] = max(60, 2 * math.ceil(span+8))
    path.write_text(yaml.safe_dump(params, sort_keys=False))
    path = folder/"view.rviz"
    view = add_panel(yaml.safe_load(path.read_text()))
    m = view["Visualization Manager"]
    # 保留地图、规划轨迹、通道、候选停车点和车辆。视角随车平移，地图朝向不变。
    names = {"Map", "Global Planner", "避车场景", "找点-目标方向", "找点-搜索框", "右边沿路径", "仿真车辆"}
    m["Displays"] = [d for d in m["Displays"] if d.get("Name") in names]
    m["Views"]["Current"].update({"Target Frame": "base_link", "Angle": 0.0, "Scale": 26.0, "X": 0.0, "Y": 0.0})
    m["Global Options"]["Frame Rate"] = 12
    path.write_text(yaml.safe_dump(view, sort_keys=False, allow_unicode=True))


if __name__ == "__main__":
    configure(Path(sys.argv[1]), Path(sys.argv[2]))
