// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/ParameterDefinitionArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION_ARRAY__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/parameter_definition_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_ParameterDefinitionArray_parameters
{
public:
  Init_ParameterDefinitionArray_parameters()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::msg::ParameterDefinitionArray parameters(::capella_ros_msg::msg::ParameterDefinitionArray::_parameters_type arg)
  {
    msg_.parameters = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::ParameterDefinitionArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::ParameterDefinitionArray>()
{
  return capella_ros_msg::msg::builder::Init_ParameterDefinitionArray_parameters();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PARAMETER_DEFINITION_ARRAY__BUILDER_HPP_
