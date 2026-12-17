#include "robot_avoidance/visualization.hpp"

namespace robot_avoidance
{

visualization_msgs::msg::Marker makeBodyOutline(
  const builtin_interfaces::msg::Time & stamp,
  const geometry_msgs::msg::Polygon & body,
  float scale,
  float r,
  float g,
  float b,
  float a)
{
  visualization_msgs::msg::Marker marker;
  marker.header.frame_id = "map";
  marker.header.stamp = stamp;
  marker.ns = "robot_avoidance";
  marker.id = 0;
  marker.type = visualization_msgs::msg::Marker::LINE_LIST;
  marker.action = visualization_msgs::msg::Marker::ADD;
  marker.scale.x = scale;
  marker.color.r = r;
  marker.color.g = g;
  marker.color.b = b;
  marker.color.a = a;
  for (size_t i = 0; i < body.points.size(); ++i) {
    geometry_msgs::msg::Point start;
    start.x = body.points[i].x;
    start.y = body.points[i].y;
    geometry_msgs::msg::Point end;
    end.x = body.points[(i + 1) % body.points.size()].x;
    end.y = body.points[(i + 1) % body.points.size()].y;
    marker.points.push_back(start);
    marker.points.push_back(end);
  }
  return marker;
}

visualization_msgs::msg::Marker makeCarPose(
  const builtin_interfaces::msg::Time & stamp,
  double x,
  double y)
{
  visualization_msgs::msg::Marker marker;
  marker.header.frame_id = "map";
  marker.header.stamp = stamp;
  marker.ns = "test";
  marker.id = 6;
  marker.type = visualization_msgs::msg::Marker::CUBE;
  marker.action = visualization_msgs::msg::Marker::ADD;
  marker.scale.x = 0.2;
  marker.scale.y = 0.2;
  marker.scale.z = 0.2;
  marker.color.r = 1.0;
  marker.color.g = 0.0;
  marker.color.b = 0.0;
  marker.color.a = 1.0;
  marker.pose.position.x = x;
  marker.pose.position.y = y;
  return marker;
}

}  // namespace robot_avoidance
