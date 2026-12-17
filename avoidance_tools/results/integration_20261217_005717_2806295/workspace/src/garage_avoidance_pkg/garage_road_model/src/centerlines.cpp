#include "garage_road_model/centerlines.hpp"

#include <boost/geometry.hpp>

#include <algorithm>
#include <cmath>
#include <limits>
#include <utility>

namespace garage_road_model
{
namespace
{
namespace bg = boost::geometry;
using Point = bg::model::d2::point_xy<double>;
using Polygon = bg::model::polygon<Point>;
using BoostLine = bg::model::linestring<Point>;
constexpr double epsilon = 1e-6;
}  // namespace

// 输入路径未指定坐标系时，沿用道路坐标系。显式指定其他坐标系的线不能直接比较。
std::vector<CenterlineAssignment> assignCenterlines(
  const capella_ros_msg::msg::LaneCenterPaths & centerline_message,
  const std::vector<RoadModelData> & road_models,
  const std::string & road_frame)
{
  std::vector<CenterlineAssignment> assignments;
  if (centerline_message.paths.empty() || road_models.empty()) {return assignments;}
  // boundary 是建模结果已有的闭合轮廓。仅转换成几何库的表示，不再拟合。
  std::vector<Polygon> road_polygons(road_models.size());
  for (size_t road_model_index = 0; road_model_index < road_models.size(); ++road_model_index) {
    if (road_models[road_model_index].boundary.size() < 3) {continue;}
    for (const auto & vertex : road_models[road_model_index].boundary) {
      road_polygons[road_model_index].outer().emplace_back(vertex.x(), vertex.y());
    }
    auto & polygon = road_polygons[road_model_index];
    bg::correct(polygon);
    if (!bg::is_valid(polygon)) {polygon.clear();}
  }

  for (size_t centerline_path_index = 0; centerline_path_index < centerline_message.paths.size(); ++centerline_path_index) {
    const auto & path = centerline_message.paths[centerline_path_index];
    if (!path.header.frame_id.empty() && path.header.frame_id != road_frame) {continue;}
    BoostLine centerline;
    for (const auto & pose : path.poses) {
      const auto & position = pose.pose.position;
      if ((!pose.header.frame_id.empty() && pose.header.frame_id != road_frame) ||
        !std::isfinite(position.x) || !std::isfinite(position.y))
      {
        centerline.clear();
        break;
      }
      centerline.emplace_back(position.x, position.y);
    }
    if (centerline.size() < 2 || bg::length(centerline) == 0.0) {continue;}

    for (size_t road_model_index = 0; road_model_index < road_polygons.size(); ++road_model_index) {
      // 检查整条折线，不能只检查折点（相邻折点间可能穿出凹通道）。
      const auto & road_polygon = road_polygons[road_model_index];
      if (road_polygon.outer().empty() || !bg::covered_by(centerline, road_polygon)) {continue;}
      assignments.push_back({assignments.size() + 1, road_models[road_model_index].source_index,
        centerline_path_index});
    }
  }
  return assignments;
}

// 保存每条归属中心线的原始折线和累计弧长。
CenterlineNetwork connectCenterlines(const std::vector<CenterlinePath> & paths)
{
  CenterlineNetwork network;
  network.lines.reserve(paths.size());
  for (const auto & path : paths) {
    auto & line = network.lines.emplace_back();
    double station = 0.0;
    for (const auto & point : path) {
      if (!point.allFinite()) {
        line = {};
        break;
      }
      if (!line.points.empty()) {
        const double length = (point - line.points.back()).norm();
        if (length <= epsilon) {continue;}
        station += length;
      }
      line.points.push_back(point);
      line.stations.push_back(station);
    }
  }
  return network;
}

namespace
{
using Vec = Eigen::Vector2d;
using Line = CenterlineNetwork::Line;
using Clock = std::chrono::steady_clock;

struct Projection {
  size_t line;
  double station;
  double distance;
};

// 指定 only_line 时，只投影到已经选中的原始折线上。
std::optional<Projection> nearest(
  const CenterlineNetwork & network, const Vec & position, double radius,
  std::optional<size_t> previous, Clock::time_point deadline,
  std::optional<size_t> only_line = {})
{
  std::optional<Projection> best;
  const size_t end = only_line ? *only_line + 1 : network.lines.size();
  for (size_t id = only_line.value_or(0); id < end; ++id) {
    const auto & line = network.lines[id];
    if (Clock::now() >= deadline) {return {};}
    for (size_t i = 1; i < line.points.size(); ++i) {
      if (Clock::now() >= deadline) {return {};}
      const Vec delta = line.points[i] - line.points[i - 1];
      const double ratio = std::clamp((position - line.points[i - 1]).dot(delta) /
        delta.squaredNorm(), 0.0, 1.0);
      const double distance = (position - (line.points[i - 1] + ratio * delta)).norm();
      if (distance > radius) {continue;}
      const bool prefer_previous = best && previous == id && best->line != id &&
        std::abs(distance - best->distance) <= epsilon;
      if (!best || distance < best->distance - epsilon || prefer_previous) {
        best = Projection{id, line.stations[i - 1] + ratio * delta.norm(), distance};
      }
    }
  }
  return best;
}

Vec pointAt(const Line & line, double station)
{
  const auto upper = std::upper_bound(line.stations.begin(), line.stations.end(), station);
  const size_t i = std::min<size_t>(upper - line.stations.begin(), line.points.size() - 1);
  const double ratio = (station - line.stations[i - 1]) / (line.stations[i] - line.stations[i - 1]);
  return line.points[i - 1] + ratio * (line.points[i] - line.points[i - 1]);
}
}  // namespace


// 根据车辆和停靠点的位置选择要检查的中心线路段。
PassageRoutes selectPassageRoutes(
  const CenterlineNetwork & network, const Vec & car, const Vec & candidate,
  CenterlineSelection & previous, const std::string & strategy, double search_radius,
  double clearance, Clock::time_point deadline)
{
  if (strategy != "car" && strategy != "robot" && strategy != "car_robot") {
    return {{}, "未知中心线策略"};
  }
  if (!car.allFinite() || !candidate.allFinite() || !(search_radius >= 0.0) ||
    !std::isfinite(clearance) || clearance <= 0.0) {
    return {{}, "中心线查询参数无效"};
  }

  // 两个变量分别保存汽车和机器人候选停车点选中的原始中心线编号。
  auto car_centerlines = previous.car_line;
  auto robot_centerlines = previous.candidate_line;
  std::vector<size_t> selected_centerlines;
  if (strategy != "robot") {
    const auto car_projection = nearest(network, car, search_radius, car_centerlines, deadline);
    if (!car_projection) {
      return {{}, Clock::now() >= deadline ? "中心线查询超时" : "位姿无法关联到通道中心线"};
    }
    car_centerlines = car_projection->line;
    selected_centerlines.push_back(*car_centerlines);
  }
  if (strategy != "car") {
    const auto parking_projection = nearest(network, candidate, search_radius, robot_centerlines, deadline);
    if (!parking_projection) {
      return {{}, Clock::now() >= deadline ? "中心线查询超时" : "位姿无法关联到通道中心线"};
    }
    robot_centerlines = parking_projection->line;
    if (selected_centerlines.empty() || robot_centerlines != car_centerlines) {
      selected_centerlines.push_back(*robot_centerlines);
    }
  }
  previous = {car_centerlines, robot_centerlines};
  PassageRoutes result;
  for (const size_t id : selected_centerlines) {
    const auto & line = network.lines[id];
    const double unlimited = std::numeric_limits<double>::infinity();
    const auto parking_projection = nearest(network, candidate, unlimited, {}, deadline, id);
    const auto car_projection = nearest(network, car, unlimited, {}, deadline, id);
    if (!parking_projection || !car_projection) {return {{}, "中心线查询超时"};}
    const double length = line.stations.back();
    if (parking_projection->station + epsilon < clearance || length - parking_projection->station + epsilon < clearance) {
      return {{}, "会车点前后的中心线长度不足以容纳车身"};
    }
    const double begin = std::max(0.0, parking_projection->station - 1.5 * clearance);
    const double end = std::min(length, parking_projection->station + 1.5 * clearance);
    CenterlinePath points{pointAt(line, begin)};
    for (auto it = std::upper_bound(line.stations.begin(), line.stations.end(), begin);
      it != line.stations.end() && *it < end; ++it) {
      if (Clock::now() >= deadline) {return {{}, "中心线查询超时"};}
      points.push_back(line.points[it - line.stations.begin()]);
    }
    points.push_back(pointAt(line, end));
    if (car_projection->station > parking_projection->station) {std::reverse(points.begin(), points.end());}
    const Vec direction = (points[1] - points[0]).normalized();
    result.routes.push_back({std::move(points), direction});
  }
  return result;
}
}  // namespace garage_road_model
