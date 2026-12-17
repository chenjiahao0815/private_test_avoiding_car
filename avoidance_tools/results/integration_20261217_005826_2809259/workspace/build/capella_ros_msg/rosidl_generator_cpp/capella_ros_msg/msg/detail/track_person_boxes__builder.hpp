// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/TrackPersonBoxes.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOXES__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOXES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/track_person_boxes__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_TrackPersonBoxes_boxes
{
public:
  explicit Init_TrackPersonBoxes_boxes(::capella_ros_msg::msg::TrackPersonBoxes & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::msg::TrackPersonBoxes boxes(::capella_ros_msg::msg::TrackPersonBoxes::_boxes_type arg)
  {
    msg_.boxes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::TrackPersonBoxes msg_;
};

class Init_TrackPersonBoxes_header
{
public:
  Init_TrackPersonBoxes_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TrackPersonBoxes_boxes header(::capella_ros_msg::msg::TrackPersonBoxes::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TrackPersonBoxes_boxes(msg_);
  }

private:
  ::capella_ros_msg::msg::TrackPersonBoxes msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::TrackPersonBoxes>()
{
  return capella_ros_msg::msg::builder::Init_TrackPersonBoxes_header();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOXES__BUILDER_HPP_
