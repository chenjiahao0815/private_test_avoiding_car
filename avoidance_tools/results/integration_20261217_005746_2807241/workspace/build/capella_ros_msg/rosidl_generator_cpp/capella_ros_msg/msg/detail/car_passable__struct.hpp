// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/CarPassable.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'car_information'
#include "capella_ros_msg/msg/detail/car_detect_array__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__CarPassable __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__CarPassable __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CarPassable_
{
  using Type = CarPassable_<ContainerAllocator>;

  explicit CarPassable_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : car_information(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->passable = false;
    }
  }

  explicit CarPassable_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : car_information(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->passable = false;
    }
  }

  // field types and members
  using _passable_type =
    bool;
  _passable_type passable;
  using _car_information_type =
    capella_ros_msg::msg::CarDetectArray_<ContainerAllocator>;
  _car_information_type car_information;

  // setters for named parameter idiom
  Type & set__passable(
    const bool & _arg)
  {
    this->passable = _arg;
    return *this;
  }
  Type & set__car_information(
    const capella_ros_msg::msg::CarDetectArray_<ContainerAllocator> & _arg)
  {
    this->car_information = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::CarPassable_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::CarPassable_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::CarPassable_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::CarPassable_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::CarPassable_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::CarPassable_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::CarPassable_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::CarPassable_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::CarPassable_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::CarPassable_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__CarPassable
    std::shared_ptr<capella_ros_msg::msg::CarPassable_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__CarPassable
    std::shared_ptr<capella_ros_msg::msg::CarPassable_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CarPassable_ & other) const
  {
    if (this->passable != other.passable) {
      return false;
    }
    if (this->car_information != other.car_information) {
      return false;
    }
    return true;
  }
  bool operator!=(const CarPassable_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CarPassable_

// alias to use template instance with default allocator
using CarPassable =
  capella_ros_msg::msg::CarPassable_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CAR_PASSABLE__STRUCT_HPP_
