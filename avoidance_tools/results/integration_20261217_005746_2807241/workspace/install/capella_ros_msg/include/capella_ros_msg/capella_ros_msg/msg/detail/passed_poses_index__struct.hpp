// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/PassedPosesIndex.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__PASSED_POSES_INDEX__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__PASSED_POSES_INDEX__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__PassedPosesIndex __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__PassedPosesIndex __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PassedPosesIndex_
{
  using Type = PassedPosesIndex_<ContainerAllocator>;

  explicit PassedPosesIndex_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit PassedPosesIndex_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _indexes_type =
    std::vector<uint32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint32_t>>;
  _indexes_type indexes;

  // setters for named parameter idiom
  Type & set__indexes(
    const std::vector<uint32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint32_t>> & _arg)
  {
    this->indexes = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__PassedPosesIndex
    std::shared_ptr<capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__PassedPosesIndex
    std::shared_ptr<capella_ros_msg::msg::PassedPosesIndex_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PassedPosesIndex_ & other) const
  {
    if (this->indexes != other.indexes) {
      return false;
    }
    return true;
  }
  bool operator!=(const PassedPosesIndex_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PassedPosesIndex_

// alias to use template instance with default allocator
using PassedPosesIndex =
  capella_ros_msg::msg::PassedPosesIndex_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__PASSED_POSES_INDEX__STRUCT_HPP_
