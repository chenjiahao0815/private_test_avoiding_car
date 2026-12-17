// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:msg/CarDetectArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_ARRAY__BUILDER_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/msg/detail/car_detect_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace msg
{

namespace builder
{

class Init_CarDetectArray_results
{
public:
  Init_CarDetectArray_results()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::msg::CarDetectArray results(::capella_ros_msg::msg::CarDetectArray::_results_type arg)
  {
    msg_.results = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::msg::CarDetectArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::msg::CarDetectArray>()
{
  return capella_ros_msg::msg::builder::Init_CarDetectArray_results();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_ARRAY__BUILDER_HPP_
