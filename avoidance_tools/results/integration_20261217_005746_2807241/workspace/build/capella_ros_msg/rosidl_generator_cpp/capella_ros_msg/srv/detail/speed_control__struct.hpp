// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:srv/SpeedControl.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__STRUCT_HPP_
#define CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__srv__SpeedControl_Request __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__srv__SpeedControl_Request __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SpeedControl_Request_
{
  using Type = SpeedControl_Request_<ContainerAllocator>;

  explicit SpeedControl_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linear = false;
      this->use_acc = false;
      this->acc = 0.0;
      this->start = 0.0;
      this->end = 0.0;
    }
  }

  explicit SpeedControl_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linear = false;
      this->use_acc = false;
      this->acc = 0.0;
      this->start = 0.0;
      this->end = 0.0;
    }
  }

  // field types and members
  using _linear_type =
    bool;
  _linear_type linear;
  using _use_acc_type =
    bool;
  _use_acc_type use_acc;
  using _acc_type =
    double;
  _acc_type acc;
  using _start_type =
    double;
  _start_type start;
  using _end_type =
    double;
  _end_type end;

  // setters for named parameter idiom
  Type & set__linear(
    const bool & _arg)
  {
    this->linear = _arg;
    return *this;
  }
  Type & set__use_acc(
    const bool & _arg)
  {
    this->use_acc = _arg;
    return *this;
  }
  Type & set__acc(
    const double & _arg)
  {
    this->acc = _arg;
    return *this;
  }
  Type & set__start(
    const double & _arg)
  {
    this->start = _arg;
    return *this;
  }
  Type & set__end(
    const double & _arg)
  {
    this->end = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__srv__SpeedControl_Request
    std::shared_ptr<capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__srv__SpeedControl_Request
    std::shared_ptr<capella_ros_msg::srv::SpeedControl_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SpeedControl_Request_ & other) const
  {
    if (this->linear != other.linear) {
      return false;
    }
    if (this->use_acc != other.use_acc) {
      return false;
    }
    if (this->acc != other.acc) {
      return false;
    }
    if (this->start != other.start) {
      return false;
    }
    if (this->end != other.end) {
      return false;
    }
    return true;
  }
  bool operator!=(const SpeedControl_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SpeedControl_Request_

// alias to use template instance with default allocator
using SpeedControl_Request =
  capella_ros_msg::srv::SpeedControl_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace capella_ros_msg


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__srv__SpeedControl_Response __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__srv__SpeedControl_Response __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SpeedControl_Response_
{
  using Type = SpeedControl_Response_<ContainerAllocator>;

  explicit SpeedControl_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->reason = "";
      this->time = 0.0;
      this->dist = 0.0;
    }
  }

  explicit SpeedControl_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : reason(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->reason = "";
      this->time = 0.0;
      this->dist = 0.0;
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _reason_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _reason_type reason;
  using _time_type =
    double;
  _time_type time;
  using _dist_type =
    double;
  _dist_type dist;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__reason(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->reason = _arg;
    return *this;
  }
  Type & set__time(
    const double & _arg)
  {
    this->time = _arg;
    return *this;
  }
  Type & set__dist(
    const double & _arg)
  {
    this->dist = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__srv__SpeedControl_Response
    std::shared_ptr<capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__srv__SpeedControl_Response
    std::shared_ptr<capella_ros_msg::srv::SpeedControl_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SpeedControl_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->reason != other.reason) {
      return false;
    }
    if (this->time != other.time) {
      return false;
    }
    if (this->dist != other.dist) {
      return false;
    }
    return true;
  }
  bool operator!=(const SpeedControl_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SpeedControl_Response_

// alias to use template instance with default allocator
using SpeedControl_Response =
  capella_ros_msg::srv::SpeedControl_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace capella_ros_msg

namespace capella_ros_msg
{

namespace srv
{

struct SpeedControl
{
  using Request = capella_ros_msg::srv::SpeedControl_Request;
  using Response = capella_ros_msg::srv::SpeedControl_Response;
};

}  // namespace srv

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__STRUCT_HPP_
