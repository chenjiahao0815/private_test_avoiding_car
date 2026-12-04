"""生成本轮的静态占据地图、水平 S 型任务以及导航和 RViz 配置。"""
import json
import math
import sys
from copy import deepcopy
from pathlib import Path
import xml.etree.ElementTree as ET

import numpy as np
import yaml
from PIL import Image

ROOT = Path(__file__).resolve().parent
SCENE = json.loads((ROOT / 'scene.json').read_text())
INPUTS = ROOT / 'inputs'


def setup_field():
    import field_template

    spec = SCENE['map']
    x, y = spec['origin']
    width, height = spec['size']
    field_template.RES = spec['resolution']
    field_template.ORIGIN = (x, y)
    field_template.SIZE = (width, height)
    field_template.WALLS = (x + 1, y + 1, x + width - 1, y + height - 1)
    field_template.write_map()
    field_template.write_world()


def route():
    if 'poses' in SCENE:
        return SCENE['poses']
    lanes = SCENE['lanes']
    x0, x1, y0, spacing, step = (lanes[k] for k in
        ('x_start', 'x_end', 'first_y', 'spacing', 'waypoint_step'))
    r = spacing / 2
    points = []
    for row in range(3):
        y = y0 + row * spacing
        east = row != 1
        a, b = (x0, x1) if east else (x1, x0)
        count = math.ceil(abs(b - a) / step)
        for i in range(0 if row == 0 else 1, count + 1):
            points.append([a + (b - a) * i / count, y, 0 if east else math.pi])
        if row == 2:
            break
        sign = 1 if east else -1
        count = max(4, math.ceil(math.pi * r / step))
        for i in range(1, count + 1):
            angle = -math.pi / 2 + sign * math.pi * i / count
            points.append([b + r * math.cos(angle), y + r + r * math.sin(angle),
                           angle + sign * math.pi / 2])
    return points


def wall_box(wall):
    ax, ay = wall['start']
    bx, by = wall['end']
    dx, dy = bx - ax, by - ay
    length = math.hypot(dx, dy)
    if length <= 0 or wall['width'] <= 0:
        raise ValueError(f'墙的长度、厚度必须为正 {wall}')
    return (ax + bx) / 2, (ay + by) / 2, length, math.atan2(dy, dx)


def validate_batches(points, insert):
    confirmations = int(insert.get('confirm_match_num'))
    min_separation = max(float(insert.get('garbage_merge_radius_m')),
                         float(insert.get('confirm_match_dist_m')))
    max_distance = float(insert.get('max_garbage_robot_dist_m'))
    seen = set()
    last_index = 0
    for batch in SCENE['batches']:
        name = batch['name']
        index = next((i for i, p in enumerate(points) if math.dist(p[:2], batch['waypoint']) < 1e-6), -1)
        if index <= last_index:
            raise ValueError(f'{name} 的触发点必须是按顺序经过的导航点')
        last_index = index
        piles = batch['piles']
        if len(piles) < 2 or len(piles) * confirmations > 10:
            raise ValueError(f'{name} 至少两堆，且整批确认消息不能超过插件的 10 条接收队列')
        for i, pile in enumerate(piles):
            if pile['name'] in seen:
                raise ValueError(f"垃圾编号重复 {pile['name']}")
            seen.add(pile['name'])
            if math.dist(pile['at'], batch['waypoint']) + .65 > max_distance:
                raise ValueError(f"{pile['name']} 在触发范围边缘可能超出垃圾检测距离")
            if any(math.dist(pile['at'], other['at']) <= min_separation for other in piles[:i]):
                raise ValueError(f"{pile['name']} 与本批其他堆过近，会被插件合并")


def wall_pixels(x, y, wall):
    cx, cy, length, yaw = wall_box(wall)
    u, v = math.cos(yaw), math.sin(yaw)
    return ((np.abs((x - cx) * u + (y - cy) * v) <= length / 2)
            & (np.abs(-(x - cx) * v + (y - cy) * u) <= wall['width'] / 2))


def wall_model(name, wall):
    import field_template

    cx, cy, length, yaw = wall_box(wall)
    m = ET.fromstring(field_template.wall(name, cx, cy, length, wall['width']))
    m.find('pose').text = f'{cx} {cy} {field_template.HEIGHT / 2} 0 0 {yaw}'
    return m


def write_map(walls, stem):
    meta = yaml.safe_load((ROOT / 'avoid_field.yaml').read_text())
    ox, oy, _ = meta['origin']
    res = meta['resolution']
    with Image.open(ROOT / meta['image']) as source:
        grid = np.array(source)[::-1]
    h, w = grid.shape
    x = ox + (np.arange(w)[None, :] + .5) * res
    y = oy + (np.arange(h)[:, None] + .5) * res
    for wall in walls:
        mask = wall_pixels(x, y, wall)
        if not mask.any():
            raise ValueError(f'墙超出地图 {wall}')
        grid[mask] = 0
    image = ROOT / (stem + '.pgm')
    Image.fromarray(grid[::-1]).save(image)
    meta['image'] = image.name
    path = image.with_suffix('.yaml')
    path.write_text(yaml.safe_dump(meta))
    return path


