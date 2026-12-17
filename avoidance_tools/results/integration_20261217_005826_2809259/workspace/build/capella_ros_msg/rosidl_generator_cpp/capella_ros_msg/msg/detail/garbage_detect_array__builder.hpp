// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/GarbageDetectArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/garbage_detect_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_GarbageDetectArray_garbages
{
public:
  explicit Init_GarbageDetectArray_garbages(::capella_ros_msg::msg::GarbageDetectArray & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::GarbageDetectArray garbages(::capella_ros_msg::msg::GarbageDetectArray::_garbages_type arg)
  {
    msg_.garbages = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetectArray msg_;
};

class Init_GarbageDetectArray_header
{
public:
  Init_GarbageDetectArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GarbageDetectArray_garbages header(::capella_ros_msg::msg::GarbageDetectArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_GarbageDetectArray_garbages(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetectArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::GarbageDetectArray>()
{
  return capella_ros_msg::msg::builder::Init_GarbageDetectArray_header();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__BUILDER_HPP_
