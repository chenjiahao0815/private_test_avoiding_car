#!/usr/bin/env python3
"""按真实地图用例生成通道、地图和导航参数。"""
import argparse
import hashlib
import json
import math
import os
from pathlib import Path
import shutil
from xml.etree import ElementTree
import numpy as np
from PIL import Image, ImageDraw
import yaml

from 场景用例 import CASES


def corridor_geometry(pixels, meta, catalog):
    resolution = meta["resolution"]
    origin_x, origin_y, _ = meta["origin"]
    height, width = pixels.shape
    free_threshold = 255 * (1 - meta["free_thresh"])
    corridors = []
    geometry = {}
    for spec in catalog["corridors"]:
        start, end = np.array([spec["from"], spec["to"]], dtype=float)
        length = np.linalg.norm(end - start)
        forward = (end - start) / length
        left = np.array([-forward[1], forward[0]])
        half_width = spec["width"] / 2
        corners = np.array([
            start - half_width * left, end - half_width * left,
            end + half_width * left, start + half_width * left,
        ])
        # 把地图像素方格投影到通道两个轴，检查与通道相交的所有栅格。
        first = np.floor((corners.min(axis=0) - [origin_x, origin_y]) / resolution).astype(int)
        last = np.floor((corners.max(axis=0) - [origin_x, origin_y]) / resolution).astype(int)
        if not (0 <= first[0] <= last[0] < width and 0 <= first[1] <= last[1] < height):
            raise ValueError(f'{spec["name"]} 超出地图范围')
        ix, iy = np.meshgrid(np.arange(first[0], last[0] + 1), np.arange(first[1], last[1] + 1))
        dx = origin_x + (ix + 0.5) * resolution - start[0]
        dy = origin_y + (iy + 0.5) * resolution - start[1]
        along = dx * forward[0] + dy * forward[1]
        across = dx * left[0] + dy * left[1]
        along_pad = resolution * np.abs(forward).sum() / 2
        across_pad = resolution * np.abs(left).sum() / 2
        mask = (along >= -along_pad) & (along <= length + along_pad)
        mask &= np.abs(across) <= half_width + across_pad
        values = pixels[height - 1 - iy[mask], ix[mask]]
        blocked = int(np.count_nonzero(values <= free_threshold))
        if blocked:
            raise ValueError(f'{spec["name"]} 覆盖了 {blocked} 个非自由栅格')
        corridors.append(dict(spec, polygon=corners.tolist(), free_cells=int(values.size)))
        if spec["name"] == catalog["smoke_corridor"]:
            yaw = math.atan2(forward[1], forward[0])
            def point(along, across=0):
                return (start + along * forward + across * left).tolist() + [yaw]

            geometry = {
                "corridor": corners.tolist(),
                "start": point(3.0),
                "finish": point(length - 3.0),
                "parking": point(7.5, -half_width - 1.4),
                "trigger_distance": 8.0,
            }
    if not geometry:
        raise ValueError("配置中没有冒烟用例通道")
    geometry.update(corridors=corridors, smoke_corridor=catalog["smoke_corridor"])
    return geometry


