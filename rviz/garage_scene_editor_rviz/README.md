# RViz2 场景编辑器

在 RViz2 的 map 平面绘制静态障碍和通道。障碍通过 Nav2 地图服务应用，通道可单独导入、导出或在后台生成中心线。两类编辑互相独立。

## 安装

目标为 Ubuntu 22.04、ROS 2 Humble。安装 RViz2、ament_cmake、rosidl_default_generators、nav2_msgs、Qt5 开发包、OpenCV、yaml-cpp、CMake、C++17 编译器和 Python 3 PyYAML。已有桌面环境时，可用系统包 `ros-humble-nav2-msgs qtbase5-dev libopencv-dev libyaml-cpp-dev python3-yaml` 补充依赖。使用运行 RViz2 的普通用户，在解压后的插件目录执行。

```bash
source /opt/ros/humble/setup.bash
bash install.sh
source ~/.local/share/garage_scene_editor_rviz/env.sh
rviz2
```

有自定义 ROS 工作区时在安装前加载。安装器先检查 capella_ros_msg、garage_utils_msgs 的头文件和类型支持，缺少完整接口时在 `~/.local/share/garage_rviz_interfaces/humble/<version>/` 编译共享副本。最后一个使用者卸载后清理该版本。每个插件独立管理用户目录和 shell 加载段。

安装器向 `~/.rviz2/default.rviz` 增加场景编辑器、两个工具和场景预览，在 Bash 或 Zsh 配置中用 `# >>> garage_scene_editor_rviz >>>` 标记加载段。关闭 RViz2 后可执行 `bash uninstall.sh`。安装后修改过的视图会保留用户添加的图层、视角等，YAML 排版和注释可能改变。另存的视图需自行管理。

自定义视图可手动添加 Panels → Add New Panel → SceneEditorPanel 和工具栏的 ObstacleTool、PolygonTool。面板绘制按钮会复用或添加相应工具。添加 MarkerArray 显示并选 `/garage_scene_editor/markers`，设置 Reliable、Transient Local、Keep Last 1。需要底图时另加 Map 显示订阅 `/map`。将 Fixed Frame 设为 `map`。

## 地图障碍

1. 选择 trinary YAML，图片须为 8 位灰度 PNG 或 PGM。选图只读入工作副本。确认传输方式、路径和服务名。点击“应用并加载”可以先让地图服务器加载未修改的副本。
2. 选择“绘制障碍”，左键单击或拖动，Esc 取消笔画，右键退出。笔刷默认 3×3 像素，宽度取正奇数，显示对应米数。橙色表示拖动预览，红色表示已修改像素。
3. 默认仅在本地编辑。点击“应用并加载”提交，或勾选“松开立即应用”自动提交有效笔画和撤销。“清空并恢复原图”会直接提交恢复版本。所有提交生成独立 PNG 和 YAML，保留原图。传输和加载按版本串行执行。取消会清除排队项并终止正在执行的 Docker 复制，已发出的服务请求无法撤回。
4. 默认服务为 `/map_server/load_map`。收到成功结果后比对 `/map` 的元数据和栅格内容。在最近保留笔画中新改变的像素中选取一个中心点，检查占用值 100 及两个 raw costmap 的 254。局部窗口外提示“超出局部地图范围”，仍检查全局值。恢复到无修改状态只校验地图回读。超时后先核对当前地图，再决定是否重试。

| 模式 | 地图文件位置 |
|---|---|
| Local | 地图服务器可直接读取编辑器的绝对路径。默认导出至系统临时目录的 garage_scene_editor/ |
| SharedDirectory | 填写同一挂载的两端绝对根目录。文件写入宿主机根目录下的 garage_scene_editor/，相对路径映射到容器根目录 |
| DockerCopy | 从宿主机临时目录复制，默认目标为 capella-ros-core-1 内的 /data/garage_scene_editor/maps/。先建目录，再传 PNG 和 YAML |

导出版本不会随撤销自动删除。确认服务器不再需要旧版本后可自行归档或删除。DockerCopy 需要可用的 Docker CLI 和目标容器访问权限。详见[容器部署](docs/容器部署.md)。

## 通道与中心线

- 点击“绘制通道”，左键依次放点，移动鼠标预览闭合边，Backspace 回退，Esc 取消，右键闭合。自交或退化时保留草稿以便修改。无草稿时右键退出。
- 列表选中项高亮。导入会追加一条通道，导出只写选中通道。通道.json 包含 boundary 和 centerlines，坐标单位为米，边界隐式闭合。
- 选中通道后设置骨架步长（默认 0.08 m）和包含支路开关，再生成中心线。绿色为主路，紫色为支路。后台计算期间增删通道会使旧结果失效。失败时保留原中心线。
- 默认只发送预览。勾选需要的输出并点击“发布全部通道”才发送业务数据。默认 `/garage_polygons` 为 garage_utils_msgs/msg/Polygons，`/centerlines` 为 capella_ros_msg/msg/LaneCenterPaths，每条 Path 和 PoseStamped 使用 map 坐标系，方向取切向 yaw。两者均采用 Reliable、Transient Local、Keep Last 1。没有中心线时发布空路径列表。
- “清除所选话题”向勾选的话题发送空消息，保留本地编辑。删除或清空通道会向本插件之前发布过的业务话题发送空消息，剩余通道需重新发布。仅做预览时不会主动覆盖其他业务发布者。

## 构建与接口

默认 CMake 构建完整共享库。纯核心模式及对照测试见[独立验证](docs/独立验证.md)。核心库目标为 garage_scene_editor_core，头文件位于 src/，命名空间为 garage_scene_editor_rviz。

- 地图操作由一个 `MapEditor` 实例串行处理。加载后用 `worldToPixel` 和 `inBounds` 查询图像坐标。按下时调用 `beginStroke()` 和首次 `appendStroke(x,y)`，移动时继续传入地图坐标（米），允许拖出边界。释放时调用 `commitStroke()`，中止时调用 `cancelStroke()`。无像素变化的笔画不进入撤销栈。默认笔刷为 3×3 像素，`setBrushSize` 接收正奇数。
- `baseMap()`、`workingMap()` 返回独立副本。笔刷覆盖处可以临时标为障碍，撤销和清空逐像素恢复底图，包括未知灰度。底图与其他版本均不会被导出覆盖。先结束笔画再调用 `undo()` 或 `exportMap(dir, revision)`。调用方分配未使用的版本号，成功后使用返回的绝对路径 `yaml_path`、`png_path`。修改范围 `modified` 是相对底图的差异包围盒，左上原点，右下开区间。空矩形表示无差异。
- `validRing` 返回去重且不重复首点的边界。几何、地图与通道文件接口出现错误时抛出标准异常，调用方捕获 `const std::exception&`。文件读写使用 `readChannel` 和 `writeChannel`，后者会替换指定目标。单通道 JSON 只保存 XY，允许空的 `centerlines` 数组。
- 从边界快照调用 `generate(boundary, options)`，检查 `ok` 和 `error`。成功后使用 `lines[0]` 作为主路，`yaws[i][j]` 为对应点的切向弧度。自动选路方向取决于最长边局部坐标系，要求定向时按起终顺序传入 `CapPair` 两个端口中点。`branches=false` 仅输出主路。`step` 是实际骨架栅格边长，`sample_spacing` 是采样间距上限，两者均以米计。可用 `Channel{boundary, result.lines}` 保存结果。建议在工作线程生成，切换场景时丢弃旧版本的结果。
