// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_service_interfaces:srv/StartDetectApriltag.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__START_DETECT_APRILTAG__BUILDER_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__START_DETECT_APRILTAG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_service_interfaces/srv/detail/start_detect_apriltag__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_service_interfaces
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::srv::StartDetectApriltag_Request>()
{
  return ::capella_ros_service_interfaces::srv::StartDetectApriltag_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace srv
{

namespace builder
{

class Init_StartDetectApriltag_Response_success
{
public:
  Init_StartDetectApriltag_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_service_interfaces::srv::StartDetectApriltag_Response success(::capella_ros_service_interfaces::srv::StartDetectApriltag_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::StartDetectApriltag_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::srv::StartDetectApriltag_Response>()
{
  return capella_ros_service_interfaces::srv::builder::Init_StartDetectApriltag_Response_success();
}

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__START_DETECT_APRILTAG__BUILDER_HPP_
