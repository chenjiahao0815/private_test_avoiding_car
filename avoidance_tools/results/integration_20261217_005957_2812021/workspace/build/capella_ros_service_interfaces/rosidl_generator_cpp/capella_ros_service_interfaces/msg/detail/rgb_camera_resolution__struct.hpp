// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_service_interfaces:msg/RgbCameraResolution.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__RGB_CAMERA_RESOLUTION__STRUCT_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__RGB_CAMERA_RESOLUTION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_service_interfaces__msg__RgbCameraResolution __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_service_interfaces__msg__RgbCameraResolution __declspec(deprecated)
#endif

namespace capella_ros_service_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RgbCameraResolution_
{
  using Type = RgbCameraResolution_<ContainerAllocator>;

  explicit RgbCameraResolution_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->resolution_mode = 0;
    }
  }

  explicit RgbCameraResolution_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_service_interfaces__msg__RgbCameraResolution
    std::shared_ptr<capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_service_interfaces__msg__RgbCameraResolution
    std::shared_ptr<capella_ros_service_interfaces::msg::RgbCameraResolution_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RgbCameraResolution_ & other) const
  {
    if (this->resolution_mode != other.resolution_mode) {
      return false;
    }
    return true;
  }
  bool operator!=(const RgbCameraResolution_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RgbCameraResolution_

// alias to use template instance with default allocator
using RgbCameraResolution =
  capella_ros_service_interfaces::msg::RgbCameraResolution_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RgbCameraResolution_<ContainerAllocator>::RESOLUTION_IDLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RgbCameraResolution_<ContainerAllocator>::RESOLUTION_LOW;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RgbCameraResolution_<ContainerAllocator>::RESOLUTION_HIGH;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__RGB_CAMERA_RESOLUTION__STRUCT_HPP_
