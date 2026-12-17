"""根据本次实际验收记录生成交付报告。"""
import json,subprocess
from pathlib import Path
root=Path(__file__).resolve().parents[1]
results=root/'results'
success=[]
for folder in sorted(results.glob('integration_*')):
 f=folder/'workspace/runs/modular/logs/acceptance.json'
 if f.is_file():success.append((folder,json.loads(f.read_text())))
assert len(success)>=3,success
assert success[-1][1]['idle_before_start_s']>2
text=['# 避车工具实现与联动验收 · 2026-12-17','',
'本次任务已完成。工具位于 avoidance_tools，容器部署在 /opt/avoidance_tools。编译与检查不修改原业务源码。',
'','## 交付与验证','',
'| 要求 | 完成情况 |','|---|---|',
'| 本地源码编译进容器 | 11 包 Release 编译成功，2 分 50 秒 |',
'| 内容一致跳过编译 | 已重复执行并明确输出一致、跳过。对文件修改、删除和执行权限变化的快照测试通过 |',
'| 输入源码目录、默认编译地址 | build.sh 支持 pkgs、工作区、容器三个参数，默认 /opt/avoidance_tools |',
'| 一键环境加载 | source.sh 加载 Humble、/capella、本次 install。doctor 验证十个包的实际位置和消息序列化 |',
'| RViz 插件联动 | 实际加载新插件，并通过独立虚拟屏幕完成点车与收车，车辆话题唯一发布者为 garage_vehicle_rviz |',
'| 基础上位机 | mission.py 完成静止等待、导航、通行查询、取消导航、停稳避车、成功后恢复原路线 |',
'| 实际联动 | 三次 132.98 m、67 目标路线全部成功，包含最终版本回归 |',
'| 文档 | README.md 列明文件职责、执行位置、输入格式、逐步命令与已知范围 |','',
'## 实测数据','',
'| 轮次 | 预先静止 s | 实走 m | 最远航点误差 m | 终点误差 m | 结果 |','|---|---:|---:|---:|---:|---|']
for n,(folder,r) in enumerate(success,1):
 ref=folder.relative_to(root)/'workspace/runs/modular/logs/acceptance.json'
 text.append(f"| [{n}]({ref}) | {r['idle_before_start_s']:.3f} | {r['actual_m']:.2f} | {r['max_waypoint_error_m']:.3f} | {r['end_error_m']:.3f} | PASS |")
last=success[-1][0].relative_to(root)/'workspace/runs/modular/logs'
text+=['','最终版本先原地等待约四秒，再由测试管道模拟回车开始。开始前已补充等待新鲜 TF，确认事件中的起点位姿有效。三轮均出现前两次停车复查失败、第三次通过，随后通过插件删除来车，行为树等约15秒后成功，上位机恢复原路线。',
'',f'[最终上位机事件]({last}/mission/events.json)　·　[最终操作员日志]({last}/operator.log)　·　[实际轨迹]({last}/trajectory.json)',
'',f'![停车复查后]({last}/03_停车复查通过.png)',f'![恢复后终点]({last}/04_新上位机到达终点.png)',
'','## 启动与插件核查','',
'现有 nav2_opt.launch.py 包含导航、仿真、碰撞恢复和路径检查，依环境选择 Gazebo/fake、定位及视图。它不能替代本工具的避车节点和上位机。自动验收复用了原 MK38 地图生成器及 Nav2 测试配置，实际节点和上位机由新模块启动。',
'',
'原 rviz/scripts/install_sim.sh 会在 RViz 运行时直接拒绝更新，并要求 /opt/avoidance/install。运行中的 RViz 不会热加载新库。因此保留原脚本，本工具用 start_rviz.sh 从 /opt/avoidance_tools 启动带插件的新视图。该兼容性结论来自原脚本和 launch 源码核查，新视图及插件加载已实际验证。',
'','## 范围和保留问题','',
'- 本次实现基础单车工具，未修改原避车算法。此前报告的占点、多点排序、靠右截断及近墙问题仍需单独处理。',
'- 上位机持续发布输入 JSON 的通道、固定点与空禁停区。它适用于独立基础场景，已有场景若有禁停区，需要先扩展该输入。',
'- 最近一辆来车用于初次触发，复杂多车仲裁、真实感知、清洁机构及平台告警不属于本次实现。',
'- 导航联动采用 Nav2 与 fake 里程计，车辆由真实 RViz 插件发布，未进行实体车辆碰撞测试。',
'- 首两次预跑分别修正了隔离路径断言与验收操作员缺少引导圈的问题，保留原记录。只有带 acceptance.json 的三轮计为通过。',
'- 编译的 garage_utils 与 garage_road_model 有警告，保留在首次编译日志。','',
'## 证据入口','',
'[首次编译](results/first_build.log)　·　[重复编译](results/final_build.log)　·　[环境检查](results/final_doctor.log)　·　[快照测试](results/snapshot_test.log)　·　[语法检查](results/syntax.log)','',
'源码和原测试无已有文件修改，新增内容集中在本目录。容器中的 /opt/avoidance_tools 是本次授权的部署产物。临时验收容器测试后删除，原容器保留运行。']
(root/'验收报告.md').write_text('\n'.join(text)+'\n')
(results/'README.md').write_text('# 记录索引\n\n请优先阅读上一级的[验收报告](../验收报告.md)。\n\n'+ '\n'.join(f'- [{folder.name}]({folder.name}/workspace/runs/modular/logs/acceptance.json) 为通过的完整联动记录。' for folder,r in success)+'\n\n不含 acceptance.json 的前两轮为验收脚本调试记录。build_* 是编译输入快照。\n')
print('交付报告已生成',len(success),'轮通过')
