#include "robot_avoidance/robot_avoidance_node.hpp"
#include "robot_avoidance/polygon_ring.hpp"
#include "robot_avoidance/visualization.hpp"

#include "garage_road_model/polygon_processor.hpp"

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <string>
#include <vector>

// 占道判断和后续汽车碰撞检查共用同一份地图坐标系下的机器人轮廓。
bool RobotAvoidanceNode::prepareRobotFootprint(bool request)
{
  if (robot_footprint.size() < 3) {return false;}
  if (request) {
    nav2_costmap_2d::transformFootprint(robot_x, robot_y, robot_theta, robot_footprint, robot_footprint_map);
  }
  transform_footprint_to_polygon(robot_footprint_map, robot_footprint_polygon);
  return true;
}

void RobotAvoidanceNode::transform_footprint_to_polygon(
  std::vector<geometry_msgs::msg::Point> footprint_origin,
  geometry_msgs::msg::Polygon & footprint_polygon)
{
  footprint_polygon.points.clear();
  for (size_t i = 0; i < footprint_origin.size(); i++)
  {
    geometry_msgs::msg::Point32 point;
    point.x = footprint_origin[i].x;
    point.y = footprint_origin[i].y;
    footprint_polygon.points.push_back(point);
  }
}

// 只判断机器人轮廓与指定通道是否接触。占道后还需检查剩余空间。
bool RobotAvoidanceNode::polygonsTouch(
  const geometry_msgs::msg::Polygon & robot,
  const geometry_msgs::msg::Polygon & corridor) const
{
  const auto robot_ring = robot_avoidance::polygonRing(robot);
  const auto corridor_ring = robot_avoidance::polygonRing(corridor);
  if (robot_ring.size() < 3 || corridor_ring.size() < 3) {
    return false;
  }
  for (const auto & point : robot_ring) {
    if (garage_road_model::pointInsidePolygon(point, corridor_ring, 0.02)) {
      return true;
    }
  }
  for (const auto & point : corridor_ring) {
    if (garage_road_model::pointInsidePolygon(point, robot_ring, 0.02)) {
      return true;
    }
  }
  for (size_t i = 0; i < robot_ring.size(); ++i) {
    const auto & a = robot_ring[i];
    const auto & b = robot_ring[(i + 1) % robot_ring.size()];
    for (size_t j = 0; j < corridor_ring.size(); ++j) {
      if (garage_road_model::segmentsIntersect(a, b, corridor_ring[j], corridor_ring[(j + 1) % corridor_ring.size()])) {
        return true;
      }
    }
  }
  return false;
}

int RobotAvoidanceNode::matchRoadModel(
  int source_index,
  const std::vector<garage_road_model::RoadModelData> & models,
  std::string & reason) const
{
  if (source_index < 0) {
    reason = "通道下标无效";
    return -1;
  }
  std::vector<int> matches;
  for (size_t i = 0; i < models.size(); ++i) {
    if (models[i].source_index == static_cast<uint32_t>(source_index)) {
      matches.push_back(static_cast<int>(i));
    }
  }
  if (matches.empty()) {
    reason = "通道下标没有对应的道路模型";
    return -1;
  }
  if (matches.size() > 1) {
    reason = "通道下标对应多个道路模型";
    return -1;
  }
  return matches.front();
}

bool RobotAvoidanceNode::sideHeading(
  const std::vector<garage_road_model::RoadModelData> & models,
  const garage_utils_msgs::msg::Polygons & polygons,
  int polygon_index,
  const Eigen::Vector2d & point,
  double & yaw,
  std::string & reason) const
{
  if (polygon_index < 0 || polygon_index >= static_cast<int>(polygons.polygons.size())) {
    reason = "通道下标无效";
    return false;
  }
  const int model_index = matchRoadModel(polygon_index, models, reason);
  if (model_index < 0) {
    return false;
  }
  const auto & model = models[static_cast<size_t>(model_index)];
  if (model.side_a.samples.size() < 2 || model.side_b.samples.size() < 2) {
    reason = "道路采样为空";
    return false;
  }
  garage_road_model::RoadModelQuery query(model);
  const auto nearest = query.nearestSide(point, nearest_side_search_radius);
  // 直道中央到两侧等距时，近侧边不唯一，但两条平行侧边给出的道路方向相同。
  if (nearest.status == garage_road_model::QueryStatus::Ambiguous) {
    const auto a = query.projectOnSide(garage_road_model::SideId::A, point, 0.0, -1.0);
    const auto b = query.projectOnSide(garage_road_model::SideId::B, point, 0.0, -1.0);
    if (a.status == garage_road_model::QueryStatus::Ok &&
        b.status == garage_road_model::QueryStatus::Ok &&
        std::abs(std::sin(a.yaw - b.yaw)) < 1e-6) {
      yaw = a.yaw;
      return true;
    }
  }
  if (nearest.status != garage_road_model::QueryStatus::Ok) {
    reason = nearest.reason.empty() ? "近侧边不明确" : nearest.reason;
    return false;
  }
  const auto pose = query.evaluateSide(nearest.side, nearest.s);
  if (pose.status != garage_road_model::QueryStatus::Ok || pose.corner) {
    reason = pose.corner ? "尖角处方向不明确" : pose.reason;
    return false;
  }
  yaw = pose.yaw;
  return true;
}