def t_junction_geometry(pixels, meta, catalog, comb=False):
    roads = {road["name"]: road for road in catalog["corridors"]}
    south, west = roads["南向主路"], roads["南口西支路"]
    start = np.array(south["from"])
    axis = np.array(south["to"]) - start
    axis /= np.linalg.norm(axis)
    right = np.array([axis[1], -axis[0]])
    west_axis = np.array(west["to"]) - west["from"]
    junction = start + axis * np.linalg.solve(np.column_stack((axis, -west_axis)), west["from"] - start)[0]
    yaw = math.atan2(axis[1], axis[0])
    def xy(s, t):
        return (junction + s * axis + t * right).tolist()

    half_main, half_spur, tip = 1.65, 1.7, 6.1
    teeth = [0, 7, 14] if comb else [0]
    main_end = 21 if comb else 16
    outline = [xy(-16, -half_main), xy(main_end, -half_main), xy(main_end, half_main)]
    for center in reversed(teeth):
        for end, depth in [(center+half_spur, half_main), (center+half_spur, tip),
                           (center-half_spur, tip), (center-half_spur, half_main)]:
            outline.append(xy(end, depth))
    outline.append(xy(-16, half_main))
    origin, res = np.array(meta["origin"][:2]), meta["resolution"]
    bounds = (np.array(outline) - origin) / res
    lo = np.floor(bounds.min(axis=0)).astype(int) - 25
    hi = np.ceil(bounds.max(axis=0)).astype(int) + 25
    ix, iy = np.meshgrid(np.arange(lo[0], hi[0]), np.arange(lo[1], hi[1]))
    dx = origin[0] + (ix+.5)*res - junction[0]
    dy = origin[1] + (iy+.5)*res - junction[1]
    s, t = dx*axis[0]+dy*axis[1], dx*right[0]+dy*right[1]
    # T 口保留原图，梳子形的两个附加车位画在同一底图上。
    wall_margin = np.where(s > 2, 1.1, 0.25) if comb else 0.25
    main = (s >= -16-wall_margin) & (s <= main_end+wall_margin) & (abs(t) <= half_main+wall_margin)
    free = main.copy()
    for center in teeth:
        free |= (abs(s-center) <= half_spur+wall_margin) & (t >= 0) & (t <= tip+wall_margin)
    wall = ~free
    if comb:
        drawn = free & (s > 2)
        pixels[pixels.shape[0]-1-iy[drawn], ix[drawn]] = 254
        # 远处的全宽挡墙与第二个凹位对面的局部障碍，均进入 Nav2 静态代价地图。
        wall |= (abs(s+13.0) < .15) & main
        wall |= (abs(s-7) < .15) & (abs(t+1.60) < .08)
    pixels[pixels.shape[0]-1-iy[wall], ix[wall]] = 0
    name = "南口梳子型通道" if comb else "南口T型通道"
    geometry = dict(t_junction=True, junction=junction.tolist(), main_axis=axis.tolist(),
                spur_axis=right.tolist(), main_half_width=half_main, spur_tip=tip,
                centerlines=[[xy(-15, 0), xy(main_end-1, 0)]] +
                            [[xy(center, 0), xy(center, tip-.1)] for center in teeth],
                corridor=outline, corridors=[dict(name=name, polygon=outline)],
                smoke_corridor=name, start=xy(-9.0, 0) + [yaw],
                finish=xy(9, 0) + [yaw], parking=xy(0, 2.8) + [yaw],
                car_start=xy(-11, 0) + [yaw], car_length=3., car_width=1.8,
                trigger_distance=2.0)
    if comb:
        geometry.update(main_caps=[xy(-16, 0), xy(main_end, 0)],
                        probe_car=xy(-14.5, 0)+[yaw], obstacles=[xy(-13, 0), xy(7, -1.60)],
                        comb_probes={"pinch": xy(7, 1.65)+[yaw], "deeper": xy(7, 2.8)+[yaw],
                                     "clear_mouth": xy(14, 1.65)+[yaw]})
    return geometry


def mark_parking_obstacles(pixels, meta, corridors, search_margin, trigger):
    resolution = meta["resolution"]
    origin = np.array(meta["origin"][:2])
    points = np.array([point for road in corridors for point in road["polygon"]])
    padding = search_margin + resolution
    bounds = (np.vstack([points.min(axis=0) - padding, points.max(axis=0) + padding]) - origin) / resolution
    low = np.maximum(np.floor(bounds[0]).astype(int), 0)
    high = np.minimum(np.ceil(bounds[1]).astype(int), np.array(pixels.shape[::-1]) - 1)
    ix, iy = np.meshgrid(np.arange(low[0], high[0] + 1), np.arange(low[1], high[1] + 1))
    x = origin[0] + (ix + 0.5) * resolution
    y = origin[1] + (iy + 0.5) * resolution
    drivable = np.zeros(ix.shape, dtype=bool)
    parking_band = np.zeros(ix.shape, dtype=bool)
    for road in corridors:
        start = np.array(road["from"])
        axis = np.array(road["to"]) - start
        length = np.linalg.norm(axis)
        forward = axis / length
        dx, dy = x - start[0], y - start[1]
        along = dx * forward[0] + dy * forward[1]
        across = np.abs(-dx * forward[1] + dy * forward[0])
        half_width = road["width"] / 2
        drivable |= ((along >= -resolution) & (along <= length + resolution)
                     & (across <= half_width + resolution))
        parking_band |= (along >= 0) & (along <= length) & (across <= half_width + padding)
    rows = pixels.shape[0] - 1 - iy
    obstacles = parking_band & ~drivable & (pixels[rows, ix] > 255 * (1 - meta["free_thresh"]))
    pixels[rows[obstacles], ix[obstacles]] = 0
    if not obstacles.any():
        raise ValueError("通道外侧没有可注入障碍的空闲栅格")
    distance = (x - trigger[0])**2 + (y - trigger[1])**2
    sample = np.argmin(np.where(obstacles, distance, np.inf))
    return {"cells": int(obstacles.sum()), "sample": [x.flat[sample], y.flat[sample]]}


