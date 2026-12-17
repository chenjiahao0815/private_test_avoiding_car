// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/ParameterRuntimeArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_RUNTIME_ARRAY__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_RUNTIME_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/parameter_runtime_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_ParameterRuntimeArray_parameters
{
public:
  explicit Init_ParameterRuntimeArray_parameters(::capella_ros_msg::msg::ParameterRuntimeArray & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::ParameterRuntimeArray parameters(::capella_ros_msg::msg::ParameterRuntimeArray::_parameters_type arg)
  {
    msg_.parameters = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::ParameterRuntimeArray msg_;
};

class Init_ParameterRuntimeArray_revision
{
public:
  Init_ParameterRuntimeArray_revision()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ParameterRuntimeArray_parameters revision(::capella_ros_msg::msg::ParameterRuntimeArray::_revision_type arg)
  {
    msg_.revision = std::move(arg);
    return Init_ParameterRuntimeArray_parameters(msg_);
  }

private:
  ::capella_ros_msg::msg::ParameterRuntimeArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::ParameterRuntimeArray>()
{
  return capella_ros_msg::msg::builder::Init_ParameterRuntimeArray_revision();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_RUNTIME_ARRAY__BUILDER_HPP_
