// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/PushAndMotorCtrCmd.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__PushAndMotorCtrCmd __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__PushAndMotorCtrCmd __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PushAndMotorCtrCmd_
{
  using Type = PushAndMotorCtrCmd_<ContainerAllocator>;

  explicit PushAndMotorCtrCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pushrod_ctr_cmd = false;
      this->motor_ctr_speed = 0;
    }
  }

  explicit PushAndMotorCtrCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pushrod_ctr_cmd = false;
      this->motor_ctr_speed = 0;
    }
  }

  // field types and members
  using _pushrod_ctr_cmd_type =
    bool;
  _pushrod_ctr_cmd_type pushrod_ctr_cmd;
  using _motor_ctr_speed_type =
    int16_t;
  _motor_ctr_speed_type motor_ctr_speed;

  // setters for named parameter idiom
  Type & set__pushrod_ctr_cmd(
    const bool & _arg)
  {
    this->pushrod_ctr_cmd = _arg;
    return *this;
  }
  Type & set__motor_ctr_speed(
    const int16_t & _arg)
  {
    this->motor_ctr_speed = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__PushAndMotorCtrCmd
    std::shared_ptr<capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__PushAndMotorCtrCmd
    std::shared_ptr<capella_ros_msg::msg::PushAndMotorCtrCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PushAndMotorCtrCmd_ & other) const
  {
    if (this->pushrod_ctr_cmd != other.pushrod_ctr_cmd) {
      return false;
    }
    if (this->motor_ctr_speed != other.motor_ctr_speed) {
      return false;
    }
    return true;
  }
  bool operator!=(const PushAndMotorCtrCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PushAndMotorCtrCmd_

// alias to use template instance with default allocator
using PushAndMotorCtrCmd =
  capella_ros_msg::msg::PushAndMotorCtrCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PUSH_AND_MOTOR_CTR_CMD__STRUCT_HPP_
