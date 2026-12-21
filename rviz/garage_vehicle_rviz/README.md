# RViz2 车辆插件

把车辆工具装到当前用户的 RViz2。打开默认视图就能看到 **车辆仿真** 面板和 **仿真车辆** 工具。车辆由操作者点击创建，打开程序时场景为空。

![原生 RViz2 的界面，蓝色车固定，橙色车跟随，黄框表示选中](docs/standalone.png)

## 在另一台电脑安装

已验证 Ubuntu 22.04 x86_64、ROS 2 Humble 和 RViz2，使用 Bash 终端。目标机需有 ROS 2 桌面环境和 C++ 开发依赖，包括 CMake、g++、Qt5 开发包、ament_cmake、ROS 消息生成工具和 Python 3 的 PyYAML。插件在目标机上编译。无需 Docker、Gazebo、Nav2 或整套避车工程。

1. 把 `garage_vehicle_rviz-humble.tar.gz` 拷到目标机，关闭该用户正在运行的 RViz2。使用平时打开 RViz2 的用户执行以下命令，无需 sudo。

   ```bash
   tar -xzf garage_vehicle_rviz-humble.tar.gz
   cd garage_vehicle_rviz
   bash install.sh
   ```

   已有源码目录时直接在其中运行 `bash install.sh`。默认寻找 `/opt/ros/humble/setup.bash`。若有自己的 ROS 2 工作空间，请先加载该环境，安装器会优先使用其中完整的两个消息包。

2. **打开新终端**，输入 `rviz2`。若系统没有同名命令，也可以直接输入 `rviz`。本插件面向 RViz2，已有的 ROS 1 命令保持原样。

   如要在安装时的同一个 Bash 终端立即使用，可以先运行一次以下命令。

   ```bash
   source ~/.local/share/garage_vehicle_rviz/env.sh
   rviz2
   ```

3. 发布话题和跟随模式可以自由组合。单独打开 RViz2 就能在网格上放静态车。要显示真实地图，请在 RViz 添加 Map 图层并连接地图话题。需要跟随车时，当前 ROS 2 环境必须能查询到 `map ← base_link` 变换。

## 卸载

关闭 RViz2，在保留的安装包目录运行以下命令。之后打开新终端。

```bash
bash uninstall.sh
```

安装器会在 `~/.local/share/garage_vehicle_rviz/` 记录原视图、安装内容和插件库，在当前用户的 `~/.bashrc` 或 `~/.zshrc` 追加一段可移除的加载设置。默认视图位于 `~/.rviz2/default.rviz`。卸载时若仅安装本插件且视图未改过，按原内容恢复。若用户在安装后重新保存了视图，会保留新的视角和图层，只清除本次添加的插件项。此时 YAML 注释和排版可能变化。

## 放车与选车

地图车身、列表和“已选”按当前车辆的放置顺序从 1 连续编号。删除一辆后，排在它后面的车自动前移一位。清空后再放车，从 1 开始。

- 勾选 `/car_information`、`/car_information_all` 或两者。每辆车独立保存创建时的选择。
- 蓝车固定在 `map`。橙车保持相对于 `base_link` 的位置和朝向。两者都会向选定话题发布地图坐标。
- 将 Fixed Frame 设为 `map`，点击 **放置车辆** 后单击网格或地图。拖动可以指定车头方向，按住 Shift 点击可叠放。右键退出工具。
- 单击车身或右边列表选车，点击 **删除选中**。点击 **全部删除** 清空本面板创建的车。最后一辆车移除时对应话题发一次空数组，然后停止发送。
- 话题类型为 `capella_ros_msg/msg/CarDetectArray`。缺少完整接口时，会在 `~/.local/share/garage_rviz_interfaces/humble/<version>/` 编译共享接口（capella_ros_msg 的 CarDetectSingle、CarDetectArray、LaneCenterPaths 和 garage_utils_msgs 的 Polygons）。最后一个使用该版本的插件卸载后清理。连接其他 ROS 2 系统时，应确认域和消息定义一致。插件以约 10 Hz 发布，跟随只改变位姿，速度字段保持零值。

## 配置范围

- `rviz2` 使用默认视图。显式执行 `rviz2 -d 其他文件.rviz` 或由其他程序指定视图时，将使用指定的文件。安装器不会批量改写其他视图。
- 若想在自定义视图使用，在 **Panels → Add New Panel** 添加 `garage_vehicle_rviz/VehiclePanel`，在 **Displays → Add** 添加 MarkerArray，话题选择 `/garage_vehicle_rviz/markers`，然后保存该视图。首次点击放置按钮会添加地图工具。
- 从图形桌面的快捷方式打开时，需要确保该启动环境加载了插件的 `env.sh`。普通新终端已配置自动加载。
- 重新运行安装脚本会更新插件，保留已有布局。只安装了默认视图时，用户摆放的车辆不会跨 RViz 会话保留。

[查看独立安装和卸载实测结果](docs/独立验证.md)
