// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_service_interfaces:srv/GetDetectApriltagStatus.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__GET_DETECT_APRILTAG_STATUS__BUILDER_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__GET_DETECT_APRILTAG_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_service_interfaces/srv/detail/get_detect_apriltag_status__struct.hpp"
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
auto build<::capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request>()
{
  return ::capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace srv
{

namespace builder
{

class Init_GetDetectApriltagStatus_Response_detecting_apriltag
{
public:
  Init_GetDetectApriltagStatus_Response_detecting_apriltag()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response detecting_apriltag(::capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response::_detecting_apriltag_type arg)
  {
    msg_.detecting_apriltag = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response>()
{
  return capella_ros_service_interfaces::srv::builder::Init_GetDetectApriltagStatus_Response_detecting_apriltag();
}

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__GET_DETECT_APRILTAG_STATUS__BUILDER_HPP_
