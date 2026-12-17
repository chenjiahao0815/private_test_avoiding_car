// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from garage_utils_msgs:msg/RoadSample.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_SAMPLE__STRUCT_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_SAMPLE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__garage_utils_msgs__msg__RoadSample __attribute__((deprecated))
#else
# define DEPRECATED__garage_utils_msgs__msg__RoadSample __declspec(deprecated)
#endif

namespace garage_utils_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RoadSample_
{
  using Type = RoadSample_<ContainerAllocator>;

  explicit RoadSample_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0;
      this->y = 0.0;
      this->yaw = 0.0;
      this->s = 0.0;
      this->corner = false;
    }
  }

  explicit RoadSample_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0;
      this->y = 0.0;
      this->yaw = 0.0;
      this->s = 0.0;
      this->corner = false;
    }
  }

  // field types and members
  using _x_type =
    double;
  _x_type x;
  using _y_type =
    double;
  _y_type y;
  using _yaw_type =
    double;
  _yaw_type yaw;
  using _s_type =
    double;
  _s_type s;
  using _corner_type =
    bool;
  _corner_type corner;

  // setters for named parameter idiom
  Type & set__x(
    const double & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const double & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__yaw(
    const double & _arg)
  {
    this->yaw = _arg;
    return *this;
  }
  Type & set__s(
    const double & _arg)
  {
    this->s = _arg;
    return *this;
  }
  Type & set__corner(
    const bool & _arg)
  {
    this->corner = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    garage_utils_msgs::msg::RoadSample_<ContainerAllocator> *;
  using ConstRawPtr =
    const garage_utils_msgs::msg::RoadSample_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<garage_utils_msgs::msg::RoadSample_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<garage_utils_msgs::msg::RoadSample_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      garage_utils_msgs::msg::RoadSample_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<garage_utils_msgs::msg::RoadSample_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      garage_utils_msgs::msg::RoadSample_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<garage_utils_msgs::msg::RoadSample_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<garage_utils_msgs::msg::RoadSample_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<garage_utils_msgs::msg::RoadSample_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__garage_utils_msgs__msg__RoadSample
    std::shared_ptr<garage_utils_msgs::msg::RoadSample_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__garage_utils_msgs__msg__RoadSample
    std::shared_ptr<garage_utils_msgs::msg::RoadSample_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RoadSample_ & other) const
  {
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->yaw != other.yaw) {
      return false;
    }
    if (this->s != other.s) {
      return false;
    }
    if (this->corner != other.corner) {
      return false;
    }
    return true;
  }
  bool operator!=(const RoadSample_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RoadSample_

// alias to use template instance with default allocator
using RoadSample =
  garage_utils_msgs::msg::RoadSample_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_SAMPLE__STRUCT_HPP_
