// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/PolygonsWithId.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__POLYGONS_WITH_ID__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__POLYGONS_WITH_ID__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'polygons'
#include "capella_ros_msg/msg/detail/polygon_with_id__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__PolygonsWithId __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__PolygonsWithId __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PolygonsWithId_
{
  using Type = PolygonsWithId_<ContainerAllocator>;

  explicit PolygonsWithId_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit PolygonsWithId_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _polygons_type =
    std::vector<capella_ros_msg::msg::PolygonWithId_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::PolygonWithId_<ContainerAllocator>>>;
  _polygons_type polygons;

  // setters for named parameter idiom
  Type & set__polygons(
    const std::vector<capella_ros_msg::msg::PolygonWithId_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::PolygonWithId_<ContainerAllocator>>> & _arg)
  {
    this->polygons = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__PolygonsWithId
    std::shared_ptr<capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__PolygonsWithId
    std::shared_ptr<capella_ros_msg::msg::PolygonsWithId_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PolygonsWithId_ & other) const
  {
    if (this->polygons != other.polygons) {
      return false;
    }
    return true;
  }
  bool operator!=(const PolygonsWithId_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PolygonsWithId_

// alias to use template instance with default allocator
using PolygonsWithId =
  capella_ros_msg::msg::PolygonsWithId_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__POLYGONS_WITH_ID__STRUCT_HPP_
