#include <pybind11/embed.h>
#include <pybind11/stl.h>

#include "garage_road_model/road_end_edges_from_centerlines.hpp"
#include <capella_ros_msg/msg/lane_center_paths.hpp>
#include <array>
#include <cmath>

namespace garage_road_model
{
namespace py = pybind11;

capella_ros_msg::msg::LaneCenterPaths fitCenterlines(
  const RoadPolyline & boundary, const ModelConfig & config)
{
  static py::scoped_interpreter interpreter(false);
  static const py::object fit = py::module_::import("garage_centerline_fit").attr("fit_centerlines");
  auto coordinates = [](const RoadPolyline & line) {
      std::vector<std::array<double, 2>> result;
      for (const auto & p : line) {result.push_back({p.x(), p.y()});}
      return result;
    };
  RoadEndDecision decision;
  const auto road = buildRoadModelFromCenterlines(boundary, 0, config, {}, nullptr, decision);
  using Points = std::vector<std::array<double, 2>>;
  const auto lines = fit(coordinates(boundary), coordinates(road.start_cap),
      coordinates(road.end_cap)).cast<std::vector<Points>>();
  capella_ros_msg::msg::LaneCenterPaths result;
  for (const auto & points : lines) {
    auto & path = result.paths.emplace_back();
    path.header.frame_id = config.frame_id;
    for (size_t i = 0; i < points.size(); ++i) {
      const auto & before = points[i == 0 ? 0 : i - 1];
      const auto & after = points[std::min(i + 1, points.size() - 1)];
      const double yaw = std::atan2(after[1] - before[1], after[0] - before[0]);
      auto & pose = path.poses.emplace_back();
      pose.header = path.header;
      pose.pose.position.x = points[i][0];
      pose.pose.position.y = points[i][1];
      pose.pose.orientation.z = std::sin(0.5 * yaw);
      pose.pose.orientation.w = std::cos(0.5 * yaw);
    }
  }
  return result;
}
}  // namespace garage_road_model
