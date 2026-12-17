#pragma once

#include "geometry_msgs/msg/polygon.hpp"

#include <Eigen/Core>
#include <vector>

namespace robot_avoidance
{

// 占道判断和汽车通行检查使用相同的边界去重规则。
inline std::vector<Eigen::Vector2d> cleanRing(const std::vector<Eigen::Vector2d> & points)
{
  std::vector<Eigen::Vector2d> ring;
  for (const auto & point : points) {
    if (ring.empty() || (ring.back() - point).norm() > 1e-4) {
      ring.push_back(point);
    }
  }
  if (ring.size() >= 2 && (ring.front() - ring.back()).norm() <= 1e-4) {
    ring.pop_back();
  }
  return ring;
}

inline std::vector<Eigen::Vector2d> polygonRing(const geometry_msgs::msg::Polygon & polygon)
{
  std::vector<Eigen::Vector2d> points;
  points.reserve(polygon.points.size());
  for (const auto & point : polygon.points) {
    points.emplace_back(point.x, point.y);
  }
  return cleanRing(points);
}

}  // namespace robot_avoidance
