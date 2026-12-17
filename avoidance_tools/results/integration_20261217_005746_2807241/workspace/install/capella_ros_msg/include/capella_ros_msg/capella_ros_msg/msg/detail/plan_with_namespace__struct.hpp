// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/PlanWithNamespace.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PLAN_WITH_NAMESPACE__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PLAN_WITH_NAMESPACE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'path'
#include "nav_msgs/msg/detail/path__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__PlanWithNamespace __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__PlanWithNamespace __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PlanWithNamespace_
{
  using Type = PlanWithNamespace_<ContainerAllocator>;

  explicit PlanWithNamespace_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : path(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->namespace_name = "";
    }
  }

  explicit PlanWithNamespace_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : namespace_name(_alloc),
    path(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->namespace_name = "";
    }
  }

  // field types and members
  using _namespace_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _namespace_name_type namespace_name;
  using _path_type =
    nav_msgs::msg::Path_<ContainerAllocator>;
  _path_type path;

  // setters for named parameter idiom
  Type & set__namespace_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->namespace_name = _arg;
    return *this;
  }
  Type & set__path(
    const nav_msgs::msg::Path_<ContainerAllocator> & _arg)
  {
    this->path = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__PlanWithNamespace
    std::shared_ptr<capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__PlanWithNamespace
    std::shared_ptr<capella_ros_msg::msg::PlanWithNamespace_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PlanWithNamespace_ & other) const
  {
    if (this->namespace_name != other.namespace_name) {
      return false;
    }
    if (this->path != other.path) {
      return false;
    }
    return true;
  }
  bool operator!=(const PlanWithNamespace_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PlanWithNamespace_

// alias to use template instance with default allocator
using PlanWithNamespace =
  capella_ros_msg::msg::PlanWithNamespace_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PLAN_WITH_NAMESPACE__STRUCT_HPP_
