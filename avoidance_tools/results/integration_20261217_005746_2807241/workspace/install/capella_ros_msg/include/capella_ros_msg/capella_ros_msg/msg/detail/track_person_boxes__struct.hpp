// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/TrackPersonBoxes.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOXES__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOXES__STRUCT_HPP_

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
// Member 'boxes'
#include "capella_ros_msg/msg/detail/track_person_box__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__TrackPersonBoxes __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__TrackPersonBoxes __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TrackPersonBoxes_
{
  using Type = TrackPersonBoxes_<ContainerAllocator>;

  explicit TrackPersonBoxes_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit TrackPersonBoxes_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _boxes_type =
    std::vector<capella_ros_msg::msg::TrackPersonBox_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::TrackPersonBox_<ContainerAllocator>>>;
  _boxes_type boxes;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__boxes(
    const std::vector<capella_ros_msg::msg::TrackPersonBox_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::TrackPersonBox_<ContainerAllocator>>> & _arg)
  {
    this->boxes = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__TrackPersonBoxes
    std::shared_ptr<capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__TrackPersonBoxes
    std::shared_ptr<capella_ros_msg::msg::TrackPersonBoxes_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TrackPersonBoxes_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->boxes != other.boxes) {
      return false;
    }
    return true;
  }
  bool operator!=(const TrackPersonBoxes_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TrackPersonBoxes_

// alias to use template instance with default allocator
using TrackPersonBoxes =
  capella_ros_msg::msg::TrackPersonBoxes_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__TRACK_PERSON_BOXES__STRUCT_HPP_
