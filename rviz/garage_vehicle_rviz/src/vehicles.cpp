#include "vehicles.hpp"

#include <algorithm>
#include <cmath>
#include <cstddef>

namespace garage_vehicle_rviz
{
Pose Pose::toWorld(const Pose & p) const
{
  const auto c = std::cos(yaw), s = std::sin(yaw);
  return {x + c * p.x - s * p.y, y + s * p.x + c * p.y, yaw + p.yaw};
}

Pose Pose::toLocal(const Pose & p) const
{
  const auto c = std::cos(yaw), s = std::sin(yaw);
  const auto dx = p.x - x, dy = p.y - y;
  return {c * dx + s * dy, c * dy - s * dx, p.yaw - yaw};
}

std::optional<Pose> Vehicle::mapPose(const std::optional<Pose> & base) const
{
  if (!options.follow) {return anchor;}
  if (!base) {return std::nullopt;}
  return base->toWorld(anchor);
}

int Vehicles::add(Options options, Pose clicked, const std::optional<Pose> & base)
{
  if ((!options.information && !options.all) || (options.follow && !base)) {return 0;}
  vehicles_.push_back({next_id_++, options, options.follow ? base->toLocal(clicked) : clicked});
  return vehicles_.back().id;
}

int Vehicles::hit(double x, double y, const std::optional<Pose> & base) const
{
  // 重叠时取最近的车身中心，中心重合时选后放的车。列表也能选中被遮挡的车。
  int id = 0;
  double best = 0;
  for (const auto & car : vehicles_) {
    const auto pose = car.mapPose(base);
    if (!pose) {continue;}
    const auto p = pose->toLocal({x, y, 0});
    const double d = std::hypot(p.x, p.y);
    if (std::abs(p.x) <= car.options.length / 2 && std::abs(p.y) <= car.options.width / 2 &&
      (!id || d <= best))
    {
      best = d;
      id = car.id;
    }
  }
  return id;
}

void Vehicles::remove(int id)
{
  const auto it = std::find_if(vehicles_.begin(), vehicles_.end(),
      [id](const Vehicle & v) {return v.id == id;});
  if (it != vehicles_.end()) {vehicles_.erase(it);}
}

namespace
{
using Marker = visualization_msgs::msg::Marker;
using Detection = capella_ros_msg::msg::CarDetectSingle;
constexpr const char * kParts[] = {"body", "glass", "outline", "number"};

Detection detection(const Vehicle & car, Pose p, const std::optional<Pose> & base, Stamp stamp)
{
  Detection msg;
  msg.pose.header.frame_id = "map";
  msg.pose.header.stamp = stamp;
  msg.pose.pose.position.x = p.x;
  msg.pose.pose.position.y = p.y;
  // CarDetectSingle 用 z 区分前后摄像头，不能把它直接当 RViz 高度。
  msg.pose.pose.position.z = base && base->toLocal(p).x < 0 ? 200.0 : 100.0;
  msg.pose.pose.orientation.z = std::sin(p.yaw / 2);
  msg.pose.pose.orientation.w = std::cos(p.yaw / 2);
  msg.size.x = car.options.length;
  msg.size.y = car.options.width;
  msg.size.z = 1.5;
  msg.speed.header.frame_id = "base_link";
  msg.speed.header.stamp = stamp;
  return msg;
}

void draw(
  Markers & out, const Vehicle & car, const Detection & msg, std::size_t number, bool selected)
{
  const double l = car.options.length, w = car.options.width;
  auto part = [&](int index, int type, double height, float r, float g, float b) -> Marker & {
      auto & m = out.markers.emplace_back();
      m.header.frame_id = "map";  // 零时间戳让不同仿真时钟下均可按最新变换显示。
      m.ns = kParts[index];
      m.id = car.id;
      m.type = type;
      m.action = Marker::ADD;
      m.lifetime.sec = 1;
      m.pose = msg.pose.pose;
      m.pose.position.z = height;
      m.color.r = r;
      m.color.g = g;
      m.color.b = b;
      m.color.a = 1.0F;
      return m;
    };
  auto & body = car.options.follow ? part(0, Marker::CUBE, 0.13, 1.0, 0.38, 0.08) :
    part(0, Marker::CUBE, 0.13, 0.02, 0.60, 0.87);
  body.scale.x = l;
  body.scale.y = w;
  body.scale.z = 0.18;

  auto & glass = part(1, Marker::CUBE, 0.26, 0.06, 0.14, 0.23);
  glass.scale.x = 0.52 * l;
  glass.scale.y = 0.78 * w;
  glass.scale.z = 0.08;

  auto & edge = selected ? part(2, Marker::LINE_STRIP, 0.34, 1.0, 0.87, 0.06) :
    part(2, Marker::LINE_STRIP, 0.34, 0.10, 0.18, 0.25);
  edge.scale.x = selected ? 0.17 : 0.09;
  auto point = [&](double x, double y) {
      auto & p = edge.points.emplace_back();
      p.x = x * l;
      p.y = y * w;
    };
  // 内凹的箭头指示车头。
  point(0.5, 0.0);
  point(0.5, 0.5);
  point(-0.5, 0.5);
  point(-0.5, -0.5);
  point(0.5, -0.5);
  point(0.5, 0);
  point(0.33, -0.30);
  point(0.5, 0);
  point(0.33, 0.30);

  auto & label = part(3, Marker::TEXT_VIEW_FACING, 0.42, 1, 1, 1);
  label.scale.z = std::clamp(0.5 * w, 0.3, 0.88);
  label.text = std::to_string(number);
}

void eraseParts(Markers & out, int id)
{
  for (const auto name : kParts) {
    auto & marker = out.markers.emplace_back();
    marker.header.frame_id = "map";
    marker.action = Marker::DELETE;
    marker.ns = name;
    marker.id = id;
  }
}
}  // namespace

Frame Vehicles::nextFrame(const std::optional<Pose> & base, Stamp stamp, int selected)
{
  Frame frame;
  std::vector<int> visible;
  // 显示编号按当前列表顺序计算，等待 TF 的车保留位置。Marker 仍用稳定的内部 ID。
  for (std::size_t row = 0; row < vehicles_.size(); ++row) {
    const auto & car = vehicles_[row];
    const auto pose = car.mapPose(base);
    if (!pose) {
      ++frame.paused;
      continue;
    }
    const auto msg = detection(car, *pose, base, stamp);
    if (car.options.information) {frame.information.results.push_back(msg);}
    if (car.options.all) {frame.all.results.push_back(msg);}
    visible.push_back(car.id);
    draw(frame.markers, car, msg, row + 1, car.id == selected);
  }
  // 车辆 id 单调递增，只清除本插件上一帧画过、本帧消失的车。
  for (int id : drawn_) {
    if (!std::binary_search(visible.begin(), visible.end(), id)) {eraseParts(frame.markers, id);}
  }
  drawn_ = std::move(visible);
  // 每个话题最后一辆车消失时发一次空数组，之后静默，不干扰其他模拟发布端。
  frame.send_information = had_information_ || !frame.information.results.empty();
  frame.send_all = had_all_ || !frame.all.results.empty();
  had_information_ = !frame.information.results.empty();
  had_all_ = !frame.all.results.empty();
  return frame;
}
}  // namespace garage_vehicle_rviz
