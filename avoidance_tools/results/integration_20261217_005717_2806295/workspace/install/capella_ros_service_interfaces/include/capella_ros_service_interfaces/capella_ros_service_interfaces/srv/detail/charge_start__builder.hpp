// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_service_interfaces:srv/ChargeStart.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__CHARGE_START__BUILDER_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__CHARGE_START__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_service_interfaces/srv/detail/charge_start__struct.hpp"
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
auto build<::capella_ros_service_interfaces::srv::ChargeStart_Request>()
{
  return ::capella_ros_service_interfaces::srv::ChargeStart_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace srv
{

namespace builder
{

class Init_ChargeStart_Response_message
{
public:
  explicit Init_ChargeStart_Response_message(::capella_ros_service_interfaces::srv::ChargeStart_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_service_interfaces::srv::ChargeStart_Response message(::capella_ros_service_interfaces::srv::ChargeStart_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::ChargeStart_Response msg_;
};

class Init_ChargeStart_Response_code
{
public:
  Init_ChargeStart_Response_code()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ChargeStart_Response_message code(::capella_ros_service_interfaces::srv::ChargeStart_Response::_code_type arg)
  {
    msg_.code = std::move(arg);
    return Init_ChargeStart_Response_message(msg_);
  }

private:
  ::capella_ros_service_interfaces::srv::ChargeStart_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::srv::ChargeStart_Response>()
{
  return capella_ros_service_interfaces::srv::builder::Init_ChargeStart_Response_code();
}

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__CHARGE_START__BUILDER_HPP_
