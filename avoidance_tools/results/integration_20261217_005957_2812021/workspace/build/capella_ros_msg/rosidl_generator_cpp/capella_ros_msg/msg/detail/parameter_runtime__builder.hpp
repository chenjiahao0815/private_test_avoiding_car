// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/ParameterRuntime.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_RUNTIME__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_RUNTIME__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/parameter_runtime__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_ParameterRuntime_value
{
public:
  explicit Init_ParameterRuntime_value(::capella_ros_msg::msg::ParameterRuntime & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::ParameterRuntime value(::capella_ros_msg::msg::ParameterRuntime::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::ParameterRuntime msg_;
};

class Init_ParameterRuntime_parameter_name
{
public:
  Init_ParameterRuntime_parameter_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ParameterRuntime_value parameter_name(::capella_ros_msg::msg::ParameterRuntime::_parameter_name_type arg)
  {
    msg_.parameter_name = std::move(arg);
    return Init_ParameterRuntime_value(msg_);
  }

private:
  ::capella_ros_msg::msg::ParameterRuntime msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::ParameterRuntime>()
{
  return capella_ros_msg::msg::builder::Init_ParameterRuntime_parameter_name();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_RUNTIME__BUILDER_HPP_
