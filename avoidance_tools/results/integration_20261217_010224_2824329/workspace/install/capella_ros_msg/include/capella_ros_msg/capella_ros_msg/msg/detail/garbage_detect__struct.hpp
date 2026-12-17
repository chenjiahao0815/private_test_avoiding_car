// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/GarbageDetect.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.hpp"
// Member 'bbox_corner_points'
#include "geometry_msgs/msg/detail/point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__GarbageDetect __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__GarbageDetect __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GarbageDetect_
{
  using Type = GarbageDetect_<ContainerAllocator>;

  explicit GarbageDetect_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->class_id = 0;
      this->class_code = 0;
    }
  }

  explicit GarbageDetect_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pose(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->class_id = 0;
      this->class_code = 0;
    }
  }

  // field types and members
  using _pose_type =
    geometry_msgs::msg::PoseStamped_<ContainerAllocator>;
  _pose_type pose;
  using _class_id_type =
    int8_t;
  _class_id_type class_id;
  using _bbox_corner_points_type =
    std::vector<geometry_msgs::msg::Point_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Point_<ContainerAllocator>>>;
  _bbox_corner_points_type bbox_corner_points;
  using _class_code_type =
    int8_t;
  _class_code_type class_code;

  // setters for named parameter idiom
  Type & set__pose(
    const geometry_msgs::msg::PoseStamped_<ContainerAllocator> & _arg)
  {
    this->pose = _arg;
    return *this;
  }
  Type & set__class_id(
    const int8_t & _arg)
  {
    this->class_id = _arg;
    return *this;
  }
  Type & set__bbox_corner_points(
    const std::vector<geometry_msgs::msg::Point_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Point_<ContainerAllocator>>> & _arg)
  {
    this->bbox_corner_points = _arg;
    return *this;
  }
  Type & set__class_code(
    const int8_t & _arg)
  {
    this->class_code = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t WET_GARBAGE =
    1u;
  static constexpr uint8_t DRY_GARBAGE =
    2u;
  static constexpr uint8_t LEAFS =
    2u;
  static constexpr uint8_t SEWAGE =
    3u;
  static constexpr uint8_t TISSUSE =
    4u;

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::GarbageDetect_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::GarbageDetect_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::GarbageDetect_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::GarbageDetect_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::GarbageDetect_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::GarbageDetect_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::GarbageDetect_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::GarbageDetect_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::GarbageDetect_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::GarbageDetect_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__GarbageDetect
    std::shared_ptr<capella_ros_msg::msg::GarbageDetect_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__GarbageDetect
    std::shared_ptr<capella_ros_msg::msg::GarbageDetect_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GarbageDetect_ & other) const
  {
    if (this->pose != other.pose) {
      return false;
    }
    if (this->class_id != other.class_id) {
      return false;
    }
    if (this->bbox_corner_points != other.bbox_corner_points) {
      return false;
    }
    if (this->class_code != other.class_code) {
      return false;
    }
    return true;
  }
  bool operator!=(const GarbageDetect_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GarbageDetect_

// alias to use template instance with default allocator
using GarbageDetect =
  capella_ros_msg::msg::GarbageDetect_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GarbageDetect_<ContainerAllocator>::WET_GARBAGE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GarbageDetect_<ContainerAllocator>::DRY_GARBAGE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GarbageDetect_<ContainerAllocator>::LEAFS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GarbageDetect_<ContainerAllocator>::SEWAGE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GarbageDetect_<ContainerAllocator>::TISSUSE;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__GARBAGE_DETECT__STRUCT_HPP_