def generate_field():
    setup_field()
    meta = write_map(SCENE['walls'], 'scene')
    world = ET.parse(ROOT / 'avoid_field.world')
    for i, wall in enumerate(SCENE['walls']):
        world.find('world').append(wall_model(f'curb_{i}', wall))
    camera = world.find('./world/gui/camera/pose')
    camera.text = f'{SCENE["lanes"]["x_end"] / 2} 5 38 0 1.5698 {math.pi / 2}'
    world.write(ROOT / 'scene.world', encoding='utf-8', xml_declaration=True)
    return yaml.safe_load(meta.read_text())


def crop_real_map(points):
    map_dir = INPUTS / 'map'
    meta = yaml.safe_load((map_dir / 'capella_map.yaml').read_text())
    resolution = meta['resolution']
    origin = np.asarray(meta['origin'][:2])
    with Image.open(map_dir / meta['image']) as source:
        pixels = np.asarray(source.convert('L'))
    height, width = pixels.shape
    xy = np.asarray(points)[:, :2]
    low = np.floor((xy.min(axis=0) - 8.0 - origin) / resolution).astype(int)
    high = np.ceil((xy.max(axis=0) + 8.0 - origin) / resolution).astype(int)
    low = np.maximum(low, 0)
    high = np.minimum(high, [width, height])
    free_threshold = 255 * (1 - meta['free_thresh'])
    for start, end in zip(xy, xy[1:]):
        samples = np.linspace(start, end, math.ceil(math.dist(start, end) / resolution) * 2 + 1)
        ix, iy = np.floor((samples - origin) / resolution).astype(int).T
        if (np.any(ix < 0) or np.any(ix >= width) or np.any(iy < 0) or np.any(iy >= height)
                or np.any(pixels[height - 1 - iy, ix] <= free_threshold)):
            raise ValueError('MK38 用例航线经过非自由栅格')
    Image.fromarray(pixels[height - high[1]:height - low[1], low[0]:high[0]]).save(ROOT / 'scene.pgm')
    meta['image'] = 'scene.pgm'
    meta['origin'] = (origin + low * resolution).tolist() + [meta['origin'][2]]
    (ROOT / 'scene.yaml').write_text(yaml.safe_dump(meta))
    return meta


def move_wall_batch(x):
    batch = next(b for b in SCENE['batches'] if any(p.get('wall_edge') for p in b['piles']))
    pile = next(p for p in batch['piles'] if p.get('wall_edge'))
    lanes = SCENE['lanes']
    if not lanes['x_start'] <= x <= lanes['x_end']:
        raise ValueError('靠墙垃圾 x 应位于第三条巡扫直道范围内')
    dx = x - pile['at'][0]
    for event in batch['piles']:
        event['at'][0] += dx
    count = math.ceil((lanes['x_end'] - lanes['x_start']) / lanes['waypoint_step'])
    step = (lanes['x_end'] - lanes['x_start']) / count
    x0 = lanes['x_start']
    batch['waypoint'][0] = x0 + step * round((batch['waypoint'][0] + dx - x0) / step)
    (ROOT / 'scene.json').write_text(json.dumps(SCENE, ensure_ascii=False, indent=2))


