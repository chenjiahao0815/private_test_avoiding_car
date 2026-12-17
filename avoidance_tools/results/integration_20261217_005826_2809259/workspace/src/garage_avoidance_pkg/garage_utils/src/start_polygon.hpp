#pragma once

#include <limits>
#include "garage_road_model/polygon_processor.hpp"

namespace garage_utils_pkg
{

// 矩形与拟合路径共用起点选择规则。优先包含机器人，同类中选原始边界最近的通道。
struct StartPolygon
{
  size_t index{0};
  bool inside{false};
  bool overlap{false};
  double boundary_distance{std::numeric_limits<double>::infinity()};

  void consider(size_t candidate, const Eigen::Vector2d & position,
    const std::vector<Eigen::Vector2d> & boundary)
  {
    const bool contains = garage_road_model::pointInsidePolygon(position, boundary, 1e-6);
    if (inside && !contains) {return;}
    if (inside && contains) {overlap = true;}
    const double distance = garage_road_model::distanceToEdges(position, boundary, true);
    if (contains != inside || distance < boundary_distance) {
      index = candidate;
      inside = contains;
      boundary_distance = distance;
    }
  }
};

}  // namespace garage_utils_pkg
