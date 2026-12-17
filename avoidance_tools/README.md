# 避车模块测试工具

用于把本地避车源码同步到容器，单独启动避车节点，使用 RViz 插件车辆驱动上位机调度。默认容器 `capella-ros-core-1`，默认容器工作区 `/opt/avoidance_tools`。原项目业务代码未改。

## 文件职责

| 文件 | 执行位置 | 功能 |
|---|---|---|
| build.sh | 宿主机 | 接收 pkgs 地址、容器工作区和容器名，比较源码并编译 |
| source.sh | 容器，必须 source | 加载 Humble、容器基础环境、本次避车安装 |
| doctor.sh | 容器 | 验证十个包的加载地址及新消息接口 |
| start_nodes.sh | 容器 | 启动道路模型、通行检查、找点、靠右规划、贴边和避车行为树 |
| start_rviz.sh | 容器 | 使用本次安装的车辆插件视图打开 RViz |
| run_mission.sh | 容器 | 加载环境并启动下方上位机 |
| mission.py | 容器 | 等待开始、发送导航、查询来车、取消导航、停稳避车、恢复原路线 |
| integration_test.sh | 宿主机 | 独立容器运行完整长路线，虚拟屏幕操作真实 RViz 插件 |
| internal/snapshot.py | 内部调用 | 将本地源码生成确定性快照，忽略 Git 和编译产物 |
| internal/build_container.sh | 内部调用 | 工作区加锁，比较摘要，编译及检查安装 |
| internal/prepare_integration.py | 联动测试调用 | 准备现有 MK38 地图和测试所需配置 |
| internal/integration_operator.py | 联动测试调用 | 独立虚拟屏幕点车、收车、截图与核验 |
| internal/integration_tail.sh | 联动测试调用 | 同时运行新上位机与操作员 |
| internal/verify_integration.py | 联动测试调用 | 核验完整轨迹、动作结果和车辆来源 |
| internal/test_snapshot.py | 独立检查 | 验证快照能识别文件修改、删除和权限变化 |
| internal/write_report.py | 验收后调用 | 从通过记录生成验收报告 |
| results | 宿主机 | 编译、验证及联动测试记录 |

## 1 编译

在宿主机本目录执行。包含 11 个包，含本目录旁的 rviz 源码。

```bash
./build.sh
# 或明确指定全部参数
./build.sh /home/linux/ros_cpp/vehicle_total/pkgs /opt/avoidance_tools capella-ros-core-1
```

输出容器安装位置。源码文件内容、路径及执行权限都参与摘要比较，包括未提交修改和文件删除。摘要一致且关键安装产物齐全时明确输出“源码与上次成功编译完全一致，安装完整，跳过编译”。编译失败会保留未完成标记，下次不能误跳过。使用相同容器工作区重复执行，不必手动清空缓存。

脚本在子进程中 source 只能影响该子进程。用户当前容器终端需要执行下一步命令。插件及全部工具也会复制到容器工作区的 tool 目录。

## 2 加载和核验

进入容器终端。

```bash
docker exec -it capella-ros-core-1 bash
source /opt/avoidance_tools/tool/source.sh
bash /opt/avoidance_tools/tool/doctor.sh
```

自定义安装目录时，两个脚本的第一个参数传工作区。`ROS_DOMAIN_ID` 沿用当前终端，所有终端必须相同。Gazebo 使用模拟时间 true，fake 里程计按其实际配置选择 false。source 脚本不强制改变这些设置。

## 3 导航和 RViz

按现有方式启动导航，选择原本熟悉的地图与参数。

```bash
ros2 launch capella_ros_launcher nav2_opt.launch.py
```

本机安装的 launch 已核查，会启动 Nav2、底盘仿真、碰撞恢复和路径检查，依环境选择 Gazebo/fake 与定位。它没有提供完整的上位机避车调度。

旁边 rviz/scripts/install_sim.sh 在检测到 RViz 正运行时会明确退出，而且要求 /opt/avoidance/install/local_setup.bash。本工具独立安装到 /opt/avoidance_tools，因此直接使用以下入口加载本次插件。

```bash
bash /opt/avoidance_tools/tool/start_rviz.sh
```

先关闭不需要的原 RViz 窗口即可。运行中的 RViz 不会因重新编译或 source 自动换成新插件。无需改写它。也可以从本次 source 的终端启动 RViz，通过 Panels / Add New Panel 加入 garage_vehicle_rviz 的面板，使用 Add Tool 加入车辆工具。

## 4 单独启动避车节点

另一个容器终端，沿用导航的 ROS_DOMAIN_ID。

```bash
bash /opt/avoidance_tools/tool/start_nodes.sh /opt/avoidance_tools true
```

第二参数是 use_sim_time。fake + 墙钟配置用 false。日志输出到容器工作区 runs/nodes_*。Ctrl+C 关闭该脚本启动的节点。

## 5 输入通道与路线，启动上位机

scene.json 使用 map 坐标，米和弧度。必须按当前地图填写，不能把示意数据直接用于任意地图。

```json
{
  "route": [[2.0, 0.0, 0.0], [8.0, 0.0, 0.0], [12.0, 0.0, 0.0]],
  "polygons": [[[-2.0,-2.0],[15.0,-2.0],[15.0,2.0],[-2.0,2.0]]],
  "parking_points": []
}
```

上位机会持续发布这里的通道、固定停车点和空禁停区。该工具用于独立测试，场景中需要禁停区时应先扩展输入，避免与其他场景发布者同时运行。

```bash
bash /opt/avoidance_tools/tool/run_mission.sh /你的/scene.json \
  --output /opt/avoidance_tools/runs/my_mission --ros-args -p use_sim_time:=true
```

1. 等待 READY_IDLE，机器人先原地不动。
2. 按回车开始导航，自动运行可加 --start。
3. RViz 面板勾选两个车辆话题，在机器人附近点车。
4. 上位机检测到不可通行后，取消导航并确认停稳，然后发避车 Action。
5. 机器人找点、贴边、复查并等待。通过 RViz 删除车辆模拟驶离。
6. 避车服务器自动结束动作，上位机核对成功与车辆消失，再恢复剩余航点。

避车结束通常由服务器根据无车计时完成，上位机无需再发布一个“结束避车”命令。Ctrl+C 会尝试取消本上位机发出的动作。输出 events.json 会记录每个步骤和实际位姿。原行为树的60秒最长等待返回成功时，若车仍在，上位机继续等待，最长120秒后报告失败。

本工具每次只检查最近一辆新鲜来车，使用简单航点进度，适合基础单车场景。真实多车抢占、清洁机构控制、平台报警等暂未实现。

## 6 自动联动检查

宿主机执行，需要先编译。

```bash
./integration_test.sh
```

使用本机镜像、新工作区产物、独立网络及虚拟屏幕。沿用已有 MK38 地图生成器和操作 RViz 的代码，新节点启动器和新上位机实际参与运行。此检查依赖本机 ws/avoidance_20261215/env 中保留的 Xvfb 资源。测试完删除临时容器，不占用用户屏幕。

联动的成功要求包含导航、插件点车、取消导航、实际避车、收车、动作成功及恢复后到达终点。成功记录和截图留在 results/integration_*/workspace/runs/modular/logs。文件较多的部分仅是自动验收证据，日常使用上面的基础命令即可。
