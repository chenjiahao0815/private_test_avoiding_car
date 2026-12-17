#pragma once

#include <optional>

#include "capella_ros_msg/msg/car_detect_array.hpp"
#include "rclcpp/time.hpp"

namespace garage_utils_pkg
{

// 只在行为树执行线程上使用。初始目标和后续观测的位置均在 map 坐标系。
class TargetVehicle
{
public:
  using Car = capella_ros_msg::msg::CarDetectSingle;
  void reset(const Car & seed, rclcpp::Time now);
  bool update(const capella_ros_msg::msg::CarDetectArray & observations,
    rclcpp::Time now, int64_t publication_ns);
  const Car & car() const {return car_;}

private:
  Car car_;
  double started_at_{0.0};
  double confirmed_at_{0.0};
  geometry_msgs::msg::Point motion_anchor_;
  std::optional<double> heading_;
};

}  // namespace garage_utils_pkg
