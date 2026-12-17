// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_service_interfaces:srv/SwitchResolution.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__SWITCH_RESOLUTION__STRUCT_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__SWITCH_RESOLUTION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_service_interfaces__srv__SwitchResolution_Request __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_service_interfaces__srv__SwitchResolution_Request __declspec(deprecated)
#endif

namespace capella_ros_service_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SwitchResolution_Request_
{
  using Type = SwitchResolution_Request_<ContainerAllocator>;

  explicit SwitchResolution_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->resolution_mode = 0;
    }
  }

  explicit SwitchResolution_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->resolution_mode = 0;
    }
  }

  // field types and members
  using _resolution_mode_type =
    uint8_t;
  _resolution_mode_type resolution_mode;

  // setters for named parameter idiom
  Type & set__resolution_mode(
    const uint8_t & _arg)
  {
    this->resolution_mode = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t RESOLUTION_IDLE =
    0u;
  static constexpr uint8_t RESOLUTION_LOW =
    1u;
  static constexpr uint8_t RESOLUTION_HIGH =
    2u;

  // pointer types
  using RawPtr =
    capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_service_interfaces__srv__SwitchResolution_Request
    std::shared_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_service_interfaces__srv__SwitchResolution_Request
    std::shared_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SwitchResolution_Request_ & other) const
  {
    if (this->resolution_mode != other.resolution_mode) {
      return false;
    }
    return true;
  }
  bool operator!=(const SwitchResolution_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SwitchResolution_Request_

// alias to use template instance with default allocator
using SwitchResolution_Request =
  capella_ros_service_interfaces::srv::SwitchResolution_Request_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SwitchResolution_Request_<ContainerAllocator>::RESOLUTION_IDLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SwitchResolution_Request_<ContainerAllocator>::RESOLUTION_LOW;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SwitchResolution_Request_<ContainerAllocator>::RESOLUTION_HIGH;
#endif  // __cplusplus < 201703L

}  // namespace srv

}  // namespace capella_ros_service_interfaces


#ifndef _WIN32
# define DEPRECATED__capella_ros_service_interfaces__srv__SwitchResolution_Response __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_service_interfaces__srv__SwitchResolution_Response __declspec(deprecated)
#endif

namespace capella_ros_service_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SwitchResolution_Response_
{
  using Type = SwitchResolution_Response_<ContainerAllocator>;

  explicit SwitchResolution_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->resolution_mode = 0;
      this->success = false;
    }
  }

  explicit SwitchResolution_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->resolution_mode = 0;
      this->success = false;
    }
  }

  // field types and members
  using _resolution_mode_type =
    uint8_t;
  _resolution_mode_type resolution_mode;
  using _success_type =
    bool;
  _success_type success;

  // setters for named parameter idiom
  Type & set__resolution_mode(
    const uint8_t & _arg)
  {
    this->resolution_mode = _arg;
    return *this;
  }
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_service_interfaces__srv__SwitchResolution_Response
    std::shared_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_service_interfaces__srv__SwitchResolution_Response
    std::shared_ptr<capella_ros_service_interfaces::srv::SwitchResolution_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SwitchResolution_Response_ & other) const
  {
    if (this->resolution_mode != other.resolution_mode) {
      return false;
    }
    if (this->success != other.success) {
      return false;
    }
    return true;
  }
  bool operator!=(const SwitchResolution_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SwitchResolution_Response_

// alias to use template instance with default allocator
using SwitchResolution_Response =
  capella_ros_service_interfaces::srv::SwitchResolution_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace capella_ros_service_interfaces

namespace capella_ros_service_interfaces
{

namespace srv
{

struct SwitchResolution
{
  using Request = capella_ros_service_interfaces::srv::SwitchResolution_Request;
  using Response = capella_ros_service_interfaces::srv::SwitchResolution_Response;
};

}  // namespace srv

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__SWITCH_RESOLUTION__STRUCT_HPP_
