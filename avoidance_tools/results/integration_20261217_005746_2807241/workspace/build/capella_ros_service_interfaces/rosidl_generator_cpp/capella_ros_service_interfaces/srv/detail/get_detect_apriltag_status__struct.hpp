// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_service_interfaces:srv/GetDetectApriltagStatus.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__GET_DETECT_APRILTAG_STATUS__STRUCT_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__GET_DETECT_APRILTAG_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_service_interfaces__srv__GetDetectApriltagStatus_Request __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_service_interfaces__srv__GetDetectApriltagStatus_Request __declspec(deprecated)
#endif

namespace capella_ros_service_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetDetectApriltagStatus_Request_
{
  using Type = GetDetectApriltagStatus_Request_<ContainerAllocator>;

  explicit GetDetectApriltagStatus_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit GetDetectApriltagStatus_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  // field types and members
  using _structure_needs_at_least_one_member_type =
    uint8_t;
  _structure_needs_at_least_one_member_type structure_needs_at_least_one_member;


  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_service_interfaces__srv__GetDetectApriltagStatus_Request
    std::shared_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_service_interfaces__srv__GetDetectApriltagStatus_Request
    std::shared_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetDetectApriltagStatus_Request_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetDetectApriltagStatus_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetDetectApriltagStatus_Request_

// alias to use template instance with default allocator
using GetDetectApriltagStatus_Request =
  capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace capella_ros_service_interfaces


#ifndef _WIN32
# define DEPRECATED__capella_ros_service_interfaces__srv__GetDetectApriltagStatus_Response __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_service_interfaces__srv__GetDetectApriltagStatus_Response __declspec(deprecated)
#endif

namespace capella_ros_service_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetDetectApriltagStatus_Response_
{
  using Type = GetDetectApriltagStatus_Response_<ContainerAllocator>;

  explicit GetDetectApriltagStatus_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->detecting_apriltag = false;
    }
  }

  explicit GetDetectApriltagStatus_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->detecting_apriltag = false;
    }
  }

  // field types and members
  using _detecting_apriltag_type =
    bool;
  _detecting_apriltag_type detecting_apriltag;

  // setters for named parameter idiom
  Type & set__detecting_apriltag(
    const bool & _arg)
  {
    this->detecting_apriltag = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_service_interfaces__srv__GetDetectApriltagStatus_Response
    std::shared_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_service_interfaces__srv__GetDetectApriltagStatus_Response
    std::shared_ptr<capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetDetectApriltagStatus_Response_ & other) const
  {
    if (this->detecting_apriltag != other.detecting_apriltag) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetDetectApriltagStatus_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetDetectApriltagStatus_Response_

// alias to use template instance with default allocator
using GetDetectApriltagStatus_Response =
  capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace capella_ros_service_interfaces

namespace capella_ros_service_interfaces
{

namespace srv
{

struct GetDetectApriltagStatus
{
  using Request = capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Request;
  using Response = capella_ros_service_interfaces::srv::GetDetectApriltagStatus_Response;
};

}  // namespace srv

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__GET_DETECT_APRILTAG_STATUS__STRUCT_HPP_
