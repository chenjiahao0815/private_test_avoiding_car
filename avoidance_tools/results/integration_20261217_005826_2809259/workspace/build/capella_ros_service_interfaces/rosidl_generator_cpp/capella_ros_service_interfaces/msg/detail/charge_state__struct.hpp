// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_service_interfaces:msg/ChargeState.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__CHARGE_STATE__STRUCT_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__CHARGE_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__capella_ros_service_interfaces__msg__ChargeState __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_service_interfaces__msg__ChargeState __declspec(deprecated)
#endif

namespace capella_ros_service_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ChargeState_
{
  using Type = ChargeState_<ContainerAllocator>;

  explicit ChargeState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pid = "";
      this->has_contact = false;
      this->is_charging = false;
      this->is_docking = false;
      this->is_waterflooding = false;
      this->water_mode = "";
      this->manual_enable_stu = false;
      this->fault_stu = "";
      this->left_dis_sensor = 0l;
      this->right_dis_sensor = 0l;
      this->switch_stu = "";
    }
  }

  explicit ChargeState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pid(_alloc),
    water_mode(_alloc),
    fault_stu(_alloc),
    switch_stu(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pid = "";
      this->has_contact = false;
      this->is_charging = false;
      this->is_docking = false;
      this->is_waterflooding = false;
      this->water_mode = "";
      this->manual_enable_stu = false;
      this->fault_stu = "";
      this->left_dis_sensor = 0l;
      this->right_dis_sensor = 0l;
      this->switch_stu = "";
    }
  }

  // field types and members
  using _pid_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _pid_type pid;
  using _has_contact_type =
    bool;
  _has_contact_type has_contact;
  using _is_charging_type =
    bool;
  _is_charging_type is_charging;
  using _is_docking_type =
    bool;
  _is_docking_type is_docking;
  using _is_waterflooding_type =
    bool;
  _is_waterflooding_type is_waterflooding;
  using _water_mode_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _water_mode_type water_mode;
  using _manual_enable_stu_type =
    bool;
  _manual_enable_stu_type manual_enable_stu;
  using _fault_stu_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _fault_stu_type fault_stu;
  using _left_dis_sensor_type =
    int32_t;
  _left_dis_sensor_type left_dis_sensor;
  using _right_dis_sensor_type =
    int32_t;
  _right_dis_sensor_type right_dis_sensor;
  using _switch_stu_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _switch_stu_type switch_stu;

  // setters for named parameter idiom
  Type & set__pid(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->pid = _arg;
    return *this;
  }
  Type & set__has_contact(
    const bool & _arg)
  {
    this->has_contact = _arg;
    return *this;
  }
  Type & set__is_charging(
    const bool & _arg)
  {
    this->is_charging = _arg;
    return *this;
  }
  Type & set__is_docking(
    const bool & _arg)
  {
    this->is_docking = _arg;
    return *this;
  }
  Type & set__is_waterflooding(
    const bool & _arg)
  {
    this->is_waterflooding = _arg;
    return *this;
  }
  Type & set__water_mode(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->water_mode = _arg;
    return *this;
  }
  Type & set__manual_enable_stu(
    const bool & _arg)
  {
    this->manual_enable_stu = _arg;
    return *this;
  }
  Type & set__fault_stu(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->fault_stu = _arg;
    return *this;
  }
  Type & set__left_dis_sensor(
    const int32_t & _arg)
  {
    this->left_dis_sensor = _arg;
    return *this;
  }
  Type & set__right_dis_sensor(
    const int32_t & _arg)
  {
    this->right_dis_sensor = _arg;
    return *this;
  }
  Type & set__switch_stu(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->switch_stu = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_service_interfaces__msg__ChargeState
    std::shared_ptr<capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_service_interfaces__msg__ChargeState
    std::shared_ptr<capella_ros_service_interfaces::msg::ChargeState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ChargeState_ & other) const
  {
    if (this->pid != other.pid) {
      return false;
    }
    if (this->has_contact != other.has_contact) {
      return false;
    }
    if (this->is_charging != other.is_charging) {
      return false;
    }
    if (this->is_docking != other.is_docking) {
      return false;
    }
    if (this->is_waterflooding != other.is_waterflooding) {
      return false;
    }
    if (this->water_mode != other.water_mode) {
      return false;
    }
    if (this->manual_enable_stu != other.manual_enable_stu) {
      return false;
    }
    if (this->fault_stu != other.fault_stu) {
      return false;
    }
    if (this->left_dis_sensor != other.left_dis_sensor) {
      return false;
    }
    if (this->right_dis_sensor != other.right_dis_sensor) {
      return false;
    }
    if (this->switch_stu != other.switch_stu) {
      return false;
    }
    return true;
  }
  bool operator!=(const ChargeState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ChargeState_

// alias to use template instance with default allocator
using ChargeState =
  capella_ros_service_interfaces::msg::ChargeState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__MSG__DETAIL__CHARGE_STATE__STRUCT_HPP_
