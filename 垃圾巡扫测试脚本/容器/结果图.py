"""以本轮 TF 轨迹和 Nav2 消息绘制验收图，在本轮输出目录运行。"""
import json
from pathlib import Path

import matplotlib
matplotlib.use('Agg')
from matplotlib import pyplot as plt
from matplotlib.font_manager import FontProperties
import numpy as np
from PIL import Image
import yaml

from scene import ROOT, SCENE

matplotlib.rcParams['axes.unicode_minus'] = False
CHINESE = FontProperties(family='Droid Sans Fallback')


def load(name):
    return json.loads((ROOT / name).read_text())


def draw():
    report = load('report.json')
    route = np.array(load('route.json'))[:, :2]
    trace = np.array(load('trajectory.json'))
    plans = load('plans.json')
    map_meta = ROOT / 'scene.yaml'
    if (ROOT / 'walls.json').exists():
        map_meta = ROOT / f"edited_{len(load('walls.json'))}.yaml"
    meta = yaml.safe_load(map_meta.read_text())
    pixels = np.array(Image.open(ROOT / meta['image']))
    x, y, _ = meta['origin']
    height, width = np.array(pixels.shape) * meta['resolution']
    fig, ax = plt.subplots(figsize=(12, 6.4), constrained_layout=True)
    ax.imshow(pixels, cmap='gray', vmin=0, vmax=254, extent=[x, x+width, y, y+height],
              interpolation='nearest', zorder=0)
    ax.plot(*route.T, 'o--', ms=2.6, lw=1.1, color='#386aa8', label='巡扫任务航点')
    for k, plan in enumerate(plans):
        ax.plot(*np.array(plan['points']).T, color='#e89f38', alpha=.48, lw=1.2,
                label='历次全局路径' if k == 0 else None)
    if len(trace):
        ax.plot(trace[:, 1], trace[:, 2], color='#088964', lw=2.2, label='机器人实走轨迹')
    for i, event in enumerate(report['events']):
        gx, gy = event['at']
        ax.scatter(gx, gy, s=60, marker='x', c='#b42735', zorder=5,
                   label='已触发垃圾' if i == 0 and event['frames'] else None,
                   alpha=1 if event['frames'] else .25)
        ax.annotate(event['name'], (gx, gy), xytext=(4, 6), textcoords='offset points')
        if event.get('wall_edge') and 'plugin' in event:
            m = event['plugin']
            pts = []
            for key, name in [('wall_edge_pts', 'D'), ('garbage', "G′"), ('extend', 'E')]:
                if key in m:
                    pts.append(m[key])
                    ax.annotate(name, m[key], xytext=(0, -15), textcoords='offset points')
            if pts:
                ax.plot(*np.array(pts).T, 'o:', lw=1.5, color='#91279a', label='插件贴边航点')
    for i, label in [(0, '起点'), (-1, '终点')]:
        ax.annotate(label, route[i], xytext=(0, -14), textcoords='offset points',
                    fontproperties=CHINESE)
    ax.set(xlabel='map x (m)', ylabel='map y (m)', aspect='equal')
    verdict = '通过' if report['result'] == 'PASS' else '未通过'
    ax.set_title(f'垃圾巡扫仿真轨迹（{verdict}）', fontproperties=CHINESE)
    ax.legend(loc='lower center', ncol=3, prop=CHINESE)
    fig.savefig(ROOT / 'trajectory.png', dpi=150)
    plt.close(fig)


if __name__ == '__main__':
    draw()
