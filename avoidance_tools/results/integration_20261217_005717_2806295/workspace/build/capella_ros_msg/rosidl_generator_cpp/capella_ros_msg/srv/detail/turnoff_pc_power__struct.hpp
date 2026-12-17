// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:srv/TurnoffPcPower.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__SRV__DETAIL__TURNOFF_PC_POWER__STRUCT_HPP_
#define CAPELLA_ROS_MSG__SRV__DETAIL__TURNOFF_PC_POWER__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__srv__TurnoffPcPower_Request __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__srv__TurnoffPcPower_Request __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct TurnoffPcPower_Request_
{
  using Type = TurnoffPcPower_Request_<ContainerAllocator>;

  explicit TurnoffPcPower_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->request_stu = false;
    }
  }

  explicit TurnoffPcPower_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->request_stu = false;
    }
  }

  // field types and members
  using _request_stu_type =
    bool;
  _request_stu_type request_stu;

  // setters for named parameter idiom
  Type & set__request_stu(
    const bool & _arg)
  {
    this->request_stu = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__srv__TurnoffPcPower_Request
    std::shared_ptr<capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__srv__TurnoffPcPower_Request
    std::shared_ptr<capella_ros_msg::srv::TurnoffPcPower_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TurnoffPcPower_Request_ & other) const
  {
    if (this->request_stu != other.request_stu) {
      return false;
    }
    return true;
  }
  bool operator!=(const TurnoffPcPower_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TurnoffPcPower_Request_

// alias to use template instance with default allocator
using TurnoffPcPower_Request =
  capella_ros_msg::srv::TurnoffPcPower_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace capella_ros_msg


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__srv__TurnoffPcPower_Response __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__srv__TurnoffPcPower_Response __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct TurnoffPcPower_Response_
{
  using Type = TurnoffPcPower_Response_<ContainerAllocator>;

  explicit TurnoffPcPower_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->response_stu = false;
    }
  }

  explicit TurnoffPcPower_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->response_stu = false;
    }
  }

  // field types and members
  using _response_stu_type =
    bool;
  _response_stu_type response_stu;

  // setters for named parameter idiom
  Type & set__response_stu(
    const bool & _arg)
  {
    this->response_stu = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__srv__TurnoffPcPower_Response
    std::shared_ptr<capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__srv__TurnoffPcPower_Response
    std::shared_ptr<capella_ros_msg::srv::TurnoffPcPower_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TurnoffPcPower_Response_ & other) const
  {
    if (this->response_stu != other.response_stu) {
      return false;
    }
    return true;
  }
  bool operator!=(const TurnoffPcPower_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TurnoffPcPower_Response_

// alias to use template instance with default allocator
using TurnoffPcPower_Response =
  capella_ros_msg::srv::TurnoffPcPower_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace capella_ros_msg

namespace capella_ros_msg
{

namespace srv
{

struct TurnoffPcPower
{
  using Request = capella_ros_msg::srv::TurnoffPcPower_Request;
  using Response = capella_ros_msg::srv::TurnoffPcPower_Response;
};

}  // namespace srv

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__SRV__DETAIL__TURNOFF_PC_POWER__STRUCT_HPP_
