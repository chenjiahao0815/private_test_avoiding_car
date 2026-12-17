// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/VehiclePointCloudArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD_ARRAY__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/vehicle_point_cloud_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_VehiclePointCloudArray_vehicles
{
public:
  explicit Init_VehiclePointCloudArray_vehicles(::capella_ros_msg::msg::VehiclePointCloudArray & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::VehiclePointCloudArray vehicles(::capella_ros_msg::msg::VehiclePointCloudArray::_vehicles_type arg)
  {
    msg_.vehicles = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::VehiclePointCloudArray msg_;
};

class Init_VehiclePointCloudArray_header
{
public:
  Init_VehiclePointCloudArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VehiclePointCloudArray_vehicles header(::capella_ros_msg::msg::VehiclePointCloudArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VehiclePointCloudArray_vehicles(msg_);
  }

private:
  ::capella_ros_msg::msg::VehiclePointCloudArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::VehiclePointCloudArray>()
{
  return capella_ros_msg::msg::builder::Init_VehiclePointCloudArray_header();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD_ARRAY__BUILDER_HPP_
