"""按同一个墙面生成 ROS 占用栅格和 Gazebo 实体。"""
import json
import xml.etree.ElementTree as ET

from PIL import Image, ImageDraw
import yaml


def generate_map(share, run, scene):
    x0, y0 = -6.0, -6.0
    width, height, resolution = 480, 240, 0.05
    left, right = scene['wall_x_min'], scene['wall_x_max']
    face = scene['route_y'] + scene['wall_clearance']
    back = face + scene['wall_thickness']
    grid = Image.new('L', (width, height), 254)
    # 栅格按半开区间覆盖墙体，图片行号与地图 y 方向相反。
    x1, x2 = (round((x-x0)/resolution) for x in (left, right))
    y1, y2 = (round((y-y0)/resolution) for y in (face, back))
    ImageDraw.Draw(grid).rectangle((x1, height-y2, x2-1, height-y1-1), fill=0)
    grid.save(run / 'wall.pgm')
    (run / 'wall.yaml').write_text(yaml.safe_dump(dict(
        image='wall.pgm', mode='trinary', resolution=resolution, origin=[x0,y0,0.0],
        negate=0, occupied_thresh=0.65, free_thresh=0.25)))

    tree = ET.parse(share / 'worlds/corner_world.world')
    world = tree.getroot().find('world')
    for item in list(world):
        if item.tag == 'state' or (item.tag == 'model' and item.get('name') != 'ground_plane'):
            world.remove(item)
    wall = ET.SubElement(world, 'model', name='single_wall')
    ET.SubElement(wall, 'static').text = 'true'
    ET.SubElement(wall, 'pose').text = f'{(left+right)/2} {(face+back)/2} 0.5 0 0 0'
    link = ET.SubElement(wall, 'link', name='wall')
    for tag in ('collision', 'visual'):
        geom = ET.SubElement(ET.SubElement(link, tag, name=tag), 'geometry')
        ET.SubElement(ET.SubElement(geom, 'box'), 'size').text = f'{right-left} {back-face} 1.0'
    tree.write(run / 'patrol.world', encoding='utf-8')
    segments = round(scene['route_length']/scene['waypoint_step'])
    route = [[scene['route_start_x']+i*scene['waypoint_step'], scene['route_y'], 0.0]
             for i in range(segments+1)]
    (run / 'route.json').write_text(json.dumps({'waypoints':route}))
