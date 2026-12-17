// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:srv/IsCarPassable.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__STRUCT_HPP_
#define CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'robot_pose'
// Member 'car_pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.hpp"
// Member 'size'
#include "geometry_msgs/msg/detail/vector3__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__srv__IsCarPassable_Request __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__srv__IsCarPassable_Request __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct IsCarPassable_Request_
{
  using Type = IsCarPassable_Request_<ContainerAllocator>;

  explicit IsCarPassable_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : robot_pose(_init),
    car_pose(_init),
    size(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->find_parking_point = false;
    }
  }

  explicit IsCarPassable_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : robot_pose(_alloc, _init),
    car_pose(_alloc, _init),
    size(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->find_parking_point = false;
    }
  }

  // field types and members
  using _robot_pose_type =
    geometry_msgs::msg::PoseStamped_<ContainerAllocator>;
  _robot_pose_type robot_pose;
  using _car_pose_type =
    geometry_msgs::msg::PoseStamped_<ContainerAllocator>;
  _car_pose_type car_pose;
  using _size_type =
    geometry_msgs::msg::Vector3_<ContainerAllocator>;
  _size_type size;
  using _find_parking_point_type =
    bool;
  _find_parking_point_type find_parking_point;

  // setters for named parameter idiom
  Type & set__robot_pose(
    const geometry_msgs::msg::PoseStamped_<ContainerAllocator> & _arg)
  {
    this->robot_pose = _arg;
    return *this;
  }
  Type & set__car_pose(
    const geometry_msgs::msg::PoseStamped_<ContainerAllocator> & _arg)
  {
    this->car_pose = _arg;
    return *this;
  }
  Type & set__size(
    const geometry_msgs::msg::Vector3_<ContainerAllocator> & _arg)
  {
    this->size = _arg;
    return *this;
  }
  Type & set__find_parking_point(
    const bool & _arg)
  {
    this->find_parking_point = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__srv__IsCarPassable_Request
    std::shared_ptr<capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__srv__IsCarPassable_Request
    std::shared_ptr<capella_ros_msg::srv::IsCarPassable_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const IsCarPassable_Request_ & other) const
  {
    if (this->robot_pose != other.robot_pose) {
      return false;
    }
    if (this->car_pose != other.car_pose) {
      return false;
    }
    if (this->size != other.size) {
      return false;
    }
    if (this->find_parking_point != other.find_parking_point) {
      return false;
    }
    return true;
  }
  bool operator!=(const IsCarPassable_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct IsCarPassable_Request_

// alias to use template instance with default allocator
using IsCarPassable_Request =
  capella_ros_msg::srv::IsCarPassable_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace capella_ros_msg


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__srv__IsCarPassable_Response __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__srv__IsCarPassable_Response __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct IsCarPassable_Response_
{
  using Type = IsCarPassable_Response_<ContainerAllocator>;

  explicit IsCarPassable_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->is_car_passable = false;
    }
  }

  explicit IsCarPassable_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->is_car_passable = false;
    }
  }

  // field types and members
  using _is_car_passable_type =
    bool;
  _is_car_passable_type is_car_passable;

  // setters for named parameter idiom
  Type & set__is_car_passable(
    const bool & _arg)
  {
    this->is_car_passable = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__srv__IsCarPassable_Response
    std::shared_ptr<capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__srv__IsCarPassable_Response
    std::shared_ptr<capella_ros_msg::srv::IsCarPassable_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const IsCarPassable_Response_ & other) const
  {
    if (this->is_car_passable != other.is_car_passable) {
      return false;
    }
    return true;
  }
  bool operator!=(const IsCarPassable_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct IsCarPassable_Response_

// alias to use template instance with default allocator
using IsCarPassable_Response =
  capella_ros_msg::srv::IsCarPassable_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace capella_ros_msg

namespace capella_ros_msg
{

namespace srv
{

struct IsCarPassable
{
  using Request = capella_ros_msg::srv::IsCarPassable_Request;
  using Response = capella_ros_msg::srv::IsCarPassable_Response;
};

}  // namespace srv

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__STRUCT_HPP_
