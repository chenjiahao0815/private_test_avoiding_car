#include "scene_editor_controller.hpp"
#include "map_editor.hpp"
#include "map_loader.hpp"
#include "scene_publisher.hpp"
#include <rviz_common/display_context.hpp>
#include <rviz_common/frame_manager_iface.hpp>
#include <rviz_common/ros_integration/ros_node_abstraction_iface.hpp>
#include <OgreQuaternion.h>
#include <OgreVector3.h>
#include <QDateTime>
#include <QDir>
#include <deque>
#include <future>

namespace garage_scene_editor_rviz {
namespace {
struct Job {
  TransferPlan plan;
  QString service;
  std::optional<Point> target;
  uint64_t version;
};
rclcpp::Node::SharedPtr editorNode(rviz_common::DisplayContext* context) {
  auto rviz = context->getRosNodeAbstraction().lock();
  rclcpp::NodeOptions options;
  auto node = rviz->get_raw_node();
  options.context(node->get_node_base_interface()->get_context())
      .use_global_arguments(false)
      .start_parameter_services(false)
      .start_parameter_event_publisher(false);
  return std::make_shared<rclcpp::Node>("garage_scene_editor_rviz", options);
}
}  // namespace
struct SceneEditorController::State {
  State(rviz_common::DisplayContext* ctx, rclcpp::Node::SharedPtr node)
      : publisher(node, ctx ? ctx->getClock() : node->get_clock()),
        loader(node, [ctx](const auto& header, Point p) -> std::optional<Point> {
          if (!ctx || (ctx->getFixedFrame() != "map" && ctx->getFixedFrame() != "/map")) return {};
          Ogre::Vector3 origin;
          Ogre::Quaternion rotation;
          if (!ctx->getFrameManager()->getTransform(header.frame_id, header.stamp, origin,
                                                    rotation))
            return {};
          auto local = rotation.Inverse() * (Ogre::Vector3(p.x, p.y, 0) - origin);
          return Point(local.x, local.y);
        }) {}
  MapEditor map;
  QString file;
  ScenePublisher publisher;
  MapTransport transport;
  MapLoader loader;
  std::deque<Job> jobs;
  uint64_t version = QDateTime::currentMSecsSinceEpoch();
  Path stroke, obstacles, draft;
  std::vector<size_t> offsets;
  std::optional<Point> cursor;
  Lanes lanes;
  int selected = -1;
  uint64_t revision = 0;
  std::future<GenerateResult> task;
  QTimer poll;
};
std::shared_ptr<SceneEditorController> SceneEditorController::acquire(
    rviz_common::DisplayContext* ctx) {
  static std::weak_ptr<SceneEditorController> shared;
  auto current = shared.lock();
  if (!current) {
    current = std::make_shared<SceneEditorController>(editorNode(ctx), ctx);
    shared = current;
  }
  return current;
}
SceneEditorController::SceneEditorController(rclcpp::Node::SharedPtr node,
                                             rviz_common::DisplayContext* ctx)
    : s(std::make_unique<State>(ctx, std::move(node))) {
  connect(&s->transport, &MapTransport::failed, this, &SceneEditorController::complete);
  connect(&s->transport, &MapTransport::ready, this, [this](QString path) {
    auto& job = s->jobs.front();
    try {
      s->loader.load(job.service, path, job.target);
    } catch (const std::exception& e) {
      complete(e.what());
    }
  });
  connect(&s->loader, &MapLoader::status, this, &SceneEditorController::mapStatus);
  connect(&s->loader, &MapLoader::finished, this, &SceneEditorController::complete);
}
SceneEditorController::~SceneEditorController() = default;
QString SceneEditorController::baseFile() const { return s->file; }
double SceneEditorController::resolution() const { return s->map.metadata().resolution; }
void SceneEditorController::openMap(QString file) {
  if (!s->jobs.empty()) throw std::logic_error("请等待当前加载结束再切换底图");
  s->map.loadBase(file.toStdString());
  s->file = file;
  s->obstacles.clear();
  s->offsets.clear();
  s->stroke.clear();
  refresh();
  emit mapStatus("底图已读入，点击应用并加载发送到地图服务器");
}
void SceneEditorController::begin(Point p) {
  s->map.setBrushSize(settings.brush);
  s->map.beginStroke();
  drag(p);
}
void SceneEditorController::drag(Point p) {
  s->map.appendStroke(p.x, p.y);
  s->stroke.push_back(p);
  preview();
}
void SceneEditorController::cancelStroke() {
  s->map.cancelStroke();
  s->stroke.clear();
  preview();
}
void SceneEditorController::commit() {
  s->stroke.clear();
  if (!s->map.commitStroke()) {
    preview();
    emit mapStatus("此笔未改变地图像素");
    return;
  }
  // Mirror only newly owned pixels, including clipped and overlapping strokes.
  s->offsets.push_back(s->obstacles.size());
  const auto [ox, oy, yaw] = s->map.metadata().origin;
  const double c = std::cos(yaw), sn = std::sin(yaw);
  for (auto pixel : s->map.lastChanges()) {
    double x = (pixel.x + .5) * resolution(),
           y = (s->map.pixelBounds().height - .5 - pixel.y) * resolution();
    s->obstacles.emplace_back(ox + c * x - sn * y, oy + sn * x + c * y);
  }
  edited();
}
void SceneEditorController::undo() {
  if (!s->map.undo()) return;
  s->obstacles.resize(s->offsets.back());
  s->offsets.pop_back();
  edited();
}
void SceneEditorController::restore() {
  if (s->file.isEmpty()) throw std::logic_error("请先选择底图");
  s->map.clear();
  s->stroke.clear();
  s->obstacles.clear();
  s->offsets.clear();
  preview();
  apply();
}
void SceneEditorController::edited() {
  preview();
  if (settings.immediate)
    apply();
  else
    emit mapStatus("修改仅预览，点击应用并加载生效");
}
void SceneEditorController::apply() {
  auto& opts = settings.transport;
  auto dir = opts.mode == Mode::SharedDirectory
                 ? opts.host_root
                 : std::filesystem::path(QDir::tempPath().toStdString());
  if (!dir.is_absolute()) throw std::invalid_argument("请选择绝对路径作为共享根目录");
  if (settings.service.isEmpty()) throw std::invalid_argument("请输入服务名");
  // Validate before creating anything below a shared mount.
  dir /= "garage_scene_editor";
  planTransfer(dir / "map.yaml", opts);
  auto result = s->map.exportMap(dir, ++s->version);
  std::optional<Point> target;
  if (!s->offsets.empty()) target = s->obstacles[(s->offsets.back() + s->obstacles.size()) / 2];
  s->jobs.push_back(
      {planTransfer(result.yaml_path, opts), settings.service, target, result.revision});
  if (s->jobs.size() == 1)
    startNext();
  else
    emit mapStatus(QString("已排队，共 %1 个版本").arg(s->jobs.size()));
}
void SceneEditorController::startNext() {
  if (s->jobs.empty()) return;
  auto& job = s->jobs.front();
  emit mapStatus(QString("正在传输版本 %1").arg(job.version));
  s->transport.start(std::move(job.plan));
}
void SceneEditorController::complete(QString text) {
  auto version = s->jobs.front().version;
  s->jobs.pop_front();
  emit mapStatus(QString("版本 %1 · %2").arg(version).arg(text));
  if (!s->jobs.empty()) QTimer::singleShot(0, this, &SceneEditorController::startNext);
}
void SceneEditorController::cancelTransfers() {
  if (s->jobs.empty()) return;
  s->jobs.resize(1);
  emit mapStatus("已清除待传版本，已发送的服务请求无法撤回");
  s->transport.cancel();
}
void SceneEditorController::preview() {
  auto draft = s->draft;
  if (s->cursor && !draft.empty()) draft.push_back(*s->cursor);
  s->publisher.preview(s->lanes, s->selected, draft, s->obstacles, resolution(), s->stroke,
                       settings.brush * resolution());
}
void SceneEditorController::refresh() {
  preview();
  emit changed();
}
void SceneEditorController::vertex(Point p) {
  s->draft.push_back(p);
  s->cursor.reset();
  preview();
}
void SceneEditorController::motion(Point p) {
  if (hasDraft()) {
    s->cursor = p;
    preview();
  }
}
void SceneEditorController::backspace() {
  if (hasDraft()) s->draft.pop_back();
  preview();
}
bool SceneEditorController::hasDraft() const { return !s->draft.empty(); }
void SceneEditorController::cancelDraft() {
  s->draft.clear();
  s->cursor.reset();
  preview();
}
void SceneEditorController::closeDraft() {
  auto boundary = validRing(s->draft);
  s->lanes.push_back({{boundary, {}}, "未生成"});
  ++s->revision;
  s->draft.clear();
  s->cursor.reset();
  select(int(s->lanes.size()) - 1);
  emit laneStatus("通道已闭合");
}
void SceneEditorController::importLane(QString file) {
  auto lane = readChannel(file.toStdString());
  s->lanes.push_back({lane, lane.centerlines.empty() ? "未生成" : "已导入"});
  ++s->revision;
  select(int(s->lanes.size()) - 1);
  emit laneStatus("已导入 " + file);
}
void SceneEditorController::exportLane(QString file) {
  checkSelected();
  writeChannel(file.toStdString(), s->lanes[s->selected].channel);
  emit laneStatus("已导出 " + file);
}
void SceneEditorController::select(int index) {
  s->selected = index >= 0 && index < int(s->lanes.size()) ? index : -1;
  refresh();
}
int SceneEditorController::selected() const { return s->selected; }
QStringList SceneEditorController::rows() const {
  QStringList result;
  for (auto& l : s->lanes)
    result << QString("通道 %1 · %2 顶点 · %3 条线 · %4")
                  .arg(result.size() + 1)
                  .arg(l.channel.boundary.size())
                  .arg(l.channel.centerlines.size())
                  .arg(QString::fromStdString(l.state));
  return result;
}
void SceneEditorController::checkSelected() const {
  if (s->selected < 0) throw std::logic_error("请先选中通道");
}
void SceneEditorController::remove(bool all) {
  if (all) {
    s->lanes.clear();
    s->draft.clear();
  } else {
    checkSelected();
    s->lanes.erase(s->lanes.begin() + s->selected);
  }
  ++s->revision;
  select(std::min(s->selected, int(s->lanes.size()) - 1));
  s->publisher.clearPublished();
  emit laneStatus("已清除本插件发布的历史消息，剩余通道需重新发布");
}
void SceneEditorController::compute(GenerateOptions options) {
  checkSelected();
  if (s->task.valid()) throw std::logic_error("上一任务尚未结束");
  auto index = s->selected;
  auto revision = s->revision;
  auto& lane = s->lanes[index];
  s->task = std::async(std::launch::async,
                       [path = lane.channel.boundary, options] { return generate(path, options); });
  lane.state = "生成中";
  refresh();
  emit laneStatus("正在生成中心线…");
  connect(&s->poll, &QTimer::timeout, this, [this, index, revision] {
    if (s->task.wait_for(std::chrono::seconds(0)) != std::future_status::ready) return;
    s->poll.stop();
    s->poll.disconnect(this);
    auto result = s->task.get();
    if (revision != s->revision) {
      for (auto& l : s->lanes)
        if (l.state == "生成中") l.state = "已取消";
      emit laneStatus("通道列表已变化，已丢弃过期结果");
    } else {
      auto& lane = s->lanes[index];
      lane.state = result.ok ? "已生成" : "生成失败";
      if (result.ok) lane.channel.centerlines = std::move(result.lines);
      emit laneStatus(result.ok ? QString("已生成，实际步长 %1 m").arg(result.step)
                                : QString("生成失败，保留原中心线 · ") +
                                      QString::fromStdString(result.error));
    }
    refresh();
  });
  s->poll.start(50);
}
void SceneEditorController::publish(QString polygons, QString paths, bool clear) {
  if (!clear && s->lanes.empty()) throw std::logic_error("暂无通道");
  const Lanes empty;
  s->publisher.publish(clear ? empty : s->lanes, polygons.toStdString(), paths.toStdString());
  emit laneStatus(clear ? "已发布空消息" : "已发布所选话题");
}
}  // namespace garage_scene_editor_rviz
