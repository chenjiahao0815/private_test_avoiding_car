// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/LaneCenterPaths.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__LANE_CENTER_PATHS__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__LANE_CENTER_PATHS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'paths'
#include "nav_msgs/msg/detail/path__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__LaneCenterPaths __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__LaneCenterPaths __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LaneCenterPaths_
{
  using Type = LaneCenterPaths_<ContainerAllocator>;

  explicit LaneCenterPaths_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit LaneCenterPaths_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _paths_type =
    std::vector<nav_msgs::msg::Path_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nav_msgs::msg::Path_<ContainerAllocator>>>;
  _paths_type paths;

  // setters for named parameter idiom
  Type & set__paths(
    const std::vector<nav_msgs::msg::Path_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nav_msgs::msg::Path_<ContainerAllocator>>> & _arg)
  {
    this->paths = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__LaneCenterPaths
    std::shared_ptr<capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__LaneCenterPaths
    std::shared_ptr<capella_ros_msg::msg::LaneCenterPaths_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LaneCenterPaths_ & other) const
  {
    if (this->paths != other.paths) {
      return false;
    }
    return true;
  }
  bool operator!=(const LaneCenterPaths_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LaneCenterPaths_

// alias to use template instance with default allocator
using LaneCenterPaths =
  capella_ros_msg::msg::LaneCenterPaths_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__LANE_CENTER_PATHS__STRUCT_HPP_
