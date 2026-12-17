// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/VehiclePointCloud.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'point_cloud'
#include "sensor_msgs/msg/detail/point_cloud2__struct.hpp"
// Member 'speed'
#include "geometry_msgs/msg/detail/twist_stamped__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__VehiclePointCloud __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__VehiclePointCloud __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehiclePointCloud_
{
  using Type = VehiclePointCloud_<ContainerAllocator>;

  explicit VehiclePointCloud_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : point_cloud(_init),
    speed(_init)
  {
    (void)_init;
  }

  explicit VehiclePointCloud_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : point_cloud(_alloc, _init),
    speed(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _point_cloud_type =
    sensor_msgs::msg::PointCloud2_<ContainerAllocator>;
  _point_cloud_type point_cloud;
  using _speed_type =
    geometry_msgs::msg::TwistStamped_<ContainerAllocator>;
  _speed_type speed;

  // setters for named parameter idiom
  Type & set__point_cloud(
    const sensor_msgs::msg::PointCloud2_<ContainerAllocator> & _arg)
  {
    this->point_cloud = _arg;
    return *this;
  }
  Type & set__speed(
    const geometry_msgs::msg::TwistStamped_<ContainerAllocator> & _arg)
  {
    this->speed = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__VehiclePointCloud
    std::shared_ptr<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__VehiclePointCloud
    std::shared_ptr<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehiclePointCloud_ & other) const
  {
    if (this->point_cloud != other.point_cloud) {
      return false;
    }
    if (this->speed != other.speed) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehiclePointCloud_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehiclePointCloud_

// alias to use template instance with default allocator
using VehiclePointCloud =
  capella_ros_msg::msg::VehiclePointCloud_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD__STRUCT_HPP_
