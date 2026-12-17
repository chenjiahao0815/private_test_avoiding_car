// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/CarDetectArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_ARRAY__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_ARRAY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'results'
#include "capella_ros_msg/msg/detail/car_detect_single__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__CarDetectArray __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__CarDetectArray __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CarDetectArray_
{
  using Type = CarDetectArray_<ContainerAllocator>;

  explicit CarDetectArray_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit CarDetectArray_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _results_type =
    std::vector<capella_ros_msg::msg::CarDetectSingle_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::CarDetectSingle_<ContainerAllocator>>>;
  _results_type results;

  // setters for named parameter idiom
  Type & set__results(
    const std::vector<capella_ros_msg::msg::CarDetectSingle_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::CarDetectSingle_<ContainerAllocator>>> & _arg)
  {
    this->results = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::CarDetectArray_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::CarDetectArray_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::CarDetectArray_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::CarDetectArray_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::CarDetectArray_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::CarDetectArray_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::CarDetectArray_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::CarDetectArray_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::CarDetectArray_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::CarDetectArray_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__CarDetectArray
    std::shared_ptr<capella_ros_msg::msg::CarDetectArray_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__CarDetectArray
    std::shared_ptr<capella_ros_msg::msg::CarDetectArray_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CarDetectArray_ & other) const
  {
    if (this->results != other.results) {
      return false;
    }
    return true;
  }
  bool operator!=(const CarDetectArray_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CarDetectArray_

// alias to use template instance with default allocator
using CarDetectArray =
  capella_ros_msg::msg::CarDetectArray_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__CAR_DETECT_ARRAY__STRUCT_HPP_
