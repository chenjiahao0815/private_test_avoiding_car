// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from garage_utils_msgs:msg/Polygons.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__BUILDER_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "garage_utils_msgs/msg/detail/polygons__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace garage_utils_msgs
{

namespace msg
{

namespace builder
{

class Init_Polygons_polygons
{
public:
  Init_Polygons_polygons()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::garage_utils_msgs::msg::Polygons polygons(::garage_utils_msgs::msg::Polygons::_polygons_type arg)
  {
    msg_.polygons = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::msg::Polygons msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::msg::Polygons>()
{
  return garage_utils_msgs::msg::builder::Init_Polygons_polygons();
}

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__BUILDER_HPP_
