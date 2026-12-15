"""Prepare the patrol parameters passed to the installed Nav2 launcher."""
import json
import sys
import xml.etree.ElementTree as ET
from pathlib import Path

import yaml
from 默认地图碰撞 import make_world


def main(share):
    run = Path.cwd()
    route = json.loads((run / 'route.json').read_text())
    (run / 'spawn.txt').write_text(' '.join(map(str, route['initial_pose'])) + '\n')
    make_world(share, run)

    tree = ET.parse(run / 'inputs/template.xml')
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
