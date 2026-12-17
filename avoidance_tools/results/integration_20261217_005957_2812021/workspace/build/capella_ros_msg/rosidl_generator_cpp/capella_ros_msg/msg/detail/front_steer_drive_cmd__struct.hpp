// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/FrontSteerDriveCmd.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_CMD__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__FrontSteerDriveCmd __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__FrontSteerDriveCmd __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct FrontSteerDriveCmd_
{
  using Type = FrontSteerDriveCmd_<ContainerAllocator>;

  explicit FrontSteerDriveCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linear_x = 0.0f;
      this->front_steer_angle = 0.0f;
    }
  }

  explicit FrontSteerDriveCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linear_x = 0.0f;
      this->front_steer_angle = 0.0f;
    }
  }

  // field types and members
  using _linear_x_type =
    float;
  _linear_x_type linear_x;
  using _front_steer_angle_type =
    float;
  _front_steer_angle_type front_steer_angle;

  // setters for named parameter idiom
  Type & set__linear_x(
    const float & _arg)
  {
    this->linear_x = _arg;
    return *this;
  }
  Type & set__front_steer_angle(
    const float & _arg)
  {
    this->front_steer_angle = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__FrontSteerDriveCmd
    std::shared_ptr<capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__FrontSteerDriveCmd
    std::shared_ptr<capella_ros_msg::msg::FrontSteerDriveCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FrontSteerDriveCmd_ & other) const
  {
    if (this->linear_x != other.linear_x) {
      return false;
    }
    if (this->front_steer_angle != other.front_steer_angle) {
      return false;
    }
    return true;
  }
  bool operator!=(const FrontSteerDriveCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FrontSteerDriveCmd_

// alias to use template instance with default allocator
using FrontSteerDriveCmd =
  capella_ros_msg::msg::FrontSteerDriveCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_CMD__STRUCT_HPP_
