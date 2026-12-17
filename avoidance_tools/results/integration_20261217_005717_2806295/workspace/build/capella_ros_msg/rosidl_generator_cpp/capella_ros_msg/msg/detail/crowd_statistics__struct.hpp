// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/CrowdStatistics.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__CrowdStatistics __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__CrowdStatistics __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CrowdStatistics_
{
  using Type = CrowdStatistics_<ContainerAllocator>;

  explicit CrowdStatistics_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->camera_id = 0;
      this->face_uuid = "";
      this->start_end = false;
    }
  }

  explicit CrowdStatistics_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : face_uuid(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->camera_id = 0;
      this->face_uuid = "";
      this->start_end = false;
    }
  }

  // field types and members
  using _camera_id_type =
    int8_t;
  _camera_id_type camera_id;
  using _face_uuid_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _face_uuid_type face_uuid;
  using _start_end_type =
    bool;
  _start_end_type start_end;

  // setters for named parameter idiom
  Type & set__camera_id(
    const int8_t & _arg)
  {
    this->camera_id = _arg;
    return *this;
  }
  Type & set__face_uuid(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->face_uuid = _arg;
    return *this;
  }
  Type & set__start_end(
    const bool & _arg)
  {
    this->start_end = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__CrowdStatistics
    std::shared_ptr<capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__CrowdStatistics
    std::shared_ptr<capella_ros_msg::msg::CrowdStatistics_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CrowdStatistics_ & other) const
  {
    if (this->camera_id != other.camera_id) {
      return false;
    }
    if (this->face_uuid != other.face_uuid) {
      return false;
    }
    if (this->start_end != other.start_end) {
      return false;
    }
    return true;
  }
  bool operator!=(const CrowdStatistics_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CrowdStatistics_

// alias to use template instance with default allocator
using CrowdStatistics =
  capella_ros_msg::msg::CrowdStatistics_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CROWD_STATISTICS__STRUCT_HPP_