namespace robot_avoidance
{

geometry_msgs::msg::Polygon rectangleAt(
  const Eigen::Vector2d & center,
  double yaw,
  double length,
  double width)
{
  geometry_msgs::msg::Polygon polygon;
  const double c = std::cos(yaw);
  const double s = std::sin(yaw);
  const double hl = 0.5 * length;
  const double hw = 0.5 * width;
  for (const auto & local : {Eigen::Vector2d(-hl, hw), Eigen::Vector2d(-hl, -hw),
    Eigen::Vector2d(hl, -hw), Eigen::Vector2d(hl, hw)})
  {
    geometry_msgs::msg::Point32 point;
    point.x = static_cast<float>(center.x() + c * local.x() - s * local.y());
    point.y = static_cast<float>(center.y() + s * local.x() + c * local.y());
    polygon.points.push_back(point);
  }
  return polygon;
}

geometry_msgs::msg::Polygon toPolygon(const std::vector<Eigen::Vector2d> & points)
{
  geometry_msgs::msg::Polygon polygon;
  for (const auto & point : points) {
    geometry_msgs::msg::Point32 out;
    out.x = static_cast<float>(point.x());
    out.y = static_cast<float>(point.y());
    polygon.points.push_back(out);
  }
  return polygon;
}

std::vector<Eigen::Vector2d> polygonCorners(const geometry_msgs::msg::Polygon & polygon)
{
  std::vector<Eigen::Vector2d> corners;
  corners.reserve(polygon.points.size());
  for (const auto & point : polygon.points) {
    corners.emplace_back(point.x, point.y);
  }
  return corners;
}

std::vector<double> lateralSamples(double width, double car_width, double spacing, int max_count)
{
  const double inset = 0.5 * car_width + kBoundaryClearance;
  const double usable = width - 2.0 * inset;
  if (usable < -1e-6 || spacing <= 0.0 || max_count < 1) {
    return {};
  }
  if (usable <= spacing) {
    return {0.5 * width};
  }
  std::vector<double> offsets;
  for (double offset = inset; offset < width - inset - 1e-4; offset += spacing) {
    if (offsets.size() >= static_cast<size_t>(max_count)) {
      return {};
    }
    offsets.push_back(offset);
  }
  offsets.push_back(width - inset);
  offsets.push_back(0.5 * width);
  std::sort(offsets.begin(), offsets.end());
  offsets.erase(std::unique(offsets.begin(), offsets.end(), [](double lhs, double rhs) {
    return std::abs(lhs - rhs) < 1e-4;
  }), offsets.end());
  return offsets.size() <= static_cast<size_t>(max_count) ? offsets : std::vector<double>{};
}

}  // namespace robot_avoidance

namespace
{

bool pointInConvex(const Eigen::Vector2d & point, const std::vector<Eigen::Vector2d> & polygon)
{
  if (polygon.size() < 3) {
    return false;
  }
  bool positive = false;
  bool negative = false;
  for (size_t i = 0; i < polygon.size(); ++i) {
    const auto & a = polygon[i];
    const auto & b = polygon[(i + 1) % polygon.size()];
    const double cross = (b.x() - a.x()) * (point.y() - a.y()) - (b.y() - a.y()) * (point.x() - a.x());
    positive = positive || cross > 1e-8;
    negative = negative || cross < -1e-8;
    if (positive && negative) {
      return false;
    }
  }
  return true;
}

bool cellIntersectsConvex(
  double center_x, double center_y, double resolution, const std::vector<Eigen::Vector2d> & polygon)
{
  const double half = 0.5 * resolution;
  const Eigen::Vector2d cell[4] = {
    {center_x - half, center_y - half},
    {center_x + half, center_y - half},
    {center_x + half, center_y + half},
    {center_x - half, center_y + half}};
  for (const auto & corner : cell) {
    if (pointInConvex(corner, polygon)) {
      return true;
    }
  }
  for (const auto & point : polygon) {
    if (std::abs(point.x() - center_x) <= half && std::abs(point.y() - center_y) <= half) {
      return true;
    }
  }
  for (size_t i = 0; i < polygon.size(); ++i) {
    const auto & a = polygon[i];
    const auto & b = polygon[(i + 1) % polygon.size()];
    for (int j = 0; j < 4; ++j) {
      if (garage_road_model::segmentsIntersect(a, b, cell[j], cell[(j + 1) % 4])) {
        return true;
      }
    }
  }
  return false;
}

}  // namespace

bool RobotAvoidanceNode::passageFailure(const std::string & reason) const
{
  RCLCPP_INFO(node_->get_logger(), "%s，返回不可通过", reason.c_str());
  return false;
}

