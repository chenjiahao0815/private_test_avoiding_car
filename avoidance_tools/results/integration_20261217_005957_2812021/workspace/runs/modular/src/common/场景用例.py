#!/usr/bin/env python3
"""真实地图用例及其地图、通道配置。"""
import argparse


MAIN_ROAD = {"map": "mk38", "corridors": "复杂通道.json"}
CASES = {
    "MK24_227避车回放": {"map": "mk24_227", "survey": "现场.json", "title": "MK24 真实 T 口靠右路径和导航跟踪"},
    "MK24_227找点结果回放": {"map": "mk24_227", "survey": "现场.json", "record_find": True,
                        "title": "用现场 Find 失败结果复核靠右结束条件"},
    "原图南口_T型避车": {
        **MAIN_ROAD,
        "title": "T 字口支路受阻，汽车直行越过路口后继续靠右找点并恢复导航",
        "t_junction": True,
    },
    "原图南口_梳子型避车": {
        **MAIN_ROAD,
        "title": "三个相邻凹位，局部障碍夹道及车过岔口后继续检查支路",
        "t_junction": True,
        "comb": True,
    },
    "原图中段主路_停车复查近墙Gazebo实体墙": {
        **MAIN_ROAD, "parked_check": "blocked", "car_width": 2.4, "wall_ahead": 1.65,
        "gazebo_wall": True, "title": "Gazebo 中在贴边前方 1.65 米添加实体墙",
    },
    "原图中段主路_停车复查Gazebo实体墙": {
        **MAIN_ROAD, "parked_check": "blocked", "car_width": 2.4, "wall_ahead": 2.75,
        "gazebo_wall": True, "title": "Gazebo 实体墙限制真实找点，Welt 行驶遇阻后重新靠右",
    },
    "原图中段主路_停车复查自动找点近墙": {
        **MAIN_ROAD, "parked_check": "blocked", "car_width": 2.4, "wall_ahead": 1.65,
        "title": "Welt 行驶时在前方 1.65 米出现虚拟墙，检验末次转向受阻后的行为",
    },
    "原图中段主路_停车复查自动找点贴边遇阻": {
        **MAIN_ROAD, "parked_check": "blocked", "car_width": 2.4, "wall_ahead": 2.6, "title": "禁扫区控制自动找点，Welt 受阻停车并再次靠右",
    },
    "原图中段主路_停车复查通过": {
        **MAIN_ROAD, "parked_check": "pass", "car_width": 1.8, "title": "中心线建模，Welt 停车复查通过后等车并恢复任务",
    },
    "原图中段主路_停车复查失败靠右": {
        **MAIN_ROAD, "parked_check": "retry", "car_width": 2.65,
        "title": "中心线建模，停车复查失败后重新找点、靠右并恢复任务",
    },
    "原图中段主路_停车复查超宽车": {
        **MAIN_ROAD, "parked_check": "retry", "car_width": 3.4,
        "title": "计入余量后车宽超过通道宽度，按汽车实际能否通行检验复查结果",
    },
    "原图中段主路_外部停靠": {
        **MAIN_ROAD,
        "title": "原图多通道，单车触发外部停靠并恢复原任务",
    },
    "原图中段主路_靠右到通道尽头": {
        **MAIN_ROAD,
        "title": "找不到停靠点，持续有车，靠右走完通道后恢复原任务",
        "right_edge_finish": "corridor_end",
    },
    "原图中段主路_靠右无车结束": {
        **MAIN_ROAD,
        "title": "找不到停靠点，靠右找点时车辆消失，超时后恢复原任务",
        "right_edge_finish": "cars_gone",
    },
}


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    mode = parser.add_mutually_exclusive_group(required=True)
    mode.add_argument("--list", action="store_true")
    mode.add_argument("--case", choices=CASES)
    args = parser.parse_args()
    if args.list:
        for name, case in CASES.items():
            print(f"{name}\t{case['title']}")
