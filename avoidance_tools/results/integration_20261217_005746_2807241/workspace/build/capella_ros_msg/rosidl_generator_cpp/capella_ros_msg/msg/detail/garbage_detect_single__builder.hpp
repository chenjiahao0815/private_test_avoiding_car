// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/GarbageDetectSingle.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_SINGLE__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_SINGLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/garbage_detect_single__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_GarbageDetectSingle_class_id
{
public:
  explicit Init_GarbageDetectSingle_class_id(::capella_ros_msg::msg::GarbageDetectSingle & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::GarbageDetectSingle class_id(::capella_ros_msg::msg::GarbageDetectSingle::_class_id_type arg)
  {
    msg_.class_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetectSingle msg_;
};

class Init_GarbageDetectSingle_y2
{
public:
  explicit Init_GarbageDetectSingle_y2(::capella_ros_msg::msg::GarbageDetectSingle & msg)
  : msg_(msg)
  {}
  Init_GarbageDetectSingle_class_id y2(::capella_ros_msg::msg::GarbageDetectSingle::_y2_type arg)
  {
    msg_.y2 = std::move(arg);
    return Init_GarbageDetectSingle_class_id(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetectSingle msg_;
};

class Init_GarbageDetectSingle_x2
{
public:
  explicit Init_GarbageDetectSingle_x2(::capella_ros_msg::msg::GarbageDetectSingle & msg)
  : msg_(msg)
  {}
  Init_GarbageDetectSingle_y2 x2(::capella_ros_msg::msg::GarbageDetectSingle::_x2_type arg)
  {
    msg_.x2 = std::move(arg);
    return Init_GarbageDetectSingle_y2(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetectSingle msg_;
};

class Init_GarbageDetectSingle_y1
{
public:
  explicit Init_GarbageDetectSingle_y1(::capella_ros_msg::msg::GarbageDetectSingle & msg)
  : msg_(msg)
  {}
  Init_GarbageDetectSingle_x2 y1(::capella_ros_msg::msg::GarbageDetectSingle::_y1_type arg)
  {
    msg_.y1 = std::move(arg);
    return Init_GarbageDetectSingle_x2(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetectSingle msg_;
};

class Init_GarbageDetectSingle_x1
{
public:
  Init_GarbageDetectSingle_x1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GarbageDetectSingle_y1 x1(::capella_ros_msg::msg::GarbageDetectSingle::_x1_type arg)
  {
    msg_.x1 = std::move(arg);
    return Init_GarbageDetectSingle_y1(msg_);
  }

private:
  ::capella_ros_msg::msg::GarbageDetectSingle msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::GarbageDetectSingle>()
{
  return capella_ros_msg::msg::builder::Init_GarbageDetectSingle_x1();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_SINGLE__BUILDER_HPP_
