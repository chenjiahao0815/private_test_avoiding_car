"""把 Nav2 原版地图中的占用单元转换为 Gazebo 的静态墙体。"""
import xml.etree.ElementTree as ET

import numpy as np
import yaml
from PIL import Image


def rectangles(occupied):
    """相邻行中左右边界相同的占用区间合并成矩形，坐标以左下角为原点。"""
    active = {}
    for y, row in enumerate(np.vstack((occupied[::-1], np.zeros_like(occupied[:1])))):
        edges = np.flatnonzero(np.diff(row, prepend=False, append=False))
        spans = set(zip(edges[::2], edges[1::2]))
        for left, right in active.keys() - spans:
            yield left, active.pop((left, right)), right, y
        for span in spans:
            active.setdefault(span, y)


def make_world(share, run):
    metadata = share / 'map/corner_world.yaml'
    params = yaml.safe_load(metadata.read_text())
    with Image.open(metadata.parent / params['image']) as image:
        gray = np.asarray(image.convert('L'), dtype=float) / 255
    probability = gray if params['negate'] else 1 - gray
    occupied = probability > params['occupied_thresh']
    res = params['resolution']
    mesh = run / 'walls.obj'
    with mesh.open('w') as f:
        for i, (left, bottom, right, top) in enumerate(rectangles(occupied)):
            for z in (0, 1):
                for x, y in ((left, bottom), (right, bottom), (right, top), (left, top)):
                    f.write(f'v {x * res:.6f} {y * res:.6f} {z}\n')
            for face in ((4, 3, 2, 1), (5, 6, 7, 8), (1, 2, 6, 5),
                         (2, 3, 7, 6), (3, 4, 8, 7), (4, 1, 5, 8)):
                f.write('f ' + ' '.join(str(i * 8 + vertex) for vertex in face) + '\n')

    tree = ET.parse(share / 'worlds/corner_world.world')
    world = tree.getroot().find('world')
    # 保留原版地面、光照和物理参数。旧障碍物和它们的保存状态属于另一套几何。
    for item in list(world):
        if item.tag == 'state' or (item.tag == 'model' and item.get('name') != 'ground_plane'):
            world.remove(item)
    model = ET.SubElement(world, 'model', name='map_walls')
    ET.SubElement(model, 'static').text = 'true'
    x, y, yaw = params['origin']
    ET.SubElement(model, 'pose').text = f'{x} {y} 0 0 0 {yaw}'
    link = ET.SubElement(model, 'link', name='walls')
    for tag in ('collision', 'visual'):
        geometry = ET.SubElement(ET.SubElement(link, tag, name='walls_' + tag), 'geometry')
        ET.SubElement(ET.SubElement(geometry, 'mesh'), 'uri').text = mesh.as_uri()
    tree.write(run / 'patrol.world', encoding='utf-8')
