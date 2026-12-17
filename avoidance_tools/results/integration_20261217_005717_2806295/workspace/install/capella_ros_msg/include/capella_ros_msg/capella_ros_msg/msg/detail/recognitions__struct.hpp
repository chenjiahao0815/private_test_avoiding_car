// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/Recognitions.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__RECOGNITIONS__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__RECOGNITIONS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'recognitions'
#include "capella_ros_msg/msg/detail/single_recognition__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__Recognitions __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__Recognitions __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Recognitions_
{
  using Type = Recognitions_<ContainerAllocator>;

  explicit Recognitions_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit Recognitions_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _recognitions_type =
    std::vector<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator>>>;
  _recognitions_type recognitions;

  // setters for named parameter idiom
  Type & set__recognitions(
    const std::vector<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator>>> & _arg)
  {
    this->recognitions = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::Recognitions_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::Recognitions_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::Recognitions_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::Recognitions_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::Recognitions_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::Recognitions_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::Recognitions_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::Recognitions_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::Recognitions_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::Recognitions_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__Recognitions
    std::shared_ptr<capella_ros_msg::msg::Recognitions_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__Recognitions
    std::shared_ptr<capella_ros_msg::msg::Recognitions_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Recognitions_ & other) const
  {
    if (this->recognitions != other.recognitions) {
      return false;
    }
    return true;
  }
  bool operator!=(const Recognitions_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Recognitions_

// alias to use template instance with default allocator
using Recognitions =
  capella_ros_msg::msg::Recognitions_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__RECOGNITIONS__STRUCT_HPP_
