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
