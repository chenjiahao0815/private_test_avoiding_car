"""Prepare the patrol parameters passed to the installed Nav2 launcher."""
import json
import sys
import xml.etree.ElementTree as ET
from pathlib import Path

import yaml
from 单墙地图 import generate_map


def main(share):
    run = Path.cwd()
    scene = json.loads((run / 'scene.json').read_text())
    (run / 'spawn.txt').write_text(' '.join(map(str, scene['initial_pose'])) + '\n')
    generate_map(share, run, scene)

    tree = ET.parse(run / 'inputs/template.xml')
    insert = tree.find('.//InsertGarbagePose')
    insert.set('confirm_match_num', '1')
    insert.set('enable_visualization', 'true')
    # 默认地图的仿真用例保留正常过点延伸，避免额外加长使可用采样区域过窄。
    insert.set('extend_extra_m', '0.0')
    # 航点间距 2 m，避免过大的到点半径提前裁掉后续航点。
    remove_passed = tree.find('.//RemovePassedGoals')
    remove_passed.set('radius', '0.5')
    remove_passed.set('pass_tail_relax_radius_m', '0.5')
    # 插入垃圾点后允许定期从当前车位重规划。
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
