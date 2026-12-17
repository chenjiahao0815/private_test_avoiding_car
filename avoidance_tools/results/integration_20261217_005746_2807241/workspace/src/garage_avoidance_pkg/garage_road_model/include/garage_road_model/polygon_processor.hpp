#pragma once

#include "garage_road_model/types.hpp"

#include <vector>

namespace garage_road_model
{

double polygonArea(const std::vector<Eigen::Vector2d> & points);
double distanceToSegment(
  const Eigen::Vector2d & point, const Eigen::Vector2d & start, const Eigen::Vector2d & end);

// 点到折线的最短距离。
double distanceToEdges(
  const Eigen::Vector2d & point,
  const std::vector<Eigen::Vector2d> & polyline,
  bool closed);

// 判断两条线段是否相交。
bool segmentsIntersect(
  const Eigen::Vector2d & a,
  const Eigen::Vector2d & b,
  const Eigen::Vector2d & c,
  const Eigen::Vector2d & d);

// 判断点是否在多边形内，允许贴着边界。
bool pointInsidePolygon(
  const Eigen::Vector2d & point,
  const std::vector<Eigen::Vector2d> & polygon,
  double tolerance);

// 检查边界点是否构成可用多边形。
std::vector<Eigen::Vector2d> validatePolygon(const std::vector<Eigen::Vector2d> & boundary);

// 闭合边界切出的两个端口和两条长边。
struct BoundarySplit
{
  std::vector<Eigen::Vector2d> boundary;
  std::vector<Eigen::Vector2d> start_cap;
  std::vector<Eigen::Vector2d> end_cap;
  std::vector<Eigen::Vector2d> side_a;
  std::vector<Eigen::Vector2d> side_b;
};

// 把闭合边界切成两个端口和两条长边。失败时抛出错误，不硬选。
BoundarySplit splitBoundary(
  const std::vector<Eigen::Vector2d> & boundary,
  const ModelConfig & config);

// 校验通道、识别端口、拆分两侧并沿原始折线采样。
RoadModelData buildRoadModel(
  const std::vector<Eigen::Vector2d> & boundary,
  uint32_t source_index,
  const ModelConfig & config);

}  // namespace garage_road_model
