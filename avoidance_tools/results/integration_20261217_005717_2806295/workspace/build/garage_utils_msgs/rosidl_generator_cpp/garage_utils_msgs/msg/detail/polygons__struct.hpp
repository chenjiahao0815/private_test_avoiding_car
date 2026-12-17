// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from garage_utils_msgs:msg/Polygons.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__STRUCT_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'polygons'
#include "geometry_msgs/msg/detail/polygon__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__garage_utils_msgs__msg__Polygons __attribute__((deprecated))
#else
# define DEPRECATED__garage_utils_msgs__msg__Polygons __declspec(deprecated)
#endif

namespace garage_utils_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Polygons_
{
  using Type = Polygons_<ContainerAllocator>;

  explicit Polygons_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit Polygons_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _polygons_type =
    std::vector<geometry_msgs::msg::Polygon_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Polygon_<ContainerAllocator>>>;
  _polygons_type polygons;

  // setters for named parameter idiom
  Type & set__polygons(
    const std::vector<geometry_msgs::msg::Polygon_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Polygon_<ContainerAllocator>>> & _arg)
  {
    this->polygons = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    garage_utils_msgs::msg::Polygons_<ContainerAllocator> *;
  using ConstRawPtr =
    const garage_utils_msgs::msg::Polygons_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<garage_utils_msgs::msg::Polygons_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<garage_utils_msgs::msg::Polygons_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      garage_utils_msgs::msg::Polygons_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<garage_utils_msgs::msg::Polygons_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      garage_utils_msgs::msg::Polygons_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<garage_utils_msgs::msg::Polygons_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<garage_utils_msgs::msg::Polygons_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<garage_utils_msgs::msg::Polygons_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__garage_utils_msgs__msg__Polygons
    std::shared_ptr<garage_utils_msgs::msg::Polygons_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__garage_utils_msgs__msg__Polygons
    std::shared_ptr<garage_utils_msgs::msg::Polygons_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Polygons_ & other) const
  {
    if (this->polygons != other.polygons) {
      return false;
    }
    return true;
  }
  bool operator!=(const Polygons_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Polygons_

// alias to use template instance with default allocator
using Polygons =
  garage_utils_msgs::msg::Polygons_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__POLYGONS__STRUCT_HPP_