def configure_right_edge_route(catalog):
    roads = {item["name"]: item for item in catalog["corridors"]}
    west = roads["南口西支路"]
    west_start = np.array(west["from"])
    west_axis = np.array(west["to"]) - west_start
    # 西支路仍发布。错开支路入口与主路出口，车辆沿主路向南验收。
    west["from"] = (west_start + 3.0 * west_axis / np.linalg.norm(west_axis)).tolist()

    south = roads["南向主路"]
    start = np.array(south["from"])
    end = np.array(south["to"])
    forward = (end - start) / np.linalg.norm(end - start)
    # 将靠右通道的末端与原任务目标分开，末端以南仍保留后续通道。
    south["to"] = (start + 18.0 * forward).tolist()
    catalog["corridors"].append({
        **south, "name": "南向主路下段", "from": (start + 21.0 * forward).tolist(), "to": end.tolist(),
    })
    return (start + 24.0 * forward).tolist()


def crop_scene_map(pixels, meta, vertices):
    resolution = meta["resolution"]
    origin = np.array(meta["origin"][:2])
    margin = 12.0
    low = np.maximum(np.floor((vertices.min(axis=0) - margin - origin) / resolution).astype(int), 0)
    high = np.minimum(np.ceil((vertices.max(axis=0) + margin - origin) / resolution).astype(int),
                      np.array(pixels.shape[::-1]))
    height = pixels.shape[0]
    # 地图图像从上到下存储，ROS 栅格原点在左下。
    cropped = pixels[height - high[1]:height - low[1], low[0]:high[0]]
    meta["origin"] = (origin + low * resolution).tolist() + [meta["origin"][2]]
    return cropped


def configure_single_goal_navigation(out, config):
    navigator = config["bt_navigator"]["ros__parameters"]
    tree = ElementTree.parse(navigator["default_nav_through_poses_bt_xml"])
    # 测试只下发一个已知任务终点。路径仍由 Nav2 按代价地图规划和跟踪。
    for pipeline in tree.iter("PipelineSequence"):
        for rate in pipeline.findall("RateController"):
            if len(rate) == 1 and rate[0].tag == "PathCheck":
                check = rate[0].attrib
                if check.get("input_goals") == check.get("output_goals") == "{goals}":
                    pipeline.remove(rate)

    scene_tree = out / "single_goal_navigation.xml"
    tree.write(scene_tree, encoding="utf-8")
    navigator["default_nav_through_poses_bt_xml"] = str(scene_tree.resolve())


