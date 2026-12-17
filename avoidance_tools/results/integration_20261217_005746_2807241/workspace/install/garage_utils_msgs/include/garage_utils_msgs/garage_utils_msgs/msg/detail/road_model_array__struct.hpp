// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from garage_utils_msgs:msg/RoadModelArray.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__STRUCT_HPP_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'roads'
#include "garage_utils_msgs/msg/detail/road_model__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__garage_utils_msgs__msg__RoadModelArray __attribute__((deprecated))
#else
# define DEPRECATED__garage_utils_msgs__msg__RoadModelArray __declspec(deprecated)
#endif

namespace garage_utils_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RoadModelArray_
{
  using Type = RoadModelArray_<ContainerAllocator>;

  explicit RoadModelArray_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->revision = 0ull;
    }
  }

  explicit RoadModelArray_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->revision = 0ull;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _revision_type =
    uint64_t;
  _revision_type revision;
  using _roads_type =
    std::vector<garage_utils_msgs::msg::RoadModel_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<garage_utils_msgs::msg::RoadModel_<ContainerAllocator>>>;
  _roads_type roads;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__revision(
    const uint64_t & _arg)
  {
    this->revision = _arg;
    return *this;
  }
  Type & set__roads(
    const std::vector<garage_utils_msgs::msg::RoadModel_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<garage_utils_msgs::msg::RoadModel_<ContainerAllocator>>> & _arg)
  {
    this->roads = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator> *;
  using ConstRawPtr =
    const garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__garage_utils_msgs__msg__RoadModelArray
    std::shared_ptr<garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__garage_utils_msgs__msg__RoadModelArray
    std::shared_ptr<garage_utils_msgs::msg::RoadModelArray_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RoadModelArray_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->revision != other.revision) {
      return false;
    }
    if (this->roads != other.roads) {
      return false;
    }
    return true;
  }
  bool operator!=(const RoadModelArray_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RoadModelArray_

// alias to use template instance with default allocator
using RoadModelArray =
  garage_utils_msgs::msg::RoadModelArray_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__STRUCT_HPP_
