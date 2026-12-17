// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/CurveSegment.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'line_segment'
#include "capella_ros_msg/msg/detail/line_segment__struct.hpp"
// Member 'ellipse_arc_segment'
#include "capella_ros_msg/msg/detail/ellipse_arc_segment__struct.hpp"
// Member 'bspline_segment'
#include "capella_ros_msg/msg/detail/b_spline_segment__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__CurveSegment __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__CurveSegment __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CurveSegment_
{
  using Type = CurveSegment_<ContainerAllocator>;

  explicit CurveSegment_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : line_segment(_init),
    ellipse_arc_segment(_init),
    bspline_segment(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = 0;
      this->is_virtual = false;
    }
  }

  explicit CurveSegment_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : line_segment(_alloc, _init),
    ellipse_arc_segment(_alloc, _init),
    bspline_segment(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = 0;
      this->is_virtual = false;
    }
  }

  // field types and members
  using _type_type =
    uint8_t;
  _type_type type;
  using _is_virtual_type =
    bool;
  _is_virtual_type is_virtual;
  using _line_segment_type =
    capella_ros_msg::msg::LineSegment_<ContainerAllocator>;
  _line_segment_type line_segment;
  using _ellipse_arc_segment_type =
    capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator>;
  _ellipse_arc_segment_type ellipse_arc_segment;
  using _bspline_segment_type =
    capella_ros_msg::msg::BSplineSegment_<ContainerAllocator>;
  _bspline_segment_type bspline_segment;

  // setters for named parameter idiom
  Type & set__type(
    const uint8_t & _arg)
  {
    this->type = _arg;
    return *this;
  }
  Type & set__is_virtual(
    const bool & _arg)
  {
    this->is_virtual = _arg;
    return *this;
  }
  Type & set__line_segment(
    const capella_ros_msg::msg::LineSegment_<ContainerAllocator> & _arg)
  {
    this->line_segment = _arg;
    return *this;
  }
  Type & set__ellipse_arc_segment(
    const capella_ros_msg::msg::EllipseArcSegment_<ContainerAllocator> & _arg)
  {
    this->ellipse_arc_segment = _arg;
    return *this;
  }
  Type & set__bspline_segment(
    const capella_ros_msg::msg::BSplineSegment_<ContainerAllocator> & _arg)
  {
    this->bspline_segment = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t LINE =
    0u;
  static constexpr uint8_t ELLIPSE_ARC =
    1u;
  static constexpr uint8_t B_SPLINE =
    2u;

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::CurveSegment_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::CurveSegment_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::CurveSegment_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::CurveSegment_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::CurveSegment_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::CurveSegment_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::CurveSegment_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::CurveSegment_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::CurveSegment_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::CurveSegment_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__CurveSegment
    std::shared_ptr<capella_ros_msg::msg::CurveSegment_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__CurveSegment
    std::shared_ptr<capella_ros_msg::msg::CurveSegment_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CurveSegment_ & other) const
  {
    if (this->type != other.type) {
      return false;
    }
    if (this->is_virtual != other.is_virtual) {
      return false;
    }
    if (this->line_segment != other.line_segment) {
      return false;
    }
    if (this->ellipse_arc_segment != other.ellipse_arc_segment) {
      return false;
    }
    if (this->bspline_segment != other.bspline_segment) {
      return false;
    }
    return true;
  }
  bool operator!=(const CurveSegment_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CurveSegment_

// alias to use template instance with default allocator
using CurveSegment =
  capella_ros_msg::msg::CurveSegment_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CurveSegment_<ContainerAllocator>::LINE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CurveSegment_<ContainerAllocator>::ELLIPSE_ARC;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CurveSegment_<ContainerAllocator>::B_SPLINE;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CURVE_SEGMENT__STRUCT_HPP_
