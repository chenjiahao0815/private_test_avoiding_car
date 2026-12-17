// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/FireEscapeOccupied.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'detect_time'
#include "builtin_interfaces/msg/detail/time__struct.hpp"
// Member 'is_occupied'
#include "std_msgs/msg/detail/bool__struct.hpp"
// Member 'image'
#include "sensor_msgs/msg/detail/image__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__FireEscapeOccupied __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__FireEscapeOccupied __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct FireEscapeOccupied_
{
  using Type = FireEscapeOccupied_<ContainerAllocator>;

  explicit FireEscapeOccupied_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : detect_time(_init),
    is_occupied(_init),
    image(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->uuid = "";
    }
  }

  explicit FireEscapeOccupied_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : detect_time(_alloc, _init),
    uuid(_alloc),
    is_occupied(_alloc, _init),
    image(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->uuid = "";
    }
  }

  // field types and members
  using _detect_time_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _detect_time_type detect_time;
  using _uuid_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _uuid_type uuid;
  using _is_occupied_type =
    std_msgs::msg::Bool_<ContainerAllocator>;
  _is_occupied_type is_occupied;
  using _image_type =
    sensor_msgs::msg::Image_<ContainerAllocator>;
  _image_type image;

  // setters for named parameter idiom
  Type & set__detect_time(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->detect_time = _arg;
    return *this;
  }
  Type & set__uuid(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->uuid = _arg;
    return *this;
  }
  Type & set__is_occupied(
    const std_msgs::msg::Bool_<ContainerAllocator> & _arg)
  {
    this->is_occupied = _arg;
    return *this;
  }
  Type & set__image(
    const sensor_msgs::msg::Image_<ContainerAllocator> & _arg)
  {
    this->image = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__FireEscapeOccupied
    std::shared_ptr<capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__FireEscapeOccupied
    std::shared_ptr<capella_ros_msg::msg::FireEscapeOccupied_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FireEscapeOccupied_ & other) const
  {
    if (this->detect_time != other.detect_time) {
      return false;
    }
    if (this->uuid != other.uuid) {
      return false;
    }
    if (this->is_occupied != other.is_occupied) {
      return false;
    }
    if (this->image != other.image) {
      return false;
    }
    return true;
  }
  bool operator!=(const FireEscapeOccupied_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FireEscapeOccupied_

// alias to use template instance with default allocator
using FireEscapeOccupied =
  capella_ros_msg::msg::FireEscapeOccupied_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__FIRE_ESCAPE_OCCUPIED__STRUCT_HPP_
