#pragma once

#include <capella_ros_msg/msg/lane_center_paths.hpp>
#include "garage_road_model/types.hpp"

#include <chrono>
#include <cstddef>
#include <optional>
#include <string>
#include <vector>

namespace garage_road_model
{
struct CenterlineAssignment
{
  std::size_t centerline_id;         // 本批次内成功归属的中心线编号，从 1 开始
  uint32_t road_polygon_index;       // 所属通道在 /garage_polygons.polygons 中的下标
  std::size_t centerline_path_index; // 原始中心线在 /centerlines.paths 中的下标
};

std::vector<CenterlineAssignment> assignCenterlines(
  const capella_ros_msg::msg::LaneCenterPaths & centerline_message,
  const std::vector<RoadModelData> & road_models,
  const std::string & road_frame);

using CenterlinePath = std::vector<Eigen::Vector2d>;

struct CenterlineNetwork {
  // 与输入折线一一对应，弧长沿各条线独立累计。
  struct Line {
    CenterlinePath points;
    std::vector<double> stations;
  };
  std::vector<Line> lines;
};

struct CenterlineSelection {
  std::optional<size_t> car_line;
  std::optional<size_t> candidate_line;
};

// 按输入顺序缓存每条原始折线的弧长。交叉或留有间隙均可独立选取。
CenterlineNetwork connectCenterlines(const std::vector<CenterlinePath> & paths);

struct PassageRoute {
  // 顺着车辆行驶方向，仅保留候选停车位附近的折线。
  CenterlinePath points;
  Eigen::Vector2d incoming_direction;
};

struct PassageRoutes {
  std::vector<PassageRoute> routes;
  std::string failure;
};

// car 和 robot 直接取自请求。两处分别保存选中的折线，仅在等距时参考。
PassageRoutes selectPassageRoutes(const CenterlineNetwork & network, const Eigen::Vector2d & car,
                                  const Eigen::Vector2d & robot,
                                  CenterlineSelection & previous, const std::string & strategy,
                                  double search_radius, double clearance_distance,
                                  std::chrono::steady_clock::time_point deadline);
}  // namespace garage_road_model
