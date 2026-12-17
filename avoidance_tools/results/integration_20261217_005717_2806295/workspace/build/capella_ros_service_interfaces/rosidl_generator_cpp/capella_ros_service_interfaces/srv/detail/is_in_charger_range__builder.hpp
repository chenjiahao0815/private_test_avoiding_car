// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_service_interfaces:srv/IsInChargerRange.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__IS_IN_CHARGER_RANGE__BUILDER_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__IS_IN_CHARGER_RANGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_service_interfaces/srv/detail/is_in_charger_range__struct.hpp"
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
auto build<::capella_ros_service_interfaces::srv::IsInChargerRange_Request>()
{
  return ::capella_ros_service_interfaces::srv::IsInChargerRange_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace srv
{

namespace builder
{

class Init_IsInChargerRange_Response_is_in_range
{
public:
  Init_IsInChargerRange_Response_is_in_range()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_service_interfaces::srv::IsInChargerRange_Response is_in_range(::capella_ros_service_interfaces::srv::IsInChargerRange_Response::_is_in_range_type arg)
  {
    msg_.is_in_range = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::IsInChargerRange_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::srv::IsInChargerRange_Response>()
{
  return capella_ros_service_interfaces::srv::builder::Init_IsInChargerRange_Response_is_in_range();
}

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__IS_IN_CHARGER_RANGE__BUILDER_HPP_
