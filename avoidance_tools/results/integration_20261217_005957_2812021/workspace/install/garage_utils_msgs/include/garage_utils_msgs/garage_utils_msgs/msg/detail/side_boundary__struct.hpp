// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from garage_utils_msgs:msg/SideBoundary.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__STRUCT_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'raw'
#include "geometry_msgs/msg/detail/polygon__struct.hpp"
// Member 'samples'
#include "garage_utils_msgs/msg/detail/road_sample__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__garage_utils_msgs__msg__SideBoundary __attribute__((deprecated))
#else
# define DEPRECATED__garage_utils_msgs__msg__SideBoundary __declspec(deprecated)
#endif

namespace garage_utils_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SideBoundary_
{
  using Type = SideBoundary_<ContainerAllocator>;

  explicit SideBoundary_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : raw(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->length = 0.0;
    }
  }

  explicit SideBoundary_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : raw(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->length = 0.0;
    }
  }

  // field types and members
  using _raw_type =
    geometry_msgs::msg::Polygon_<ContainerAllocator>;
  _raw_type raw;
  using _samples_type =
    std::vector<garage_utils_msgs::msg::RoadSample_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<garage_utils_msgs::msg::RoadSample_<ContainerAllocator>>>;
  _samples_type samples;
  using _length_type =
    double;
  _length_type length;

  // setters for named parameter idiom
  Type & set__raw(
    const geometry_msgs::msg::Polygon_<ContainerAllocator> & _arg)
  {
    this->raw = _arg;
    return *this;
  }
  Type & set__samples(
    const std::vector<garage_utils_msgs::msg::RoadSample_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<garage_utils_msgs::msg::RoadSample_<ContainerAllocator>>> & _arg)
  {
    this->samples = _arg;
    return *this;
  }
  Type & set__length(
    const double & _arg)
  {
    this->length = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    garage_utils_msgs::msg::SideBoundary_<ContainerAllocator> *;
  using ConstRawPtr =
    const garage_utils_msgs::msg::SideBoundary_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<garage_utils_msgs::msg::SideBoundary_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<garage_utils_msgs::msg::SideBoundary_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      garage_utils_msgs::msg::SideBoundary_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<garage_utils_msgs::msg::SideBoundary_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      garage_utils_msgs::msg::SideBoundary_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<garage_utils_msgs::msg::SideBoundary_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<garage_utils_msgs::msg::SideBoundary_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<garage_utils_msgs::msg::SideBoundary_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__garage_utils_msgs__msg__SideBoundary
    std::shared_ptr<garage_utils_msgs::msg::SideBoundary_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__garage_utils_msgs__msg__SideBoundary
    std::shared_ptr<garage_utils_msgs::msg::SideBoundary_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SideBoundary_ & other) const
  {
    if (this->raw != other.raw) {
      return false;
    }
    if (this->samples != other.samples) {
      return false;
    }
    if (this->length != other.length) {
      return false;
    }
    return true;
  }
  bool operator!=(const SideBoundary_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SideBoundary_

// alias to use template instance with default allocator
using SideBoundary =
  garage_utils_msgs::msg::SideBoundary_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__SIDE_BOUNDARY__STRUCT_HPP_
