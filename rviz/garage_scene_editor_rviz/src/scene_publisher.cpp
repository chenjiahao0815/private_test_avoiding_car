#include "scene_publisher.hpp"
#include <cmath>

namespace garage_scene_editor_rviz {
namespace {
auto qos() { return rclcpp::QoS(1).reliable().transient_local(); }
geometry_msgs::msg::Point point(Point p, double z = 0) {
  geometry_msgs::msg::Point out;
  out.x = p.x;
  out.y = p.y;
  out.z = z;
  return out;
}
}  // namespace
ScenePublisher::ScenePublisher(rclcpp::Node::SharedPtr node, rclcpp::Clock::SharedPtr clock)
    : node_(std::move(node)), clock_(clock ? clock : node_->get_clock()) {
  markers_ = node_->create_publisher<Markers>("/garage_scene_editor/markers", qos());
}
void ScenePublisher::clearPublished() {
  if (polygons_) polygons_->publish(Polygons{});
  if (paths_) paths_->publish(Paths{});
}
void ScenePublisher::publish(const Lanes& lanes, const std::string& polygons,
                             const std::string& paths) {
  if (polygons.empty() && paths.empty()) throw std::invalid_argument("请启用发布话题");
  if (polygons == paths) throw std::invalid_argument("两个话题必须不同");
  auto poly = polygons_;
  auto line = paths_;
  if (!polygons.empty() && (!poly || polygons != poly->get_topic_name()))
    poly = node_->create_publisher<Polygons>(polygons, qos());
  if (!paths.empty() && (!line || paths != line->get_topic_name()))
    line = node_->create_publisher<Paths>(paths, qos());
  Polygons boundaries;
  Paths centerlines;
  const auto stamp = clock_->now();
  for (const auto& lane : lanes) {
    auto& polygon = boundaries.polygons.emplace_back();
    for (auto p : lane.channel.boundary) {
      auto& v = polygon.points.emplace_back();
      v.x = p.x;
      v.y = p.y;
    }
    for (const auto& path : lane.channel.centerlines) {
      auto& msg = centerlines.paths.emplace_back();
      msg.header.stamp = stamp;
      msg.header.frame_id = "map";
      for (size_t i = 0; i < path.size(); ++i) {
        auto& pose = msg.poses.emplace_back();
        pose.header = msg.header;
        pose.pose.position = point(path[i]);
        auto d = path[std::min(i + 1, path.size() - 1)] - path[i ? i - 1 : 0];
        const double half = std::atan2(d.y, d.x) / 2;
        pose.pose.orientation.z = std::sin(half);
        pose.pose.orientation.w = std::cos(half);
      }
    }
  }
  if (polygons_ && polygons_ != poly) polygons_->publish(Polygons{});
  if (paths_ && paths_ != line) paths_->publish(Paths{});
  polygons_ = poly;
  paths_ = line;
  if (!polygons.empty()) polygons_->publish(boundaries);
  if (!paths.empty()) paths_->publish(centerlines);
}

void ScenePublisher::preview(const Lanes& lanes, int selected, const Path& draft,
                             const Path& obstacles, double resolution, const Path& stroke,
                             double width) {
  using M = visualization_msgs::msg::Marker;
  Markers array;
  auto& clear = array.markers.emplace_back();
  clear.header.frame_id = "map";
  clear.action = M::DELETEALL;
  auto add = [&](const Path& pts, int type, double size, int rgb, bool close = false) {
    if (pts.empty() || (type == M::LINE_STRIP && pts.size() < 2)) return;
    auto& m = array.markers.emplace_back();
    m.header.frame_id = "map";
    m.ns = "scene";
    m.id = array.markers.size();
    m.type = type;
    m.pose.orientation.w = 1;
    m.scale.x = m.scale.y = m.scale.z = size;
    m.color.r = (rgb >> 16) / 255.f;
    m.color.g = ((rgb >> 8) & 255) / 255.f;
    m.color.b = (rgb & 255) / 255.f;
    m.color.a = .9f;
    for (auto p : pts) m.points.push_back(point(p, .04));
    if (close) m.points.push_back(m.points.front());
  };
  add(obstacles, M::CUBE_LIST, resolution, 0xe94a35);
  add(stroke, M::LINE_STRIP, width, 0xff8430);
  add(stroke, M::SPHERE_LIST, width, 0xff8430);
  add(draft, M::LINE_STRIP, .06, 0x44daff, true);
  add(draft, M::SPHERE_LIST, .14, 0x44daff);
  for (size_t i = 0; i < lanes.size(); ++i) {
    const auto& c = lanes[i].channel;
    const bool active = int(i) == selected;
    add(c.boundary, M::LINE_STRIP, active ? .09 : .05, active ? 0xffbf26 : 0x4084ef, true);
    add(c.boundary, M::SPHERE_LIST, active ? .18 : .12, active ? 0xffbf26 : 0x4084ef);
    for (size_t j = 0; j < c.centerlines.size(); ++j)
      add(c.centerlines[j], M::LINE_STRIP, j ? .065 : .1, j ? 0xd460ff : 0x18da82);
  }
  markers_->publish(array);
}
}  // namespace garage_scene_editor_rviz
