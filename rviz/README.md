# RViz2 车库仿真插件

| 源码与使用说明 | 功能 | Humble 源码包 |
|---|---|---|
| [garage_vehicle_rviz](garage_vehicle_rviz/README.md) | 放置仿真车辆，配置跟随模式和车辆消息 | [packages/garage_vehicle_rviz-humble.tar.gz](packages/garage_vehicle_rviz-humble.tar.gz) |
| [garage_scene_editor_rviz](garage_scene_editor_rviz/README.md) | 绘制静态障碍、加载地图、编辑通道并生成中心线 | [packages/garage_scene_editor_rviz-humble.tar.gz](packages/garage_scene_editor_rviz-humble.tar.gz) |

## 宿主机部署

在 Ubuntu 22.04、ROS 2 Humble 桌面环境中，按各插件说明准备开发依赖。场景编辑器还需要 nav2_msgs、OpenCV 和 yaml-cpp。关闭当前用户的 RViz2，将所需压缩包与同名 .sha256 文件放入空目录，按需执行以下命令。

```bash
sha256sum -c garage_vehicle_rviz-humble.tar.gz.sha256
sha256sum -c garage_scene_editor_rviz-humble.tar.gz.sha256
tar xzf garage_vehicle_rviz-humble.tar.gz
tar xzf garage_scene_editor_rviz-humble.tar.gz
source /opt/ros/humble/setup.bash
bash garage_vehicle_rviz/install.sh
bash garage_scene_editor_rviz/install.sh
```

打开新终端运行 `rviz2`。两个插件可独立安装，顺序不限。卸载时运行对应目录下的 `uninstall.sh`。两者分别管理默认视图和终端加载段，共享离线消息按版本登记消费者。外部消息包齐全时优先使用外部包。

## 容器部署

宿主机运行 RViz2、容器运行 Nav2 时，场景编辑器可选 SharedDirectory 或 DockerCopy。若 RViz2 也运行在容器中，从本目录执行 `bash garage_scene_editor_rviz/scripts/install_sim.sh capella-ros-core-1 --check` 临时安装和验证。改用 `--run` 可启动临时双插件视图。详见[容器部署](garage_scene_editor_rviz/docs/容器部署.md)。

## 维护和打包

`garage_vehicle_rviz/` 是 `scripts/rviz_install_common.py` 与 `interfaces/` 的唯一维护源。接口或构建规则有变动时在源目录更新 interface_version，向场景编辑器同步完全相同的副本。两个包都放在本目录时运行 `python3 -B garage_scene_editor_rviz/test/test_install.py` 校验副本和安装顺序。各自的 `scripts/package.sh` 会在 `packages/` 生成源码包与 SHA-256 校验文件。
