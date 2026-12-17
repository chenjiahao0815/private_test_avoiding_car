"""Prepare the patrol parameters passed to the installed Nav2 launcher."""
import json
import os
import sys
import xml.etree.ElementTree as ET
from pathlib import Path

import yaml
from 默认地图碰撞 import make_world


def main(share):
    run = Path.cwd()
    route = json.loads((run / 'route.json').read_text())
    if os.environ.get('SWEEP_TEST_CASE'):
        # 在默认地图开阔处向四周发点，保留原来的 16 个巡扫航点。
        route['initial_pose'] = [7.0, -5.7, 0.0]
        (run / 'route.json').write_text(json.dumps(route, indent=2))
    (run / 'spawn.txt').write_text(' '.join(map(str, route['initial_pose'])) + '\n')
    make_world(share, run)

    # 仅修改本次临时 launch，仿真车型不变，G3 机型只传给行为树所在的进程。
    headless = os.environ.get('SWEEP_TEST_HEADLESS') == '1'
    mk47 = os.environ.get('SWEEP_TEST_MK47') == '1'
    if headless or mk47:
        top = (share / 'launch/nav2_opt.launch.py').read_text()
        if headless:
            top = top.replace('launch_description.add_action(rviz_launch)', 'pass')
        if mk47:
            nav = (share / 'launch/navigation_launch.py').read_text()
            nav = nav.replace("executable='bt_navigator',",
                              "executable='bt_navigator', additional_env={'ROBOT_VERSION': 'g3_version_4'},")
            (run / 'navigation_launch.py').write_text(nav)
            bringup = (share / 'launch/bringup_launch.py').read_text()
            bringup = bringup.replace("os.path.join(launch_dir, 'navigation_launch.py')",
                                      repr(str(run / 'navigation_launch.py')))
            (run / 'bringup_launch.py').write_text(bringup)
            top = top.replace("[capella_ros_launch_dir, '/launch', '/bringup_launch.py']",
                              repr(str(run / 'bringup_launch.py')))
        (run / 'nav2_opt.launch.py').write_text(top)

    tree = ET.parse(run / 'inputs/template.xml')
    if os.environ.get('SWEEP_TEST_MK47') != '1':
        insert = tree.find('.//InsertGarbagePose')
        insert.set('confirm_match_num', '1')
        insert.set('enable_visualization', 'true')
        # 默认地图的仿真用例保留正常过点延伸，避免额外加长使可用采样区域过窄。
        insert.set('extend_extra_m', '0.0')
        # U 形两臂间距 3 m，按 1 m 航点间距的一半判定经过，避免掉头时跨段删点。
        remove_passed = tree.find('.//RemovePassedGoals')
        remove_passed.set('radius', '0.5')
        remove_passed.set('pass_tail_relax_radius_m', '0.5')
        # 仿真短巡扫路径在交叉处可能反复追踪旧路径，定期从当前车位重算。
        tree.find('.//PathExpiringTimer').set('seconds', '10.0')
    bt = run / 'sweep.xml'
    tree.write(bt, encoding='utf-8')
    params = yaml.safe_load((share / 'param/outdoor_cleaner_qp_2.yaml').read_text())
    navigator = params['bt_navigator']['ros__parameters']
    navigator['default_nav_through_poses_bt_xml'] = str(bt)
    for plugin in ('nav2_insert_garbage_pose_action_bt_node', 'nav2_remove_passed_goals_action_bt_node'):
        if plugin not in navigator['plugin_lib_names']:
            navigator['plugin_lib_names'].append(plugin)
    (run / 'nav.yaml').write_text(yaml.safe_dump(params, sort_keys=False))

    rviz = yaml.safe_load((share / 'rviz/nav2_default_view.rviz').read_text())
    displays = rviz['Visualization Manager']['Displays']
    for name, topic in [('工作圈', '/insert_workspace_circle'), ('清扫航点', '/insert_garbage_pose')]:
        displays.append({
            'Name': name, 'Class': 'rviz_default_plugins/MarkerArray', 'Enabled': True, 'Value': True,
            'Topic': {'Value': topic, 'Depth': 10, 'Durability Policy': 'Volatile',
                      'Reliability Policy': 'Reliable'},
        })
    (run / 'patrol.rviz').write_text(yaml.safe_dump(rviz, sort_keys=False, allow_unicode=True))


if __name__ == '__main__':
    main(Path(sys.argv[1]))
