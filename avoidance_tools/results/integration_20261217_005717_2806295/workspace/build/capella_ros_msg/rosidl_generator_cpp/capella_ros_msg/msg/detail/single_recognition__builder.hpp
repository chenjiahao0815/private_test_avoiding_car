// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/SingleRecognition.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/single_recognition__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_SingleRecognition_right_cord_y
{
public:
  explicit Init_SingleRecognition_right_cord_y(::capella_ros_msg::msg::SingleRecognition & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::SingleRecognition right_cord_y(::capella_ros_msg::msg::SingleRecognition::_right_cord_y_type arg)
  {
    msg_.right_cord_y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::SingleRecognition msg_;
};

class Init_SingleRecognition_right_cord_x
{
public:
  explicit Init_SingleRecognition_right_cord_x(::capella_ros_msg::msg::SingleRecognition & msg)
  : msg_(msg)
  {}
  Init_SingleRecognition_right_cord_y right_cord_x(::capella_ros_msg::msg::SingleRecognition::_right_cord_x_type arg)
  {
    msg_.right_cord_x = std::move(arg);
    return Init_SingleRecognition_right_cord_y(msg_);
  }

private:
  ::capella_ros_msg::msg::SingleRecognition msg_;
};

class Init_SingleRecognition_left_cord_y
{
public:
  explicit Init_SingleRecognition_left_cord_y(::capella_ros_msg::msg::SingleRecognition & msg)
  : msg_(msg)
  {}
  Init_SingleRecognition_right_cord_x left_cord_y(::capella_ros_msg::msg::SingleRecognition::_left_cord_y_type arg)
  {
    msg_.left_cord_y = std::move(arg);
    return Init_SingleRecognition_right_cord_x(msg_);
  }

private:
  ::capella_ros_msg::msg::SingleRecognition msg_;
};

class Init_SingleRecognition_left_cord_x
{
public:
  explicit Init_SingleRecognition_left_cord_x(::capella_ros_msg::msg::SingleRecognition & msg)
  : msg_(msg)
  {}
  Init_SingleRecognition_left_cord_y left_cord_x(::capella_ros_msg::msg::SingleRecognition::_left_cord_x_type arg)
  {
    msg_.left_cord_x = std::move(arg);
    return Init_SingleRecognition_left_cord_y(msg_);
  }

private:
  ::capella_ros_msg::msg::SingleRecognition msg_;
};

class Init_SingleRecognition_image
{
public:
  explicit Init_SingleRecognition_image(::capella_ros_msg::msg::SingleRecognition & msg)
  : msg_(msg)
  {}
  Init_SingleRecognition_left_cord_x image(::capella_ros_msg::msg::SingleRecognition::_image_type arg)
  {
    msg_.image = std::move(arg);
    return Init_SingleRecognition_left_cord_x(msg_);
  }

private:
  ::capella_ros_msg::msg::SingleRecognition msg_;
};

class Init_SingleRecognition_uuid
{
public:
  explicit Init_SingleRecognition_uuid(::capella_ros_msg::msg::SingleRecognition & msg)
  : msg_(msg)
  {}
  Init_SingleRecognition_image uuid(::capella_ros_msg::msg::SingleRecognition::_uuid_type arg)
  {
    msg_.uuid = std::move(arg);
    return Init_SingleRecognition_image(msg_);
  }

private:
  ::capella_ros_msg::msg::SingleRecognition msg_;
};

class Init_SingleRecognition_class_id
{
public:
  Init_SingleRecognition_class_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SingleRecognition_uuid class_id(::capella_ros_msg::msg::SingleRecognition::_class_id_type arg)
  {
    msg_.class_id = std::move(arg);
    return Init_SingleRecognition_uuid(msg_);
  }

private:
  ::capella_ros_msg::msg::SingleRecognition msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::SingleRecognition>()
{
  return capella_ros_msg::msg::builder::Init_SingleRecognition_class_id();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__BUILDER_HPP_
