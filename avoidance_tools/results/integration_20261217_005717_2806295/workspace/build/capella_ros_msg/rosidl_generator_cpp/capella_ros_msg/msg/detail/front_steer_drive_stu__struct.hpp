// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/FrontSteerDriveStu.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_STU__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_STU__STRUCT_HPP_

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

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__FrontSteerDriveStu __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__FrontSteerDriveStu __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct FrontSteerDriveStu_
{
  using Type = FrontSteerDriveStu_<ContainerAllocator>;

  explicit FrontSteerDriveStu_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linear_x = 0.0f;
      this->front_steer_angle = 0.0f;
      this->front_wheel_speed = 0.0f;
    }
  }

  explicit FrontSteerDriveStu_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linear_x = 0.0f;
      this->front_steer_angle = 0.0f;
      this->front_wheel_speed = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _linear_x_type =
    float;
  _linear_x_type linear_x;
  using _front_steer_angle_type =
    float;
  _front_steer_angle_type front_steer_angle;
  using _front_wheel_speed_type =
    float;
  _front_wheel_speed_type front_wheel_speed;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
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
  Type & set__front_wheel_speed(
    const float & _arg)
  {
    this->front_wheel_speed = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__FrontSteerDriveStu
    std::shared_ptr<capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__FrontSteerDriveStu
    std::shared_ptr<capella_ros_msg::msg::FrontSteerDriveStu_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FrontSteerDriveStu_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->linear_x != other.linear_x) {
      return false;
    }
    if (this->front_steer_angle != other.front_steer_angle) {
      return false;
    }
    if (this->front_wheel_speed != other.front_wheel_speed) {
      return false;
    }
    return true;
  }
  bool operator!=(const FrontSteerDriveStu_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FrontSteerDriveStu_

// alias to use template instance with default allocator
using FrontSteerDriveStu =
  capella_ros_msg::msg::FrontSteerDriveStu_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__FRONT_STEER_DRIVE_STU__STRUCT_HPP_
