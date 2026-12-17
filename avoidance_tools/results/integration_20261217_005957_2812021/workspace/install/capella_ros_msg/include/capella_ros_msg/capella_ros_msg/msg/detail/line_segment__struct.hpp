// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/LineSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__LINE_SEGMENT__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__LINE_SEGMENT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'start_point'
// Member 'end_point'
#include "geometry_msgs/msg/detail/point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__LineSegment __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__LineSegment __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LineSegment_
{
  using Type = LineSegment_<ContainerAllocator>;

  explicit LineSegment_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : start_point(_init),
    end_point(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->s_start = 0.0f;
      this->s_end = 0.0f;
      this->line_length = 0.0f;
    }
  }

  explicit LineSegment_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : start_point(_alloc, _init),
    end_point(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->s_start = 0.0f;
      this->s_end = 0.0f;
      this->line_length = 0.0f;
    }
  }

  // field types and members
  using _s_start_type =
    float;
  _s_start_type s_start;
  using _s_end_type =
    float;
  _s_end_type s_end;
  using _line_length_type =
    float;
  _line_length_type line_length;
  using _start_point_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _start_point_type start_point;
  using _end_point_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _end_point_type end_point;

  // setters for named parameter idiom
  Type & set__s_start(
    const float & _arg)
  {
    this->s_start = _arg;
    return *this;
  }
  Type & set__s_end(
    const float & _arg)
  {
    this->s_end = _arg;
    return *this;
  }
  Type & set__line_length(
    const float & _arg)
  {
    this->line_length = _arg;
    return *this;
  }
  Type & set__start_point(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->start_point = _arg;
    return *this;
  }
  Type & set__end_point(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->end_point = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::LineSegment_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::LineSegment_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::LineSegment_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::LineSegment_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::LineSegment_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::LineSegment_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::LineSegment_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::LineSegment_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::LineSegment_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::LineSegment_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__LineSegment
    std::shared_ptr<capella_ros_msg::msg::LineSegment_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__LineSegment
    std::shared_ptr<capella_ros_msg::msg::LineSegment_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LineSegment_ & other) const
  {
    if (this->s_start != other.s_start) {
      return false;
    }
    if (this->s_end != other.s_end) {
      return false;
    }
    if (this->line_length != other.line_length) {
      return false;
    }
    if (this->start_point != other.start_point) {
      return false;
    }
    if (this->end_point != other.end_point) {
      return false;
    }
    return true;
  }
  bool operator!=(const LineSegment_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LineSegment_

// alias to use template instance with default allocator
using LineSegment =
  capella_ros_msg::msg::LineSegment_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__LINE_SEGMENT__STRUCT_HPP_
