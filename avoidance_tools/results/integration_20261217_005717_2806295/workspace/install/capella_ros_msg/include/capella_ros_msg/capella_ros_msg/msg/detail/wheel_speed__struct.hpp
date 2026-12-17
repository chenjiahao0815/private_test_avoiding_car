// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/WheelSpeed.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__WHEEL_SPEED__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__WHEEL_SPEED__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__WheelSpeed __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__WheelSpeed __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WheelSpeed_
{
  using Type = WheelSpeed_<ContainerAllocator>;

  explicit WheelSpeed_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->left_wheel_speed = 0;
      this->right_wheel_speed = 0;
    }
  }

  explicit WheelSpeed_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->left_wheel_speed = 0;
      this->right_wheel_speed = 0;
    }
  }

  // field types and members
  using _left_wheel_speed_type =
    int16_t;
  _left_wheel_speed_type left_wheel_speed;
  using _right_wheel_speed_type =
    int16_t;
  _right_wheel_speed_type right_wheel_speed;

  // setters for named parameter idiom
  Type & set__left_wheel_speed(
    const int16_t & _arg)
  {
    this->left_wheel_speed = _arg;
    return *this;
  }
  Type & set__right_wheel_speed(
    const int16_t & _arg)
  {
    this->right_wheel_speed = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::WheelSpeed_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::WheelSpeed_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::WheelSpeed_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::WheelSpeed_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::WheelSpeed_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::WheelSpeed_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::WheelSpeed_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::WheelSpeed_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::WheelSpeed_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::WheelSpeed_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__WheelSpeed
    std::shared_ptr<capella_ros_msg::msg::WheelSpeed_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__WheelSpeed
    std::shared_ptr<capella_ros_msg::msg::WheelSpeed_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WheelSpeed_ & other) const
  {
    if (this->left_wheel_speed != other.left_wheel_speed) {
      return false;
    }
    if (this->right_wheel_speed != other.right_wheel_speed) {
      return false;
    }
    return true;
  }
  bool operator!=(const WheelSpeed_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WheelSpeed_

// alias to use template instance with default allocator
using WheelSpeed =
  capella_ros_msg::msg::WheelSpeed_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__WHEEL_SPEED__STRUCT_HPP_
