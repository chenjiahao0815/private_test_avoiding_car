#pragma once

#include "geometry_msgs/msg/polygon.hpp"

#include <Eigen/Core>
#include <chrono>
#include <cstdint>
#include <unordered_set>
#include <vector>

namespace robot_avoidance
{

// 仅在一次通行检查内共享计数和已确认空闲的栅格。
struct PassageCheck
{
  std::chrono::steady_clock::time_point started;
  double time_budget;
  Eigen::Vector2d robot_point;
  Eigen::Vector2d car_point;
  std::vector<Eigen::Vector2d> corridor{};
  double resolution{0.0};
  int pose_checks{0};
  int cell_queries{0};
  std::unordered_set<uint64_t> free_cells{};

  bool expired() const
  {
    return std::chrono::steady_clock::now() >= started + std::chrono::duration<double>(time_budget);
  }
};

struct PathSample
{
  double side_s{0.0};
  double path_s{0.0};
  Eigen::Vector2d point{Eigen::Vector2d::Zero()};
  double yaw{0.0};
};

constexpr double kBoundaryClearance = 0.02;

geometry_msgs::msg::Polygon rectangleAt(
  const Eigen::Vector2d & center,
  double yaw,
  double length,
  double width);
std::vector<Eigen::Vector2d> polygonCorners(const geometry_msgs::msg::Polygon & polygon);
geometry_msgs::msg::Polygon toPolygon(const std::vector<Eigen::Vector2d> & points);
std::vector<double> lateralSamples(double width, double car_width, double spacing, int max_count);

}  // namespace robot_avoidance
