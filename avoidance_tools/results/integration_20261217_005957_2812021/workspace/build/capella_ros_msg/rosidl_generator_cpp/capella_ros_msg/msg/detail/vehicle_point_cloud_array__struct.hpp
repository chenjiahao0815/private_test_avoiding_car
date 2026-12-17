// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/VehiclePointCloudArray.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD_ARRAY__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD_ARRAY__STRUCT_HPP_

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
// Member 'vehicles'
#include "capella_ros_msg/msg/detail/vehicle_point_cloud__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__VehiclePointCloudArray __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__VehiclePointCloudArray __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehiclePointCloudArray_
{
  using Type = VehiclePointCloudArray_<ContainerAllocator>;

  explicit VehiclePointCloudArray_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit VehiclePointCloudArray_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _vehicles_type =
    std::vector<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator>>>;
  _vehicles_type vehicles;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__vehicles(
    const std::vector<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<capella_ros_msg::msg::VehiclePointCloud_<ContainerAllocator>>> & _arg)
  {
    this->vehicles = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__VehiclePointCloudArray
    std::shared_ptr<capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__VehiclePointCloudArray
    std::shared_ptr<capella_ros_msg::msg::VehiclePointCloudArray_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehiclePointCloudArray_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->vehicles != other.vehicles) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehiclePointCloudArray_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehiclePointCloudArray_

// alias to use template instance with default allocator
using VehiclePointCloudArray =
  capella_ros_msg::msg::VehiclePointCloudArray_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__VEHICLE_POINT_CLOUD_ARRAY__STRUCT_HPP_
