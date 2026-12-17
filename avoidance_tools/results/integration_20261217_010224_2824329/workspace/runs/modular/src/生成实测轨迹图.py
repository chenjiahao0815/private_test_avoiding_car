"""从一轮运行日志绘制路线和实测 TF。可独立运行，默认读取 logs/latest。"""
import json
from pathlib import Path
import sys

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.colors import ListedColormap
from matplotlib.lines import Line2D
import numpy as np
from PIL import Image


def render(folder):
    def data(name):
        return json.loads((folder/name).read_text())

    report = data("report.json")
    g = data("scene/geometry.json")
    logs = [s for s in data("trajectory.json") if s[4] != "init"]
    if len(logs) < 2:
        return
    plt.rcParams.update({"font.family": ["Noto Sans CJK JP", "WenQuanYi Zen Hei", "DejaVu Sans"],
                         "axes.unicode_minus": False, "font.size": 11, "text.color": "#152e43"})
    fig = plt.figure(figsize=(12, 8), facecolor="#f4f7fa")
    fig.text(.055, .934, "MK38   /   长路径导航与点车避车", size=20, weight="bold")
    fig.text(.056, .887, f"{'  →  '.join(g['route_roads'])}     ·     参考路径 {g['length_m']:.2f} m", size=11)
    actual = report.get("actual_m")
    if actual is not None:
        fig.text(.951, .934, f"实走 {actual:.2f} m    ·    终点误差 {report['final_error_m']:.2f} m",
                 ha="right", size=12, weight="bold")
    fig.text(.951, .887, f"{report['result'].split()[0]}    /    完成避车 {report['encounters']} 次", ha="right")
    origin = g["scene_map_origin"]
    res = g["resolution"]
    pixels = np.array(Image.open(folder/"scene/map.png").convert("L"))
    occupancy = np.where(pixels > 205, 0, np.where(pixels < 90, 2, 1))
    extent = [origin[0], origin[0]+res*pixels.shape[1], origin[1], origin[1]+res*pixels.shape[0]]
    route = np.array(g["route"])
    coords = np.array([s[1:3] for s in logs])
    steps = report["events"]
    oncoming = next((e for e in steps if "car" in e), None)
    if oncoming:
        center = np.mean([e["pose"][:2] for e in steps if e.get("pose") and
                          (e.get("state") is not None or "moved_m" in e or "car" in e)], axis=0)
        center[1] = (oncoming["car"][1] + center[1])/2
    else:
        center = route[5, :2]
    road, nav, avoid, car = "#88a6bb", "#0070ae", "#d97615", "#ab265f"
    def label(ax, x, y, text, color, dx=9, dy=0):
        ax.annotate(text, (x, y), xytext=(dx, dy), textcoords="offset points",
                    va="center", ha="left" if dx > 0 else "right", color=color, size=10,
                    bbox=dict(boxstyle="round,pad=.24", fc="white", ec="none", alpha=.92))

    for zoom, pos in enumerate(([.045, .115, .45, .685], [.508, .115, .447, .685])):
        ax = fig.add_axes(pos)
        ax.set_title(["全程轨迹", "首次避车局部轨迹"][zoom], loc="left", fontsize=13,
                     weight="bold", color="#163b52", pad=10)
        ax.imshow(occupancy, extent=extent, origin="upper", interpolation="nearest",
                  cmap=ListedColormap(["#ffffff", "#e4ecf1", "#98abb7"]))
        for r in g["corridors"]:
            ax.plot(*np.array(r["polygon"]+r["polygon"][:1]).T, color=road, alpha=.8, lw=.9)
        ax.plot(*route[:, :2].T, "--", color="#6e8694", lw=1.5)
        moving = np.array([s[4] in ("avoidance", "wait_car") for s in logs])
        for sel, color in [(~moving, nav), (moving, avoid)]:
            ax.plot(*np.where(sel[:, None], coords, np.nan).T, lw=2.3 if zoom else 1.9, color=color)
        if oncoming:
            x, y = oncoming["car"]
            ax.scatter(x, y, s=70, color=car, marker="s", zorder=5, edgecolors="white")
            if zoom:
                label(ax, x, y, "插件来车", car)
                x, y = oncoming["pose"][:2]
                ax.scatter(x, y, color=avoid, s=47, zorder=6)
                label(ax, x, y, "中断导航", "#985214", dx=-12)
                parked = next((e for e in steps if "moved_m" in e), None)
                if parked:
                    x, y = parked["pose"][:2]
                    ax.scatter(x, y, color=avoid, s=56, zorder=6)
                    label(ax, x, y, "停车复查通过", "#985214")
        if zoom:
            x, y = center
            ax.set(xlim=(x-12, x+12), ylim=(y-12.5, y+12.5))
        else:
            c = (route[:, :2].min(axis=0)+route[:, :2].max(axis=0))/2
            ax.set(xlim=(c[0]-40, c[0]+40), ylim=(c[1]-42, c[1]+42))
            for tag, xy in [("起点", route[0]), ("终点", route[-1])]:
                ax.scatter(*xy[:2], s=56, color=nav, zorder=5, edgecolors="white")
                label(ax, *xy[:2], tag, nav)
        ax.set_aspect("equal")
        ax.tick_params(colors="#536e80", labelsize=9, length=0, pad=5)
        for edge in ax.spines.values():
            edge.set_color("#cedce4")
    legend = [Line2D([0], [0], color=c, lw=2.6, label=t, linestyle=ls)
              for c, t, ls in [(road, "通道边界", "-"), ("#6e8694", "参考路径", "--"),
                               (nav, "实际导航", "-"), (avoid, "实际避车", "-")]]
    fig.legend(handles=legend, loc="lower center", ncol=4, frameon=False, bbox_to_anchor=(.5, .012))
    fig.text(.95, .04, "地图坐标 / m", ha="right", fontsize=9, color="#536e80")
    fig.savefig(folder/"实测轨迹.png", dpi=144)
    plt.close(fig)


if __name__ == "__main__":
    render(Path(sys.argv[1]) if len(sys.argv)>1 else Path(__file__).parent/"logs/latest")
