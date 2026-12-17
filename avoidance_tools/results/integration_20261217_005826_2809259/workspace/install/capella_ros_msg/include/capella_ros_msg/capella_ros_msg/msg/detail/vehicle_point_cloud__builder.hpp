// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/VehiclePointCloud.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/vehicle_point_cloud__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_VehiclePointCloud_speed
{
public:
  explicit Init_VehiclePointCloud_speed(::capella_ros_msg::msg::VehiclePointCloud & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::VehiclePointCloud speed(::capella_ros_msg::msg::VehiclePointCloud::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::VehiclePointCloud msg_;
};

class Init_VehiclePointCloud_point_cloud
{
public:
  Init_VehiclePointCloud_point_cloud()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VehiclePointCloud_speed point_cloud(::capella_ros_msg::msg::VehiclePointCloud::_point_cloud_type arg)
  {
    msg_.point_cloud = std::move(arg);
    return Init_VehiclePointCloud_speed(msg_);
  }

private:
  ::capella_ros_msg::msg::VehiclePointCloud msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::VehiclePointCloud>()
{
  return capella_ros_msg::msg::builder::Init_VehiclePointCloud_point_cloud();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD__BUILDER_HPP_