def generate(out, map_root, params, rviz_template, case_name, auto_search=False, avoid_params=None):
    out = Path(out)
    case = CASES[case_name]
    source = Path(map_root) / case["map"]
    survey = json.loads((source / case["survey"]).read_text()) if "survey" in case else None
    catalog = None if survey else json.loads(Path(__file__).with_name(case["corridors"]).read_text())
    right_edge_finish = case.get("right_edge_finish")
    if right_edge_finish:
        resume_target = configure_right_edge_route(catalog)
    out.mkdir(parents=True, exist_ok=True)
    meta = yaml.safe_load((source / "capella_map.yaml").read_text())
    image_path = source / meta["image"]
    with Image.open(image_path) as image:
        pixels = np.array(image.convert("L"))
    resolution = meta["resolution"]
    if meta["origin"][2] != 0 or meta["negate"] != 0:
        raise ValueError("真实地图需使用零旋转原点和原灰度占用规则")
    if survey:
        if hashlib.sha256(image_path.read_bytes()).hexdigest() != survey["map_sha256"]:
            raise ValueError("现场地图校验失败")
        geometry = dict(survey, field_replay=True, record_find=case.get("record_find", False), finish=survey["parking"],
                        smoke_corridor=survey["corridors"][0]["name"])
        # 仿真没有现场的禁行区发布者，将该任务的虚拟墙叠加到测试地图副本。
        layer = Image.fromarray(pixels)
        draw = ImageDraw.Draw(layer)
        for area in survey["keepouts"]:
            vertices = [(math.floor((x-meta["origin"][0])/resolution),
                         pixels.shape[0]-1-math.floor((y-meta["origin"][1])/resolution))
                        for x, y in area["points"]]
            if area["kind"] == "KeepoutZonePolygon":
                draw.polygon(vertices, fill=0)
            else:
                draw.line(vertices, fill=0, width=1)
        pixels = np.array(layer)
    else:
        geometry = (t_junction_geometry(pixels, meta, catalog, case.get("comb", False))
                    if case.get("t_junction") else corridor_geometry(pixels, meta, catalog))
    if right_edge_finish:
        main_road = next(item for item in geometry["corridors"] if item["name"] == geometry["smoke_corridor"])
        corners = main_road["polygon"]
        # 保留主路的实际边界，长边各补一个顶点，覆盖多点通道的靠右路径。
        def midpoint(a, b):
            return [(x + y) / 2 for x, y in zip(a, b)]

        main_road["polygon"] = [corners[0], midpoint(corners[0], corners[1]), corners[1],
                                corners[2], midpoint(corners[2], corners[3]), corners[3]]
        terminal_road = next(item for item in geometry["corridors"] if item["name"] == "南向主路")
        find = yaml.safe_load((Path(avoid_params) / "find_free_space/params/config.yaml").read_text())
        find = find["find_free_space_action_server"]["ros__parameters"]
        search_margin = max(abs(find["outside_min"]), abs(find["outside_max"]))
        sx, sy, heading = geometry["start"]
        trigger = (sx + geometry["trigger_distance"] * math.cos(heading),
                   sy + geometry["trigger_distance"] * math.sin(heading))
        obstacles = mark_parking_obstacles(pixels, meta, geometry["corridors"], search_margin, trigger)
        geometry.update(corridor_end=terminal_road["to"], terminal_corridor=terminal_road["name"],
                        obstacle_cells=obstacles["cells"], obstacle_sample=obstacles["sample"],
                        car_width=max(item["width"] for item in geometry["corridors"]) + resolution,
                        finish=resume_target + [geometry["start"][2]],
                        right_edge_finish=right_edge_finish)
    if "parked_check" in case:
        geometry["parked_check"] = case["parked_check"]
        if "wall_ahead" in case:
            geometry["wall_ahead"] = case["wall_ahead"]
        road = next(r for r in geometry["corridors"] if r["name"] == geometry["smoke_corridor"])
        yaw = geometry["start"][2]
        forward = np.array([math.cos(yaw), math.sin(yaw)])
        left = np.array([-forward[1], forward[0]])
        # 三组共用一个停靠点。目标中心刚过边线，实际停车后的车身仍占用部分路宽。
        xy = np.array(road["from"]) + 7.5 * forward - (road["width"] / 2 + 0.10) * left
        geometry.update(parking=[*xy, yaw], car_width=case["car_width"])
    vertices = np.array([point for item in geometry["corridors"] for point in item["polygon"]])
    source_size = list(pixels.shape[::-1])
    if not survey:
        pixels = crop_scene_map(pixels, meta, vertices)
    map_size = list(pixels.shape[::-1])
    geometry.update(case=case_name, map_name=case["map"], map_source=str(image_path),
                    map_sha256=hashlib.sha256(image_path.read_bytes()).hexdigest(),
                    source_map_size=source_size, scene_map_size=map_size, scene_map_origin=meta["origin"],
                    resolution=resolution)
    if case.get("gazebo_wall"):
        geometry["gazebo_wall"] = True
    start = geometry["start"]
    (out / "geometry.json").write_text(json.dumps(geometry, indent=2, ensure_ascii=False))
    (out / "geometry.env").write_text(
        f"START_X={start[0]}\nSTART_Y={start[1]}\nSTART_YAW={start[2]}\n")
    meta["image"] = "map" + image_path.suffix
    Image.fromarray(pixels).save(out / meta["image"])
    (out / "scene.yaml").write_text(yaml.safe_dump(meta))

    config=yaml.safe_load(Path(params).read_text())
    for name in ('global_costmap','local_costmap'):
        costmap=config[name][name]['ros__parameters']
        assert 'static_layer' in costmap['plugins']
        costmap['resolution']=resolution
        costmap.pop('filters',None)
        costmap['always_send_full_costmap']=True
        # 滚动窗口覆盖测试任务所需的规划和找点区域。
        if name=='global_costmap':
            width = height = 60
            if right_edge_finish:
                goal_x, goal_y = geometry["finish"][:2]
                margin = search_margin + resolution
                width = max(width, 2 * math.ceil(abs(goal_x - start[0]) + margin))
                height = max(height, 2 * math.ceil(abs(goal_y - start[1]) + margin))
            costmap.update(rolling_window=True, width=width, height=height, track_unknown_space=True)
    config['controller_server']['ros__parameters']['FollowPath']['max_vel_x']=1.0
    config['velocity_smoother']['ros__parameters']['max_velocity'][0]=1.0
    if survey:
        field = yaml.safe_load((source/'跟踪参数.yaml').read_text())
        config['controller_server']['ros__parameters']['FollowPath'].update(field['FollowPath'])
        config['velocity_smoother']['ros__parameters']['max_velocity'][0] = field['FollowPath']['max_vel_x']
        for name, footprint in field['footprints'].items():
            cm = config[name][name]['ros__parameters']
            if name == 'global_costmap':
                cm.update(rolling_window=False, track_unknown_space=False)
            cm['footprint'] = footprint
            cm['resolution'] = .05 if name == 'local_costmap' else resolution
    config['collision_monitor']['ros__parameters']['cmd_vel_out_topic']='cmd_vel'
    configure_single_goal_navigation(out, config)
    (out/'nav_params.yaml').write_text(yaml.safe_dump(config,sort_keys=False))
    rviz=yaml.safe_load(Path(rviz_template).read_text())
    if auto_search:
        center = np.mean([geometry["start"][:2], geometry["finish"][:2]], axis=0)
        scale = 27.0
    else:
        lower, upper = vertices.min(axis=0), vertices.max(axis=0)
        center = (lower + upper) / 2
        span = upper - lower + 12.0
        scale = min(20.0, 760.0 / span[0], 500.0 / span[1])
    rviz['Visualization Manager']['Views']['Current'].update(
        X=float(center[0]), Y=float(center[1]), Scale=float(scale))
    (out/'view.rviz').write_text(yaml.safe_dump(rviz,sort_keys=False))
    # 仅生成测试副本，不改 /capella/share 中的正式启动文件。
    launch_dir=Path('/capella/share/capella_ros_launcher/launch')
    if launch_dir.exists():
        localization=out/'map_only.launch.py'
        shutil.copy2(Path(__file__).with_name('地图服务.launch.py'),localization)
        bringup=(launch_dir/'bringup_launch.py').read_text().replace("'localization_launch.py'",repr(str(localization)))
        (out/'bringup.launch.py').write_text(bringup)
        launch=(launch_dir/'nav2_opt.launch.py').read_text()
        launch=launch.replace("PythonLaunchDescriptionSource([capella_ros_launch_dir, '/launch', '/bringup_launch.py'])",
                              "PythonLaunchDescriptionSource("+repr(str(out/'bringup.launch.py'))+")")
        # 无显示器的测试容器不启动 RViz，其退出事件会关闭整个 Nav2 launch。
        if case.get("gazebo_wall"):
            launch = launch.replace("launch_description.add_action(fake_with_gazebo_launch)", "pass")
        if not os.environ.get("DISPLAY") or case.get("gazebo_wall"):
            launch = launch.replace("launch_description.add_action(rviz_launch)", "pass")
        (out/'nav2_opt.launch.py').write_text(launch)
    if survey:
        print(f'已校验 MK24 原图哈希，保留整图 {map_size[0]}×{map_size[1]}，加载历史车道及 '
              f'{len(survey["centerlines"])} 条中心线', flush=True)
    else:
        print(f'原图自由栅格校验通过，共 {len(geometry["corridors"])} 条通道，冒烟路段：{geometry["smoke_corridor"]}',
              flush=True)
        print(f"测试地图裁剪 {source_size[0]}×{source_size[1]} -> {map_size[0]}×{map_size[1]}，分辨率 {resolution:g} m",
              flush=True)


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    for name in ("out", "map-root", "params", "rviz-template"):
        parser.add_argument("--" + name, required=True)
    parser.add_argument("--case", choices=CASES, required=True)
    parser.add_argument("--auto-search", action="store_true")
    parser.add_argument("--avoid-params")
    args = parser.parse_args()
    generate(args.out, args.map_root, args.params, args.rviz_template, args.case, args.auto_search, args.avoid_params)
