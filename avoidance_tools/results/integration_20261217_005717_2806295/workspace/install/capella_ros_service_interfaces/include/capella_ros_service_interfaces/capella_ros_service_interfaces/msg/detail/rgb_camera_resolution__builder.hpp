// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_service_interfaces:msg/RgbCameraResolution.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__RGB_CAMERA_RESOLUTION__BUILDER_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__RGB_CAMERA_RESOLUTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_service_interfaces/msg/detail/rgb_camera_resolution__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_service_interfaces
{

namespace msg
{

namespace builder
{

class Init_RgbCameraResolution_resolution_mode
{
public:
  Init_RgbCameraResolution_resolution_mode()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_service_interfaces::msg::RgbCameraResolution resolution_mode(::capella_ros_service_interfaces::msg::RgbCameraResolution::_resolution_mode_type arg)
  {
    msg_.resolution_mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::msg::RgbCameraResolution msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::msg::RgbCameraResolution>()
{
  return capella_ros_service_interfaces::msg::builder::Init_RgbCameraResolution_resolution_mode();
}

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__RGB_CAMERA_RESOLUTION__BUILDER_HPP_
