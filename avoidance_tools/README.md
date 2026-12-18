# 避车测试工具（精简版）

默认目标容器 `capella-ros-core-1`，容器内工作区 `/opt/avoidance_tools`（可通过环境变量 `AVOID_TEST_CONTAINER`、`AVOIDANCE_WORKSPACE` 覆盖）。

## 三个核心脚本（均在宿主机直接执行）

| 脚本 | 作用 | 示例 |
|---|---|---|
| `1_build.sh` | 检查本地避车源码与 RViz 插件是否变化，有变化则编译到容器 | `./1_build.sh` |
| `2_start_nav.sh` | 进容器启动 `nav2_opt.launch.py`，支持指定地图 yaml | `./2_start_nav.sh` 或 `./2_start_nav.sh /path/to/map.yaml` |
| `3_start_avoidance.sh` | 进容器一键启动全部避车节点 + 上位机调度，接收车辆信息并执行避车 | `./3_start_avoidance.sh /path/to/scene.json --start` |

## 常用流程

1. **编译同步**（源码无变化时会自动跳过）：
   ```bash
   ./1_build.sh
   ```
2. **终端 1 启动导航与仿真**（不传参数用默认地图，传 yaml 可切换地图）：
   ```bash
   ./2_start_nav.sh
   ```
3. **终端 2 启动避车节点与上位机**（`Ctrl+C` 会一并停止避车节点和上位机）：
   ```bash
   ./3_start_avoidance.sh /path/to/scene.json
   ```
   * `scene.json` 支持宿主机路径或容器内路径，需包含 `route`、`polygons`（可选 `parking_points`）。
   * 不加 `--start` 时等待就绪后按回车开始导航；加 `--start` 自动发车。