void RobotAvoidanceNode::publishBody(
  const geometry_msgs::msg::Polygon & body, float r, float g, float b)
{
  car_path_rect_publisher_->publish(robot_avoidance::makeBodyOutline(
      node_->now(), body, static_cast<float>(car_path_rect_scale_x),
      r, g, b, static_cast<float>(car_path_rect_a)));
}

// 单个位姿的车身和相邻位姿间的扫掠区域使用同一套碰撞规则。
bool RobotAvoidanceNode::shapeBlocked(
  robot_avoidance::PassageCheck & check, const std::vector<Eigen::Vector2d> & shape,
  std::string & why)
{
  const auto & corridor = check.corridor;
  const auto & costmap = request_costmap_;
  if (shape.size() < 3) {
    why = "车身无效";
    return true;
  }
  if (++check.pose_checks > passable_max_poses) {
    why = "位姿检查超过预算";
    return true;
  }
  if (is_intersect(robot_footprint_polygon, robot_avoidance::toPolygon(shape))) {
    why = "与机器人轮廓相交";
    return true;
  }
  for (const auto & point : shape) {
    if (!garage_road_model::pointInsidePolygon(point, corridor, 0.02)) {
      why = "车身越出原始通道";
      return true;
    }
  }
  for (size_t i = 0; i < shape.size(); ++i) {
    const auto & a = shape[i];
    const auto & b = shape[(i + 1) % shape.size()];
    for (size_t j = 0; j < corridor.size(); ++j) {
      if (garage_road_model::segmentsIntersect(
          a, b, corridor[j], corridor[(j + 1) % corridor.size()]))
      {
        why = "车身边线越出原始通道";
        return true;
      }
    }
  }
  double min_x = shape.front().x();
  double max_x = min_x;
  double min_y = shape.front().y();
  double max_y = min_y;
  for (const auto & point : shape) {
    min_x = std::min(min_x, point.x());
    max_x = std::max(max_x, point.x());
    min_y = std::min(min_y, point.y());
    max_y = std::max(max_y, point.y());
  }
  unsigned int ax = 0;
  unsigned int ay = 0;
  unsigned int bx = 0;
  unsigned int by = 0;
  if (!costmap->worldToMap(min_x, min_y, ax, ay) || !costmap->worldToMap(max_x, max_y, bx, by)) {
    why = "车身落在代价地图外";
    return true;
  }
  const unsigned int mx0 = std::min(ax, bx);
  const unsigned int mx1 = std::max(ax, bx);
  const unsigned int my0 = std::min(ay, by);
  const unsigned int my1 = std::max(ay, by);
  for (unsigned int my = my0; my <= my1; ++my) {
    if (check.expired()) {
      why = "通过性检查超时";
      return true;
    }
    for (unsigned int mx = mx0; mx <= mx1; ++mx) {
      const uint64_t key = (static_cast<uint64_t>(mx) << 32) | my;
      if (check.free_cells.find(key) != check.free_cells.end()) {continue;}
      double center_x, center_y;
      costmap->mapToWorld(mx, my, center_x, center_y);
      if (!cellIntersectsConvex(center_x, center_y, check.resolution, shape)) {continue;}
      if (++check.cell_queries > passable_max_cells) {
        why = "地图栅格查询超过预算";
        return true;
      }
      if (costmap->getCost(mx, my) >= 253) {
        why = "车身碰到障碍或未知栅格";
        return true;
      }
      check.free_cells.insert(key);
    }
  }
  return false;
}

bool RobotAvoidanceNode::checkPassageRoutes(
  const garage_utils_msgs::msg::Polygons & polygons,
  const std::vector<garage_road_model::RoadModelData> & models,
  RoadCenterlines * centerlines,
  int corridor_index,
  double car_length,
  double car_width,
  double car_yaw,
  std::chrono::steady_clock::time_point started)
{
  robot_avoidance::PassageCheck check{
    started, passable_time_budget_sec, {robot_x, robot_y}, {car_x, car_y}};
  if (check.expired()) {
    return passageFailure("通过性检查超时");
  }
  if (corridor_index < 0 || corridor_index >= static_cast<int>(polygons.polygons.size())) {
    return passageFailure("待检通道下标无效");
  }
  const auto & boundary = polygons.polygons[static_cast<size_t>(corridor_index)];
  check.corridor = robot_avoidance::polygonRing(boundary);
  if (!request_costmap_) {
    return passageFailure("代价地图不可用");
  }
  check.resolution = std::max(request_costmap_->getResolution(), 1e-3);

  // 只执行一种算法。中心线检查失败时直接返回结果。
  if (centerlines) {
    if (centerlines->boundary != boundary) {
      centerlines->boundary = boundary;
      centerlines->previous = {};
    }
    return checkCenterlinePassage(check, *centerlines, car_length, car_width, car_yaw);
  }
  return checkSidePassage(check, models, corridor_index, car_length, car_width);
}
