#pragma once

#include "garage_road_model/polygon_processor.hpp"

namespace garage_road_model
{

using RoadPolyline = std::vector<Eigen::Vector2d>;

struct CenterlineEndMatch
{
  double length;
  int matched_ends;
};

struct RoadEndDecision
{
  std::vector<CenterlineEndMatch> lines;
  std::string source;
};

// lines 必须已归属到本通道。previous 只允许来自同一条未变化的通道边界。
BoundarySplit roadEndEdgesFromCenterlines(
  const RoadPolyline & boundary, const ModelConfig & config,
  const std::vector<RoadPolyline> & lines, const RoadModelData * previous,
  RoadEndDecision & decision, double tolerance = 0.5);

RoadModelData buildRoadModelFromCenterlines(
  const RoadPolyline & boundary, uint32_t source_index, const ModelConfig & config,
  const std::vector<RoadPolyline> & lines, const RoadModelData * previous,
  RoadEndDecision & decision, double tolerance = 0.5);

}  // namespace garage_road_model
