#include "find_free_space/car_avoidance_point_server.hpp"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <limits>
#include <utility>

#include <opencv2/imgproc.hpp>

#include "geometry_msgs/msg/point.hpp"
#include "nav2_costmap_2d/footprint_collision_checker.hpp"
#include "nav2_costmap_2d/cost_values.hpp"
#include "tf2_geometry_msgs/tf2_geometry_msgs.hpp"
#include "tf2/utils.h"

namespace find_free_space
{

namespace
{

double orient(const Vec2 & a, const Vec2 & b, const Vec2 & c)
{
  return (b.x() - a.x()) * (c.y() - a.y()) - (b.y() - a.y()) * (c.x() - a.x());
}

bool segmentsIntersect(const Vec2 & a, const Vec2 & b, const Vec2 & c, const Vec2 & d)
{
  const double o1 = orient(a, b, c);
  const double o2 = orient(a, b, d);
  const double o3 = orient(c, d, a);
  const double o4 = orient(c, d, b);
  return o1 * o2 < 0.0 && o3 * o4 < 0.0;
}

bool cellIntersectsPolygon(double center_x, double center_y, double resolution, const Ring & polygon)
{
  const double half = 0.5 * resolution;
  const Vec2 cell[4] = {
    {center_x - half, center_y - half},
    {center_x + half, center_y - half},
    {center_x + half, center_y + half},
    {center_x - half, center_y + half}};
  for (const auto & corner : cell) {
    if (pointInPolygon(corner, polygon)) {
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
      const auto & corner = cell[j];
      if (segmentsIntersect(a, b, corner, cell[(j + 1) % 4]) ||
        (std::abs(orient(a, b, corner)) < 1e-9 && (corner - a).dot(corner - b) <= 0.0))
      {
        return true;
      }
    }
  }
  return false;
}

Ring transformFootprint(const Ring & local, double x, double y, double yaw)
{
  const double cos_yaw = std::cos(yaw);
  const double sin_yaw = std::sin(yaw);
  Ring world;
  world.reserve(local.size());
  for (const auto & vertex : local) {
    world.emplace_back(
      x + vertex.x() * cos_yaw - vertex.y() * sin_yaw,
      y + vertex.x() * sin_yaw + vertex.y() * cos_yaw);
  }
  return world;
}

std::vector<cv::Point2f> toContour(const geometry_msgs::msg::Polygon & polygon)
{
  std::vector<cv::Point2f> contour;
  contour.reserve(polygon.points.size());
  for (const auto & point : polygon.points) {
    contour.emplace_back(point.x, point.y);
  }
  return contour;
}

Ring clipAtX(const Ring & polygon, double x, bool keep_right)
{
  Ring clipped;
  clipped.reserve(polygon.size() + 1);
  for (size_t i = 0; i < polygon.size(); ++i) {
    const auto & a = polygon[i];
    const auto & b = polygon[(i + 1) % polygon.size()];
    if (keep_right ? a.x() >= x : a.x() <= x) {
      clipped.push_back(a);
    }
    if ((a.x() < x && b.x() > x) || (a.x() > x && b.x() < x)) {
      const double fraction = (x - a.x()) / (b.x() - a.x());
      clipped.emplace_back(x, a.y() + fraction * (b.y() - a.y()));
    }
  }
  return clipped;
}

}  // namespace

Ring convexHull(Ring points)
{
  std::sort(points.begin(), points.end(), [](const Vec2 & a, const Vec2 & b) {
      return a.x() < b.x() || (a.x() == b.x() && a.y() < b.y());
    });
  points.erase(
    std::unique(points.begin(), points.end(), [](const Vec2 & a, const Vec2 & b) {
      return (a - b).norm() < 1e-9;
    }),
    points.end());
  if (points.size() < 3) {
    return points;
  }
  Ring lower;
  Ring upper;
  for (const auto & point : points) {
    while (lower.size() >= 2 && orient(lower[lower.size() - 2], lower.back(), point) <= 0.0) {
      lower.pop_back();
    }
    lower.push_back(point);
  }
  for (auto it = points.rbegin(); it != points.rend(); ++it) {
    while (upper.size() >= 2 && orient(upper[upper.size() - 2], upper.back(), *it) <= 0.0) {
      upper.pop_back();
    }
    upper.push_back(*it);
  }
  lower.pop_back();
  upper.pop_back();
  lower.insert(lower.end(), upper.begin(), upper.end());
  return lower;
}

CarAvoidancePointServer::FootprintCostmap::FootprintCostmap(
  nav2_msgs::msg::Costmap::ConstSharedPtr snapshot)
: snapshot_(std::move(snapshot))
{
  const auto & metadata = snapshot_->metadata;
  size_x_ = metadata.size_x;
  size_y_ = metadata.size_y;
  resolution_ = metadata.resolution;
  origin_x_ = metadata.origin.position.x;
  origin_y_ = metadata.origin.position.y;
  // Costmap2D 的缓冲区指针不是 const。此类只开放 Nav2 的只读边线检查。
  costmap_ = const_cast<uint8_t *>(snapshot_->data.data());
}

CarAvoidancePointServer::FootprintCostmap::~FootprintCostmap()
{
  // 地图消息持有数据，基类析构前解除借用，避免由基类释放消息的缓冲区。
  costmap_ = nullptr;
}

double CarAvoidancePointServer::FootprintCostmap::footprintCostAtPose(
  double x, double y, double yaw, const std::vector<geometry_msgs::msg::Point> & footprint)
{
  nav2_costmap_2d::FootprintCollisionChecker<nav2_costmap_2d::Costmap2D *> checker(this);
  return checker.footprintCostAtPose(x, y, yaw, footprint);
}

bool CarAvoidancePointServer::validateCandidate(
  const Task & task, SearchContext & ctx, const PoseStamped & candidate, CandidateKind kind)
{
  const double x = candidate.pose.position.x;
  const double y = candidate.pose.position.y;
  const double pose_yaw = tf2::getYaw(candidate.pose.orientation);
  if (!std::isfinite(x) || !std::isfinite(y) || !std::isfinite(pose_yaw)) {
    return false;
  }

  auto local_x = [&](double world_x, double world_y) {
      const double dx = world_x - ctx.robot.x();
      const double dy = world_y - ctx.robot.y();
      return dx * std::cos(ctx.robot_yaw) + dy * std::sin(ctx.robot_yaw);
    };
  const double car_local_x = local_x(ctx.car.x(), ctx.car.y());
  const double point_local_x = local_x(x, y);
  if (task.handle->is_canceling() || !std::isfinite(car_local_x) || !std::isfinite(point_local_x)) {
    return false;
  }
  const bool current = kind == CandidateKind::CurrentPosition;
  // 当前坐标没有平移方向，但仍需能在机器人坐标系中分辨来车前后。
  if (current ? std::abs(car_local_x) <= 1e-6 : car_local_x * point_local_x >= 0.0) {
    RCLCPP_INFO(get_logger(),
      "候选点(%.2f,%.2f) 方向检查未通过(car_local_x=%.2f, point_local_x=%.2f)，拒绝",
      x, y, car_local_x, point_local_x);
    return false;
  }

  // 不在禁扫区
  if (isPointInSpecialTerrain(x, y)) {
    RCLCPP_INFO(get_logger(), "候选点(%.2f,%.2f) 在禁扫区内", x, y);
    return false;
  }

  if (isFootprintInSpecialTerrain(task.local_footprint, x, y, pose_yaw) ||
    !checkFootprintAtPose(ctx, task.local_footprint, x, y, pose_yaw))
  {
    RCLCPP_INFO(get_logger(), "候选点(%.2f,%.2f) 停车 footprint 碰撞、越界或与禁扫区重叠", x, y);
    return false;
  }

  double radius = 0.0;
  if (current) {
    for (const auto & vertex : task.local_footprint) {
      radius = std::max(radius, vertex.norm());
    }
    if (!checkRotationSweep(task, ctx, pose_yaw, radius)) {
      RCLCPP_INFO(get_logger(), "当前坐标(%.2f,%.2f) 转向扫掠未通过", x, y);
      return false;
    }
  } else if (!checkFootprintSweep(task, ctx, Vec2(x, y))) {
    RCLCPP_INFO(get_logger(), "候选点(%.2f,%.2f) 平移扫掠区域有障碍或超出地图", x, y);
    return false;
  }

  if (kind == CandidateKind::ExternalOutside) {
    RCLCPP_INFO(get_logger(), "通道外外部停车点(%.2f,%.2f) 跳过 /check_car_passable", x, y);
    return true;
  }
  if (!carCanPassAt(task, ctx, candidate)) {return false;}
  if (!current) {return true;}

  // 服务检查期间若车身已偏离原位超过一个栅格，不能沿用原地转向的结论。
  const double resolution = ctx.local_map ? std::min(ctx.map.resolution, ctx.local_map->resolution) :
    ctx.map.resolution;
  const auto still_at_candidate = [&](const PoseStamped & actual) {
      const auto & pose = actual.pose;
      const double translation = std::hypot(pose.position.x - x, pose.position.y - y);
      const double turn = angleDiff(tf2::getYaw(pose.orientation), ctx.robot_yaw);
      return translation + 2.0 * radius * std::sin(turn / 2.0) <= resolution;
    };
  const auto latest = getFreshRobotPose(task.handle);
  if (!latest || !still_at_candidate(*latest)) {return false;}

  // Welt 直接使用原地点指定的朝向。容差内不会旋转，还要检查实际位姿。
  const double error = angleDiff(pose_yaw, tf2::getYaw(latest->pose.orientation));
  if (error >= task.welt.angle_tolerance) {return true;}

  if (!carCanPassAt(task, ctx, *latest)) {
    RCLCPP_INFO(get_logger(), "原地角差 %.4f rad 在贴边容差内，实际位姿未通过通行检查", error);
    return false;
  }
  const auto after_check = getFreshRobotPose(task.handle);
  return after_check && still_at_candidate(*after_check);
}

bool CarAvoidancePointServer::carCanPassAt(
  const Task & task, SearchContext & ctx, const PoseStamped & candidate)
{
  if (ctx.passability_wait_remaining <= std::chrono::duration<double>::zero()) {
    return false;
  }
  const double x = candidate.pose.position.x;
  const double y = candidate.pose.position.y;
  auto request = std::make_shared<IsCarPassable::Request>();
  request->robot_pose = candidate;
  request->car_pose = task.goal->car_pose;
  request->size = task.goal->car_size;
  request->find_parking_point = true;
  const auto start_time = std::chrono::steady_clock::now();
  const auto result = checkAvoidance(request, task, ctx.passability_wait_remaining);
  const auto elapsed = std::chrono::duration<double>(std::chrono::steady_clock::now() - start_time);
  if (result == PassabilityResult::Unavailable || elapsed >= ctx.passability_wait_remaining) {
    ctx.passability_wait_remaining = std::chrono::duration<double>::zero();
    if (rclcpp::ok() && !task.handle->is_canceling()) {
      RCLCPP_WARN(get_logger(), "本轮通行服务预算已用完，候选点(%.2f,%.2f) 未获确认", x, y);
    }
    return false;
  }
  ctx.passability_wait_remaining -= elapsed;
  const bool passable = result == PassabilityResult::Passable;
  RCLCPP_INFO(get_logger(), "候选点(%.2f,%.2f) 服务检查 result=%d, time=%.3fs",
    x, y, passable, elapsed.count());
  if (!passable) {
    RCLCPP_INFO(get_logger(), "候选点(%.2f,%.2f) 服务检查不通过", x, y);
  }
  return passable;
}

bool CarAvoidancePointServer::isPointInSpecialTerrain(double x, double y) const
{
  std::shared_ptr<const std::vector<geometry_msgs::msg::Polygon>> polygons;
  {
    std::lock_guard<std::mutex> lock(data_mutex_);
    polygons = special_terrain_polygons_;
  }
  if (!polygons) {
    return false;
  }
  for (const auto & polygon : *polygons) {
    if (polygon.points.size() < 3) {
      continue;
    }
    if (cv::pointPolygonTest(toContour(polygon), cv::Point2f(x, y), false) >= 0) {
      return true;
    }
  }
  return false;
}

bool CarAvoidancePointServer::isFootprintInSpecialTerrain(
  const Ring & local_footprint, double x, double y, double yaw) const
{
  std::shared_ptr<const std::vector<geometry_msgs::msg::Polygon>> polygons;
  {
    std::lock_guard<std::mutex> lock(data_mutex_);
    polygons = special_terrain_polygons_;
  }
  if (!polygons || local_footprint.empty()) {
    return false;
  }
  const Ring fp_world = transformFootprint(local_footprint, x, y, yaw);
  std::vector<cv::Point2f> fp_contour;
  for (const auto & point : fp_world) {
    fp_contour.emplace_back(point.x(), point.y());
  }
  for (const auto & polygon : *polygons) {
    if (polygon.points.size() < 3) {
      continue;
    }
    const auto poly_pts = toContour(polygon);
    for (const auto & point : fp_contour) {
      if (cv::pointPolygonTest(poly_pts, point, false) >= 0) {
        return true;
      }
    }
    for (const auto & point : poly_pts) {
      if (cv::pointPolygonTest(fp_contour, point, false) >= 0) {
        return true;
      }
    }
    std::vector<cv::Point2f> intersection;
    if (cv::intersectConvexConvex(fp_contour, poly_pts, intersection) > 0) {
      return true;
    }
  }
  return false;
}

CarAvoidancePointServer::FootprintCheck CarAvoidancePointServer::checkPolygonCells(
  const MapView & map, const Ring & polygon, bool require_full_coverage) const
{
  if (polygon.size() < 3) {
    return FootprintCheck::OutsideMap;
  }
  double min_x = std::numeric_limits<double>::infinity();
  double max_x = -std::numeric_limits<double>::infinity();
  double min_y = std::numeric_limits<double>::infinity();
  double max_y = -std::numeric_limits<double>::infinity();
  for (const auto & point : polygon) {
    if (!std::isfinite(point.x()) || !std::isfinite(point.y())) {
      return FootprintCheck::OutsideMap;
    }
    const double x = (point.x() - map.origin_x) / map.resolution;
    const double y = (point.y() - map.origin_y) / map.resolution;
    min_x = std::min(min_x, x);
    max_x = std::max(max_x, x);
    min_y = std::min(min_y, y);
    max_y = std::max(max_y, y);
  }
  if (require_full_coverage &&
    (min_x < 0.0 || min_y < 0.0 || max_x >= map.width || max_y >= map.height))
  {
    return FootprintCheck::OutsideMap;
  }
  const int x0 = static_cast<int>(std::clamp(std::ceil(min_x) - 1.0, 0.0, double(map.width)));
  const int x1 = static_cast<int>(std::clamp(std::floor(max_x), -1.0, map.width - 1.0));
  const int y0 = static_cast<int>(std::clamp(std::ceil(min_y) - 1.0, 0.0, double(map.height)));
  const int y1 = static_cast<int>(std::clamp(std::floor(max_y), -1.0, map.height - 1.0));
  for (int cell_y = y0; cell_y <= y1; ++cell_y) {
    for (int cell_x = x0; cell_x <= x1; ++cell_x) {
      if (map.at(cell_x, cell_y) < nav2_costmap_2d::LETHAL_OBSTACLE) {
        continue;
      }
      const double center_x = map.origin_x + (cell_x + 0.5) * map.resolution;
      const double center_y = map.origin_y + (cell_y + 0.5) * map.resolution;
      if (cellIntersectsPolygon(center_x, center_y, map.resolution, polygon)) {
        return FootprintCheck::Collision;
      }
    }
  }
  return FootprintCheck::Free;
}

CarAvoidancePointServer::FootprintCheck CarAvoidancePointServer::checkPolygonInCostmaps(
  const SearchContext & ctx, const Ring & polygon) const
{
  const auto global_check = checkPolygonCells(ctx.map, polygon, true);
  if (global_check != FootprintCheck::Free || !ctx.local_map) {
    return global_check;
  }
  const Ring in_local_frame = transformFootprint(
    polygon, ctx.local_from_map_offset.x(), ctx.local_from_map_offset.y(), ctx.local_from_map_yaw);
  return checkPolygonCells(*ctx.local_map, in_local_frame, false);
}

bool CarAvoidancePointServer::checkFootprintAtPose(
  SearchContext & ctx, const Ring & local_footprint, double x, double y, double yaw)
{
  const Ring world_footprint = transformFootprint(local_footprint, x, y, yaw);
  const auto result = checkPolygonInCostmaps(ctx, world_footprint);
  if (result == FootprintCheck::Collision) {
    publishCollisionMarker(ctx, world_footprint);
  }
  if (result != FootprintCheck::Free) {
    return false;
  }

  std::vector<geometry_msgs::msg::Point> footprint;
  footprint.reserve(local_footprint.size());
  for (const auto & point : local_footprint) {
    geometry_msgs::msg::Point corner;
    corner.x = point.x();
    corner.y = point.y();
    footprint.push_back(corner);
  }
  const double boundary_cost = ctx.footprint_costmap->footprintCostAtPose(x, y, yaw, footprint);
  if (boundary_cost >= nav2_costmap_2d::LETHAL_OBSTACLE) {
    publishCollisionMarker(ctx, world_footprint);
    return false;
  }
  return boundary_cost >= 0.0;
}

bool CarAvoidancePointServer::checkRotationSweep(
  const Task & task, SearchContext & ctx, double target_yaw, double radius)
{
  double turn = addAngles(target_yaw, -ctx.robot_yaw);
  if (std::abs(turn) <= 1e-9) {return true;}
  // 恰好掉头时，极小的位姿误差就可能改变最短旋转方向，两侧均需覆盖。
  if (M_PI - std::abs(turn) <= 1e-6) {turn = 2.0 * M_PI;}
  const double resolution = ctx.local_map ? std::min(ctx.map.resolution, ctx.local_map->resolution) :
    ctx.map.resolution;
  // 每段以两端切线的交点包住圆弧，将外包误差限制在四分之一个栅格内。
  const double max_step = std::min(M_PI / 2.0, 2.0 * std::acos(radius / (radius + 0.25 * resolution)));
  const int steps = static_cast<int>(std::ceil(std::abs(turn) / max_step));
  const double step = turn / steps;
  Ring vertices = transformFootprint(task.local_footprint, 0.0, 0.0, -0.5 * step);
  const Ring end = transformFootprint(task.local_footprint, 0.0, 0.0, 0.5 * step);
  vertices.insert(vertices.end(), end.begin(), end.end());
  for (const auto & vertex : task.local_footprint) {
    vertices.push_back(vertex / std::cos(0.5 * step));
  }
  const Ring envelope = convexHull(std::move(vertices));
  for (int i = 0; i < steps; ++i) {
    const double mid_yaw = ctx.robot_yaw + (i + 0.5) * step;
    if (task.handle->is_canceling() ||
      isFootprintInSpecialTerrain(envelope, ctx.robot.x(), ctx.robot.y(), mid_yaw) ||
      !checkFootprintAtPose(ctx, envelope, ctx.robot.x(), ctx.robot.y(), mid_yaw))
    {
      return false;
    }
  }
  return true;
}

bool CarAvoidancePointServer::checkFootprintSweep(
  const Task & task, SearchContext & ctx, const Vec2 & target)
{
  const Vec2 delta = target - ctx.robot;
  const double distance = delta.norm();
  const double bearing = std::atan2(delta.y(), delta.x());
  const bool reversing = angleDiff(bearing, ctx.robot_yaw) >= M_PI / 2.0;

  // 远段和插值段通常已被 A 到 B 的扫掠覆盖。只把超出 B 的最大预测量加到终点端。
  const auto & welt = task.welt;
  const double far_threshold =
    welt.move_predict_far + (welt.linear_velocity_far - welt.linear_velocity_near);
  double beyond_target = welt.move_predict_near;
  if (far_threshold <= 0.0) {
    beyond_target = welt.move_predict_far;
  } else if (distance >= far_threshold) {
    beyond_target = std::max(beyond_target, welt.move_predict_far - far_threshold);
  }

  // 在沿接近方向的坐标系构造完整扫掠，x 沿 A 到 B，倒车时车身转 180 度。
  const double shift = distance + beyond_target;
  double first_x = std::numeric_limits<double>::infinity();
  double last_body_x = -std::numeric_limits<double>::infinity();
  Ring corners;
  corners.reserve(4 * task.local_footprint.size());
  for (const auto & point : task.local_footprint) {
    const double x = reversing ? -point.x() : point.x();
    const double y = reversing ? -point.y() : point.y();
    first_x = std::min(first_x, x);
    last_body_x = std::max(last_body_x, x);
    corners.emplace_back(x, y + welt.width_extend);
    corners.emplace_back(x, y - welt.width_extend);
    corners.emplace_back(x + shift, y + welt.width_extend);
    corners.emplace_back(x + shift, y - welt.width_extend);
  }
  const Ring sweep = convexHull(std::move(corners));
  const double footprint_length = last_body_x - first_x;
  const double sweep_end = last_body_x + shift;

  // 末段向前一段回退，使末段仍为完整车身长度，并覆盖到扫掠终点。
  for (double covered = first_x; covered < sweep_end;) {
    const double end = std::min(covered + footprint_length, sweep_end);
    const double begin = end == sweep_end ? std::min(covered, end - footprint_length) : covered;
    const auto segment = clipAtX(clipAtX(sweep, begin, true), end, false);
    const auto world_segment = transformFootprint(segment, ctx.robot.x(), ctx.robot.y(), bearing);
    const auto result = checkPolygonInCostmaps(ctx, world_segment);
    if (result == FootprintCheck::Collision) {
      publishCollisionMarker(ctx, world_segment);
    }
    if (result != FootprintCheck::Free) {
      return false;
    }
    covered = end;
  }
  return true;
}

CarAvoidancePointServer::PassabilityResult CarAvoidancePointServer::checkAvoidance(
  const IsCarPassable::Request::SharedPtr & request, const Task & task,
  std::chrono::duration<double> remaining)
{
  const auto deadline = std::chrono::steady_clock::now() + remaining;
  auto expired = [&]() {
      return task.handle->is_canceling() || !rclcpp::ok() || std::chrono::steady_clock::now() >= deadline;
    };
  auto wait_slice = [&]() {
      const auto left = std::chrono::duration_cast<std::chrono::nanoseconds>(
        deadline - std::chrono::steady_clock::now());
      return std::clamp(left, std::chrono::nanoseconds::zero(),
        std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::milliseconds(30)));
    };
  while (!expired() && !check_avoidance_service_->wait_for_service(wait_slice())) {}
  if (expired()) {return PassabilityResult::Unavailable;}

  auto future = check_avoidance_service_->async_send_request(request);
  while (!expired()) {
    if (future.wait_for(wait_slice()) == std::future_status::ready) {
      return future.get()->is_car_passable ? PassabilityResult::Passable : PassabilityResult::Blocked;
    }
  }
  check_avoidance_service_->remove_pending_request(future);
  return PassabilityResult::Unavailable;
}

}  // namespace find_free_space
