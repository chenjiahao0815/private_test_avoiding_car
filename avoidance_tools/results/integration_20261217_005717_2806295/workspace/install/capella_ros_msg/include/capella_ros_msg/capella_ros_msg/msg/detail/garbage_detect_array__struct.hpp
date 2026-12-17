// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/GarbageDetectArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__STRUCT_HPP_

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
// Member 'garbages'
#include "capella_ros_msg/msg/detail/garbage_detect_single__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__GarbageDetectArray __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__GarbageDetectArray __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GarbageDetectArray_
{
  using Type = GarbageDetectArray_<ContainerAllocator>;

  explicit GarbageDetectArray_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit GarbageDetectArray_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _garbages_type =
    std::vector<capella_ros_msg::msg::GarbageDetectSingle_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::GarbageDetectSingle_<ContainerAllocator>>>;
  _garbages_type garbages;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__garbages(
    const std::vector<capella_ros_msg::msg::GarbageDetectSingle_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::GarbageDetectSingle_<ContainerAllocator>>> & _arg)
  {
    this->garbages = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__GarbageDetectArray
    std::shared_ptr<capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__GarbageDetectArray
    std::shared_ptr<capella_ros_msg::msg::GarbageDetectArray_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GarbageDetectArray_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->garbages != other.garbages) {
      return false;
    }
    return true;
  }
  bool operator!=(const GarbageDetectArray_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GarbageDetectArray_

// alias to use template instance with default allocator
using GarbageDetectArray =
  capella_ros_msg::msg::GarbageDetectArray_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT_ARRAY__STRUCT_HPP_
