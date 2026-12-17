#include "garage_road_model/road_end_edges_from_centerlines.hpp"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <limits>
#include <utility>
#include <vector>

namespace garage_road_model
{
namespace
{

constexpr double kEps = 1e-9;

// 两点之间的距离。
double distance(const Eigen::Vector2d & a, const Eigen::Vector2d & b)
{
  return (a - b).norm();
}

// 三点的有向面积，用来判断左右。
double orient(const Eigen::Vector2d & a, const Eigen::Vector2d & b, const Eigen::Vector2d & c)
{
  return (b.x() - a.x()) * (c.y() - a.y()) - (b.y() - a.y()) * (c.x() - a.x());
}

// 用射线法判断点是否在多边形内。
bool containsRay(const Eigen::Vector2d & point, const std::vector<Eigen::Vector2d> & polygon)
{
  bool inside = false;
  const int count = static_cast<int>(polygon.size());
  int j = count - 1;
  for (int i = 0; i < count; ++i) {
    const double yi = polygon[i].y();
    const double yj = polygon[j].y();
    const bool crosses = (yi > point.y()) != (yj > point.y());
    if (crosses) {
      const double denom = std::abs(yj - yi) < 1e-15 ? 1e-15 : (yj - yi);
      const double x_hit =
        (polygon[j].x() - polygon[i].x()) * (point.y() - yi) / denom + polygon[i].x();
      if (point.x() < x_hit) {
        inside = !inside;
      }
    }
    j = i;
  }
  return inside;
}

}  // namespace

// 多边形的有向面积。
double polygonArea(const std::vector<Eigen::Vector2d> & points)
{
  double area = 0.0;
  const int count = static_cast<int>(points.size());
  for (int i = 0; i < count; ++i) {
    const auto & p = points[i];
    const auto & q = points[(i + 1) % count];
    area += p.x() * q.y() - q.x() * p.y();
  }
  return 0.5 * area;
}

// 点到线段的最短距离。
double distanceToSegment(
  const Eigen::Vector2d & point,
  const Eigen::Vector2d & start,
  const Eigen::Vector2d & end)
{
  const Eigen::Vector2d edge = end - start;
  const double length_sq = edge.squaredNorm();
  if (length_sq < 1e-18) {
    return distance(point, start);
  }
  double ratio = (point - start).dot(edge) / length_sq;
  ratio = std::clamp(ratio, 0.0, 1.0);
  return distance(point, start + ratio * edge);
}

// 点到折线的最短距离。
double distanceToEdges(
  const Eigen::Vector2d & point,
  const std::vector<Eigen::Vector2d> & polyline,
  bool closed)
{
  if (polyline.size() < 2) {
    return std::numeric_limits<double>::infinity();
  }
  double best = std::numeric_limits<double>::infinity();
  const int limit = closed ? static_cast<int>(polyline.size()) : static_cast<int>(polyline.size()) - 1;
  for (int i = 0; i < limit; ++i) {
    best = std::min(
      best, distanceToSegment(point, polyline[i], polyline[(i + 1) % polyline.size()]));
  }
  return best;
}

// 判断点是否在多边形内，允许贴着边界。
bool pointInsidePolygon(
  const Eigen::Vector2d & point,
  const std::vector<Eigen::Vector2d> & polygon,
  double tolerance)
{
  if (containsRay(point, polygon)) {
    return true;
  }
  return distanceToEdges(point, polygon, true) <= tolerance;
}

// 判断两条线段是否相交。
bool segmentsIntersect(
  const Eigen::Vector2d & a,
  const Eigen::Vector2d & b,
  const Eigen::Vector2d & c,
  const Eigen::Vector2d & d)
{
  const double o1 = orient(a, b, c);
  const double o2 = orient(a, b, d);
  const double o3 = orient(c, d, a);
  const double o4 = orient(c, d, b);
  return o1 * o2 < 0.0 && o3 * o4 < 0.0;
}

namespace
{

// 判断闭合的多边形边界是否自交。
bool polygonSelfIntersects(const std::vector<Eigen::Vector2d> & points)
{
  const int count = static_cast<int>(points.size());
  if (count < 4) {
    return false;
  }
  for (int i = 0; i < count; ++i) {
    const auto & a = points[i];
    const auto & b = points[(i + 1) % count];
    for (int j = i + 1; j < count; ++j) {
      if (j == i + 1) {
        continue;
      }
      if (i == 0 && j == count - 1) {
        continue;
      }
      const auto & c = points[j];
      const auto & d = points[(j + 1) % count];
      if (segmentsIntersect(a, b, c, d)) {
        return true;
      }
    }
  }
  return false;
}

}  // namespace

// 检查边界点是否构成可用多边形。
std::vector<Eigen::Vector2d> validatePolygon(const std::vector<Eigen::Vector2d> & boundary)
{
  std::vector<Eigen::Vector2d> points;
  points.reserve(boundary.size());
  for (const auto & point : boundary) {
    if (!std::isfinite(point.x()) || !std::isfinite(point.y())) {
      throw ModelError("多边形校验", "坐标不是有限值");
    }
    points.push_back(point);
  }
  if (points.size() >= 2 && distance(points.front(), points.back()) <= kEps) {
    points.pop_back();
  }

  std::vector<Eigen::Vector2d> cleaned;
  for (const auto & point : points) {
    if (cleaned.empty() || distance(cleaned.back(), point) > kEps) {
      cleaned.push_back(point);
    }
  }
  if (cleaned.size() >= 2 && distance(cleaned.front(), cleaned.back()) <= kEps) {
    cleaned.pop_back();
  }

  int unique = 0;
  for (size_t i = 0; i < cleaned.size(); ++i) {
    bool seen = false;
    for (size_t j = 0; j < i; ++j) {
      if (distance(cleaned[i], cleaned[j]) <= kEps) {
        seen = true;
        break;
      }
    }
    if (!seen) {
      ++unique;
    }
  }
  if (unique < 3) {
    throw ModelError("多边形校验", "至少需要三个不同顶点");
  }
  if (polygonSelfIntersects(cleaned)) {
    throw ModelError("多边形校验", "多边形自交");
  }
  if (std::abs(polygonArea(cleaned)) < 1e-8) {
    throw ModelError("多边形校验", "零面积");
  }
  return cleaned;
}

namespace
{

SideBoundary sampleSide(
  std::vector<Eigen::Vector2d> points, double spacing, double corner_angle)
{
  SideBoundary side;
  side.raw = std::move(points);
  auto appendSample = [&](const Eigen::Vector2d & position, double station, double yaw, bool corner) {
      auto & sample = side.samples.emplace_back();
      sample.x = position.x();
      sample.y = position.y();
      sample.s = station;
      sample.yaw = yaw;
      sample.corner = corner;
    };

  constexpr double max_regular_samples = 1'000'000;
  const double station_tolerance = std::min(1e-9, 1e-6 * spacing);
  size_t next_sample = 1;
  double start_station = 0.0;
  double previous_yaw = 0.0;
  for (size_t i = 1; i < side.raw.size(); ++i) {
    const auto & start = side.raw[i - 1];
    const auto & end = side.raw[i];
    const Eigen::Vector2d edge = end - start;
    const double length = std::hypot(edge.x(), edge.y());
    const double end_station = start_station + length;
    if (!(end_station > start_station) || end_station / spacing > max_regular_samples) {
      throw ModelError("输出采样", "侧边线段退化或采样点数超限");
    }

    const double yaw = std::atan2(edge.y(), edge.x());
    const double yaw_change = yaw - previous_yaw;
    const bool corner = i > 1 &&
      std::abs(std::atan2(std::sin(yaw_change), std::cos(yaw_change))) >= corner_angle;
    // 保留每个原始顶点，即使转角很小，采样折线也不会抄近路。
    appendSample(start, start_station, yaw, corner);
    for (double station = next_sample * spacing; station < end_station - station_tolerance;
      station = ++next_sample * spacing)
    {
      if (station > start_station + station_tolerance) {
        appendSample(start + ((station - start_station) / length) * edge, station, yaw, false);
      }
    }
    start_station = end_station;
    previous_yaw = yaw;
  }
  appendSample(side.raw.back(), start_station, previous_yaw, false);
  side.length = start_station;
  return side;
}

}  // namespace

RoadModelData buildRoadModel(
  const std::vector<Eigen::Vector2d> & boundary,
  uint32_t source_index,
  const ModelConfig & config)
{
  RoadEndDecision decision;
  return buildRoadModelFromCenterlines(boundary, source_index, config, {}, nullptr, decision);
}

RoadModelData buildRoadModelFromCenterlines(
  const RoadPolyline & boundary, uint32_t source_index, const ModelConfig & config,
  const std::vector<RoadPolyline> & lines, const RoadModelData * previous, RoadEndDecision & decision, double tolerance)
{
  decision = {};
  RoadModelData model;
  model.source_index = source_index;
  const auto started = std::chrono::steady_clock::now();
  auto stamp = started;
  auto mark = [&](const std::string & name) {
      const auto now = std::chrono::steady_clock::now();
      const double ms = std::chrono::duration<double, std::milli>(now - stamp).count();
      model.stage_ms.emplace_back(name, ms);
      stamp = now;
    };
  try {
    model.boundary = validatePolygon(boundary);
    mark("多边形校验");
    BoundarySplit split = roadEndEdgesFromCenterlines(model.boundary, config, lines, previous, decision, tolerance);
    model.boundary = std::move(split.boundary);
    model.start_cap = std::move(split.start_cap);
    model.end_cap = std::move(split.end_cap);
    mark("端口与侧边");
    const double spacing = config.output_sample_spacing;
    if (!std::isfinite(spacing) || spacing <= 0.0) {
      throw ModelError("输出采样", "output_sample_spacing 必须是有限正数");
    }
    model.side_a = sampleSide(std::move(split.side_a), spacing, config.piece_angle_rad);
    model.side_b = sampleSide(std::move(split.side_b), spacing, config.piece_angle_rad);
    mark("输出采样");
    model.valid = true;
    model.stage = "完成";
  } catch (const ModelError & error) {
    model.valid = false;
    model.stage = error.stage;
    model.reason = error.reason;
    model.side_a.samples.clear();
    model.side_b.samples.clear();
  }
  model.elapsed_ms = std::chrono::duration<double, std::milli>(
    std::chrono::steady_clock::now() - started).count();
  return model;
}

}  // namespace garage_road_model
