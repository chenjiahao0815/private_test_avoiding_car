// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/EllipseArcSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'frame'
#include "geometry_msgs/msg/detail/pose__struct.hpp"
// Member 'start_point'
// Member 'end_point'
#include "geometry_msgs/msg/detail/point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__EllipseArcSegment __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__EllipseArcSegment __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EllipseArcSegment_
{
  using Type = EllipseArcSegment_<ContainerAllocator>;

  explicit EllipseArcSegment_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : frame(_init),
    start_point(_init),
    end_point(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->s_start = 0.0f;
      this->s_end = 0.0f;
      this->a = 0.0f;
      this->b = 0.0f;
      this->theta_start = 0.0f;
      this->theta_end = 0.0f;
      this->is_convex = false;
      this->is_ccw = false;
    }
  }

  explicit EllipseArcSegment_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : frame(_alloc, _init),
    start_point(_alloc, _init),
    end_point(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->s_start = 0.0f;
      this->s_end = 0.0f;
      this->a = 0.0f;
      this->b = 0.0f;
      this->theta_start = 0.0f;
      this->theta_end = 0.0f;
      this->is_convex = false;
      this->is_ccw = false;
    }
  }

  // field types and members
  using _frame_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _frame_type frame;
  using _s_start_type =
    float;
  _s_start_type s_start;
  using _s_end_type =
    float;
  _s_end_type s_end;
  using _a_type =
    float;
  _a_type a;
  using _b_type =
    float;
  _b_type b;
  using _theta_start_type =
    float;
  _theta_start_type theta_start;
  using _theta_end_type =
    float;
  _theta_end_type theta_end;
  using _is_convex_type =
    bool;
  _is_convex_type is_convex;
  using _is_ccw_type =
    bool;
  _is_ccw_type is_ccw;
  using _start_point_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _start_point_type start_point;
  using _end_point_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _end_point_type end_point;

  // setters for named parameter idiom
  Type & set__frame(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->frame = _arg;
    return *this;
  }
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
  Type & set__a(
    const float & _arg)
  {
    this->a = _arg;
    return *this;
  }
  Type & set__b(
    const float & _arg)
  {
    this->b = _arg;
    return *this;
  }
  Type & set__theta_start(
    const float & _arg)
  {
    this->theta_start = _arg;
    return *this;
  }
  Type & set__theta_end(
    const float & _arg)
  {
    this->theta_end = _arg;
    return *this;
  }
  Type & set__is_convex(
    const bool & _arg)
  {
    this->is_convex = _arg;
    return *this;
  }
  Type & set__is_ccw(
    const bool & _arg)
  {
    this->is_ccw = _arg;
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
    capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__EllipseArcSegment
    std::shared_ptr<capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__EllipseArcSegment
    std::shared_ptr<capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EllipseArcSegment_ & other) const
  {
    if (this->frame != other.frame) {
      return false;
    }
    if (this->s_start != other.s_start) {
      return false;
    }
    if (this->s_end != other.s_end) {
      return false;
    }
    if (this->a != other.a) {
      return false;
    }
    if (this->b != other.b) {
      return false;
    }
    if (this->theta_start != other.theta_start) {
      return false;
    }
    if (this->theta_end != other.theta_end) {
      return false;
    }
    if (this->is_convex != other.is_convex) {
      return false;
    }
    if (this->is_ccw != other.is_ccw) {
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
  bool operator!=(const EllipseArcSegment_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EllipseArcSegment_

// alias to use template instance with default allocator
using EllipseArcSegment =
  capella_ros_msg::msg::EllipseArcSegment_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ELLIPSE_ARC_SEGMENT__STRUCT_HPP_
