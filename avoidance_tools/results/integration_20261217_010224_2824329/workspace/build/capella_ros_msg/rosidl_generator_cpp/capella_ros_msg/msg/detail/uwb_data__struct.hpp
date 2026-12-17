// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/UwbData.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__UWB_DATA__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__UWB_DATA__STRUCT_HPP_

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
# define DEPRECATED__capella_ros_msg__msg__UwbData __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__UwbData __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct UwbData_
{
  using Type = UwbData_<ContainerAllocator>;

  explicit UwbData_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x_cord = 0.0f;
      this->y_cord = 0.0f;
      this->distance = 0.0f;
      this->angle = 0.0f;
    }
  }

  explicit UwbData_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x_cord = 0.0f;
      this->y_cord = 0.0f;
      this->distance = 0.0f;
      this->angle = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _x_cord_type =
    float;
  _x_cord_type x_cord;
  using _y_cord_type =
    float;
  _y_cord_type y_cord;
  using _distance_type =
    float;
  _distance_type distance;
  using _angle_type =
    float;
  _angle_type angle;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__x_cord(
    const float & _arg)
  {
    this->x_cord = _arg;
    return *this;
  }
  Type & set__y_cord(
    const float & _arg)
  {
    this->y_cord = _arg;
    return *this;
  }
  Type & set__distance(
    const float & _arg)
  {
    this->distance = _arg;
    return *this;
  }
  Type & set__angle(
    const float & _arg)
  {
    this->angle = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::UwbData_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::UwbData_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::UwbData_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::UwbData_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::UwbData_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::UwbData_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::UwbData_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::UwbData_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::UwbData_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::UwbData_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__UwbData
    std::shared_ptr<capella_ros_msg::msg::UwbData_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__UwbData
    std::shared_ptr<capella_ros_msg::msg::UwbData_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const UwbData_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->x_cord != other.x_cord) {
      return false;
    }
    if (this->y_cord != other.y_cord) {
      return false;
    }
    if (this->distance != other.distance) {
      return false;
    }
    if (this->angle != other.angle) {
      return false;
    }
    return true;
  }
  bool operator!=(const UwbData_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct UwbData_

// alias to use template instance with default allocator
using UwbData =
  capella_ros_msg::msg::UwbData_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__UWB_DATA__STRUCT_HPP_
