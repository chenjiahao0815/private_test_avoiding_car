// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/RobotPoseWithNamespace.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__RobotPoseWithNamespace __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__RobotPoseWithNamespace __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RobotPoseWithNamespace_
{
  using Type = RobotPoseWithNamespace_<ContainerAllocator>;

  explicit RobotPoseWithNamespace_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->namespace_name = "";
    }
  }

  explicit RobotPoseWithNamespace_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : namespace_name(_alloc),
    pose(_alloc, _init)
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
  using _pose_type =
    geometry_msgs::msg::PoseStamped_<ContainerAllocator>;
  _pose_type pose;

  // setters for named parameter idiom
  Type & set__namespace_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->namespace_name = _arg;
    return *this;
  }
  Type & set__pose(
    const geometry_msgs::msg::PoseStamped_<ContainerAllocator> & _arg)
  {
    this->pose = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__RobotPoseWithNamespace
    std::shared_ptr<capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__RobotPoseWithNamespace
    std::shared_ptr<capella_ros_msg::msg::RobotPoseWithNamespace_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RobotPoseWithNamespace_ & other) const
  {
    if (this->namespace_name != other.namespace_name) {
      return false;
    }
    if (this->pose != other.pose) {
      return false;
    }
    return true;
  }
  bool operator!=(const RobotPoseWithNamespace_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RobotPoseWithNamespace_

// alias to use template instance with default allocator
using RobotPoseWithNamespace =
  capella_ros_msg::msg::RobotPoseWithNamespace_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__ROBOT_POSE_WITH_NAMESPACE__STRUCT_HPP_
