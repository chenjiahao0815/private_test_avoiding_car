#ifndef ROBOT_AVOIDANCE__VISUALIZATION_HPP_
#define ROBOT_AVOIDANCE__VISUALIZATION_HPP_

#include "builtin_interfaces/msg/time.hpp"
#include "geometry_msgs/msg/polygon.hpp"
#include "visualization_msgs/msg/marker.hpp"

namespace robot_avoidance
{

// 车身轮廓，画成闭合折线。
visualization_msgs::msg::Marker makeBodyOutline(
  const builtin_interfaces::msg::Time & stamp,
  const geometry_msgs::msg::Polygon & body,
  float scale,
  float r,
  float g,
  float b,
  float a);

// 车的位置，画成一个小方块。
visualization_msgs::msg::Marker makeCarPose(
  const builtin_interfaces::msg::Time & stamp,
  double x,
  double y);

}  // namespace robot_avoidance

#endif  // ROBOT_AVOIDANCE__VISUALIZATION_HPP_
