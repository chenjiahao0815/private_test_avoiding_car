#include "map_loader.hpp"
#include <cmath>
#include <tf2/LinearMath/Quaternion.h>
#include <tf2/LinearMath/Matrix3x3.h>

namespace garage_scene_editor_rviz {
namespace {
std::optional<size_t> cell(Point p, const geometry_msgs::msg::Pose& origin, double res,
                           uint32_t width, uint32_t height) {
  auto& q = origin.orientation;
  tf2::Quaternion rot(q.x, q.y, q.z, q.w);
  if (!(rot.length2() > 0) || !(res > 0)) return {};
  auto v = tf2::Matrix3x3(rot).transpose() *
           tf2::Vector3(p.x - origin.position.x, p.y - origin.position.y, 0);
  const auto x = std::floor(v.x() / res), y = std::floor(v.y() / res);
  if (!(x >= 0 && y >= 0 && x < width && y < height)) return {};
  return size_t(y) * width + size_t(x);
}
rclcpp::ExecutorOptions executorOptions(const rclcpp::Node::SharedPtr& node) {
  rclcpp::ExecutorOptions options;
  options.context = node->get_node_base_interface()->get_context();
  return options;
}
}  // namespace
MapLoader::MapLoader(rclcpp::Node::SharedPtr node, Transform transform)
    : node_(std::move(node)), executor_(executorOptions(node_)), transform_(std::move(transform)) {
  executor_.add_node(node_);
  connect(&timer_, &QTimer::timeout, this, [this] {
    try {
      tick();
    } catch (const std::exception& e) {
      finish(QString("加载异常 ") + e.what());
    }
  });
}
void MapLoader::load(QString service, QString yaml, std::optional<Point> target) {
  if (timer_.isActive()) throw std::logic_error("已有地图加载请求");
  client_ = node_->create_client<Load>(service.toStdString());
  yaml_ = yaml;
  target_ = target;
  local_done_ = global_done_ = false;
  local_text_ = global_text_ = "等待数据";
  elapsed_.start();
  timer_.start(40);
  emit status("等待服务 " + service);
}
void MapLoader::finish(QString text) {
  timer_.stop();
  future_.reset();
  client_.reset();
  response_.reset();
  map_sub_.reset();
  map_.reset();
  local_.reset();
  global_.reset();
  emit finished(text);
}
void MapLoader::check(const Cost& grid, bool local) {
  auto& text = local ? local_text_ : global_text_;
  auto& done = local ? local_done_ : global_done_;
  done = false;
  if (!target_) return;
  Point p = *target_;
  const auto& frame = grid.header.frame_id;
  if (frame != "map" && frame != "/map") {
    const auto converted = frame.empty() || !transform_ ? std::nullopt : transform_(grid.header, p);
    if (!converted) {
      text = "无法转换坐标系 " + QString::fromStdString(frame);
      return;
    }
    p = *converted;
  }
  auto& m = grid.metadata;
  const auto& q = m.origin.orientation;
  if (!(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w > 0) || !std::isfinite(m.origin.position.x) ||
      !std::isfinite(m.origin.position.y) || !std::isfinite(m.resolution) || !m.size_x ||
      !m.size_y || !(m.resolution > 0) || grid.data.size() != size_t(m.size_x) * m.size_y) {
    text = "栅格数据无效";
    return;
  }
  auto i = cell(p, m.origin, m.resolution, m.size_x, m.size_y);
  if (!i) {
    text = local ? "超出局部地图范围" : "超出全局地图范围";
    done = local;
    return;
  }
  done = grid.data[*i] == 254;
  text = done ? "254 ✓" : QString("当前 %1，期望 254").arg(grid.data[*i]);
}
void MapLoader::tick() {
  using namespace std::chrono_literals;
  executor_.spin_some(5ms);
  if (!future_) {
    if (!client_->service_is_ready()) {
      if (elapsed_.elapsed() > 4000) finish("LoadMap 服务不可用");
      return;
    }
    auto request = std::make_shared<Load::Request>();
    request->map_url = yaml_.toStdString();
    future_.emplace(client_->async_send_request(request));
    elapsed_.restart();
    emit status("LoadMap 请求已发送 " + yaml_);
    return;
  }
  if (!response_) {
    if (future_->wait_for(0ms) != std::future_status::ready) {
      if (elapsed_.elapsed() > 15000) finish("LoadMap 响应超时，服务器状态未知");
      return;
    }
    response_ = future_->get();
    if (response_->result != Load::Response::RESULT_SUCCESS)
      return finish(QString("LoadMap 失败，结果码 %1").arg(response_->result));
    // Subscribe after success and compare the latched map with this request's response.
    map_sub_ = node_->create_subscription<Grid>("/map", rclcpp::QoS(1).transient_local(),
                                                [this](Grid::ConstSharedPtr grid) { map_ = grid; });
    elapsed_.restart();
    emit status("LoadMap 成功，等待 /map 回读");
    return;
  }
  if (map_sub_) {
    auto& expected = response_->map;
    if (!map_ || !map_->info.width || !map_->info.height ||
        map_->data.size() != size_t(map_->info.width) * map_->info.height ||
        map_->info != expected.info || map_->data != expected.data ||
        (map_->header.frame_id != "map" && map_->header.frame_id != "/map")) {
      if (elapsed_.elapsed() > 8000) finish("LoadMap 成功，/map 回读超时或版本不符");
      return;
    }
    map_sub_.reset();
    if (!target_) return finish("LoadMap 成功，/map 已回读，无新增障碍");
    auto& m = map_->info;
    auto i = cell(*target_, m.origin, m.resolution, m.width, m.height);
    if (!i || *i >= map_->data.size() || map_->data[*i] != 100)
      return finish("/map 回读目标不是占用栅格");
    const auto qos = rclcpp::QoS(1).best_effort();
    local_ = node_->create_subscription<Cost>("/local_costmap/costmap_raw", qos,
                                              [this](Cost::ConstSharedPtr c) { check(*c, true); });
    global_ = node_->create_subscription<Cost>(
        "/global_costmap/costmap_raw", qos, [this](Cost::ConstSharedPtr c) { check(*c, false); });
    elapsed_.restart();
  }
  auto text = QString("LoadMap 成功，/map = 100，局部 %1，全局 %2").arg(local_text_, global_text_);
  if (local_done_ && global_done_) return finish(text);
  if (elapsed_.elapsed() > 10000) return finish("costmap 验证超时，" + text);
  emit status(text);
}
}  // namespace garage_scene_editor_rviz