def generate():
    real_map = 'poses' in SCENE
    points = route()
    meta = crop_real_map(points) if real_map else generate_field()
    (ROOT / 'route.json').write_text(json.dumps(points))
    (ROOT / 'spawn.txt').write_text(' '.join(map(str, points[0])) + '\n')
    capella = Path('/capella/share/capella_ros_launcher')
    cfg = yaml.safe_load((capella / 'param/outdoor_cleaner_qp_2.yaml').read_text())
    nav = cfg['bt_navigator']['ros__parameters']
    if real_map:
        tree = ET.parse(nav['default_nav_through_poses_bt_xml'])
        # 与真实地图用例一致，固定任务航点由 Nav2 规划，无需 PathCheck 改写。
        for pipeline in tree.iter('PipelineSequence'):
            for rate in pipeline.findall('RateController'):
                if len(rate) == 1 and rate[0].tag == 'PathCheck':
                    pipeline.remove(rate)
    else:
        tree = ET.parse(INPUTS / 'template.xml')
        insert = tree.find('.//InsertGarbagePose')
        insert.set('enable_wall_edge_insert', 'true')
        insert.set('enable_visualization', 'true')
        insert.set('wall_edge_normal_offset_m', str(SCENE['wall_edge_normal_offset_m']))
        validate_batches(points, insert)
        for lib in ('nav2_insert_garbage_pose_action_bt_node', 'nav2_remove_passed_goals_action_bt_node'):
            if lib not in nav['plugin_lib_names']:
                nav['plugin_lib_names'].append(lib)
    bt = ROOT / 'sweep.xml'
    tree.write(bt, encoding='utf-8')
    nav['default_nav_through_poses_bt_xml'] = str(bt)
    for name in ['global_costmap', 'local_costmap']:
        cm = cfg[name][name]['ros__parameters']
        if 'static_layer' not in cm['plugins']:
            raise ValueError(f'{name} 缺少 StaticLayer')
        cm['resolution'] = meta['resolution']
        cm['always_send_full_costmap'] = True
        cm.pop('filters', None)
        if name == 'global_costmap':
            cm['rolling_window'] = False
    cfg['controller_server']['ros__parameters']['FollowPath']['max_vel_x'] = 1.0
    cfg['velocity_smoother']['ros__parameters']['max_velocity'][0] = 1.0
    cfg['collision_monitor']['ros__parameters']['cmd_vel_out_topic'] = 'cmd_vel'
    (ROOT / 'nav.yaml').write_text(yaml.safe_dump(cfg, sort_keys=False))
    launch = capella / 'launch'
    for src, old, new, dest in [
        ('bringup_launch.py', "'localization_launch.py'", repr(str(ROOT / 'map_only.launch.py')), 'bringup.launch.py'),
        ('nav2_opt.launch.py', "PythonLaunchDescriptionSource([capella_ros_launch_dir, '/launch', '/bringup_launch.py'])",
         f"PythonLaunchDescriptionSource({str(ROOT / 'bringup.launch.py')!r})", 'nav2_opt.launch.py')]:
        body = (launch / src).read_text()
        if body.count(old) != 1:
            raise RuntimeError(f'{src} 与当前仿真入口不兼容')
        body = body.replace(old, new)
        if dest == 'nav2_opt.launch.py':
            # RViz 单独运行，窗口退出时导航和仿真继续。
            body = body.replace('        launch_description.add_action(rviz_launch)\n', '')
            if not real_map:
                # Gazebo 的 SDF 已发布 odom 和传感器。
                body = body.replace('        launch_description.add_action(fake_with_gazebo_launch)\n', '')
        (ROOT / dest).write_text(body)

    rviz = yaml.safe_load((INPUTS / 'template.rviz').read_text())
    vm = rviz['Visualization Manager']
    names = {'Grid', 'TF', 'Map', 'Global Planner', 'Controller',
             'PosesFromAgent', 'PosesFromPlanner', 'Odometry'}
    vm['Displays'] = [d for d in vm['Displays'] if d['Name'] in names]
    tf = next(d for d in vm['Displays'] if d['Name'] == 'TF')
    tf['Marker Scale'] = 2
    tf['Frames']['base_scan'] = {'Value': True}
    odom = next(d for d in vm['Displays'] if d['Name'] == 'Odometry')
    odom['Keep'] = 12
    odom['Topic']['Reliability Policy'] = 'Best Effort'
    odom['Position Tolerance'] = .5
    vm['Displays'].append({
        'Name': '机器人模型', 'Class': 'rviz_default_plugins/RobotModel',
        'Enabled': True, 'Value': True, 'Visual Enabled': True, 'Collision Enabled': False,
        'Description Source': 'Topic', 'Description Topic': {
            'Value': '/robot_description', 'Durability Policy': 'Transient Local',
            'Reliability Policy': 'Reliable'}})
    group = {'Name': '垃圾和清扫点', 'Class': 'rviz_common/Group', 'Enabled': True, 'Displays': []}
    for name, topic in [
        ('扫描到的垃圾与插件 G/E', '/insert_garbage_pose'),
        ('贴边 D 和裁剪参考点', '/insert_anchor_point'),
        ('轮廓检查', '/insert_footprint_check'),
        ('检测输入与原任务', '/sweep_test/scene'),
        ('TF 实走轨迹', '/sweep_test/trace')]:
        group['Displays'].append({'Name': name, 'Class': 'rviz_default_plugins/MarkerArray',
                                  'Enabled': topic != '/insert_footprint_check', 'Topic': {
                                      'Value': topic, 'Depth': 10, 'Durability Policy': 'Volatile',
                                      'Reliability Policy': 'Reliable'}})
    vm['Displays'].append(group)
    for tool in vm['Tools']:
        if tool['Class'] == 'rviz_default_plugins/PublishPoint':
            tool['Single click'] = False
    bounds = np.array(points)[:, :2]
    view = vm['Views']['Current']
    cx, cy = (bounds.max(axis=0) + bounds.min(axis=0)) / 2
    view.update(Angle=0.0, X=float(cx), Y=float(cy), Scale=18.0)
    view_at_car = deepcopy(view)
    view_at_car.update(Name='跟车俯视', X=0.0, Y=0.0, Scale=48.0, **{'Target Frame': 'base_link'})
    vm['Views']['Saved'] = [view_at_car]
    (ROOT / 'scene.rviz').write_text(yaml.safe_dump(rviz, sort_keys=False, allow_unicode=True))


if __name__ == '__main__':
    if len(sys.argv) > 1 and sys.argv[1]:
        move_wall_batch(float(sys.argv[1]))
    generate()
