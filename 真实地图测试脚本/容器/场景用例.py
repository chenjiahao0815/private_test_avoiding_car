#!/usr/bin/env python3
"""真实地图用例及其地图、通道配置。"""
import argparse


MAIN_ROAD = {"map": "mk38", "corridors": "复杂通道.json"}
CASES = {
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
