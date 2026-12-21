#pragma once
#include "channel_io.hpp"
#include <capella_ros_msg/msg/lane_center_paths.hpp>
#include <garage_utils_msgs/msg/polygons.hpp>
#include <visualization_msgs/msg/marker_array.hpp>
#include <rclcpp/rclcpp.hpp>

namespace garage_scene_editor_rviz {
struct Lane {
  Channel channel;
  std::string state;
};
using Lanes = std::vector<Lane>;
class ScenePublisher {
 public:
  explicit ScenePublisher(rclcpp::Node::SharedPtr node, rclcpp::Clock::SharedPtr clock = {});
  // Empty topic disables that output. Keep publishers alive for late joiners.
  void publish(const Lanes& lanes, const std::string& polygons, const std::string& paths);
  void clearPublished();
  void preview(const Lanes& lanes, int selected, const Path& draft, const Path& obstacles,
               double resolution, const Path& stroke, double width);

 private:
  using Polygons = garage_utils_msgs::msg::Polygons;
  using Paths = capella_ros_msg::msg::LaneCenterPaths;
  using Markers = visualization_msgs::msg::MarkerArray;
  rclcpp::Node::SharedPtr node_;
  rclcpp::Clock::SharedPtr clock_;
  rclcpp::Publisher<Polygons>::SharedPtr polygons_;
  rclcpp::Publisher<Paths>::SharedPtr paths_;
  rclcpp::Publisher<Markers>::SharedPtr markers_;
};
}  // namespace garage_scene_editor_rviz
