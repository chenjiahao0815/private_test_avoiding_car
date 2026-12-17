// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:msg/SingleRecognition.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__STRUCT_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'image'
#include "sensor_msgs/msg/detail/image__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__msg__SingleRecognition __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__msg__SingleRecognition __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SingleRecognition_
{
  using Type = SingleRecognition_<ContainerAllocator>;

  explicit SingleRecognition_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : image(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->class_id = 0;
      this->uuid = "";
      this->left_cord_x = 0;
      this->left_cord_y = 0;
      this->right_cord_x = 0;
      this->right_cord_y = 0;
    }
  }

  explicit SingleRecognition_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : uuid(_alloc),
    image(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->class_id = 0;
      this->uuid = "";
      this->left_cord_x = 0;
      this->left_cord_y = 0;
      this->right_cord_x = 0;
      this->right_cord_y = 0;
    }
  }

  // field types and members
  using _class_id_type =
    uint8_t;
  _class_id_type class_id;
  using _uuid_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _uuid_type uuid;
  using _image_type =
    sensor_msgs::msg::Image_<ContainerAllocator>;
  _image_type image;
  using _left_cord_x_type =
    int16_t;
  _left_cord_x_type left_cord_x;
  using _left_cord_y_type =
    int16_t;
  _left_cord_y_type left_cord_y;
  using _right_cord_x_type =
    int16_t;
  _right_cord_x_type right_cord_x;
  using _right_cord_y_type =
    int16_t;
  _right_cord_y_type right_cord_y;

  // setters for named parameter idiom
  Type & set__class_id(
    const uint8_t & _arg)
  {
    this->class_id = _arg;
    return *this;
  }
  Type & set__uuid(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->uuid = _arg;
    return *this;
  }
  Type & set__image(
    const sensor_msgs::msg::Image_<ContainerAllocator> & _arg)
  {
    this->image = _arg;
    return *this;
  }
  Type & set__left_cord_x(
    const int16_t & _arg)
  {
    this->left_cord_x = _arg;
    return *this;
  }
  Type & set__left_cord_y(
    const int16_t & _arg)
  {
    this->left_cord_y = _arg;
    return *this;
  }
  Type & set__right_cord_x(
    const int16_t & _arg)
  {
    this->right_cord_x = _arg;
    return *this;
  }
  Type & set__right_cord_y(
    const int16_t & _arg)
  {
    this->right_cord_y = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t FIRE =
    0u;
  static constexpr uint8_t SHIT =
    1u;

  // pointer types
  using RawPtr =
    capella_ros_msg::msg::SingleRecognition_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::msg::SingleRecognition_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::SingleRecognition_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::msg::SingleRecognition_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__msg__SingleRecognition
    std::shared_ptr<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__msg__SingleRecognition
    std::shared_ptr<capella_ros_msg::msg::SingleRecognition_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SingleRecognition_ & other) const
  {
    if (this->class_id != other.class_id) {
      return false;
    }
    if (this->uuid != other.uuid) {
      return false;
    }
    if (this->image != other.image) {
      return false;
    }
    if (this->left_cord_x != other.left_cord_x) {
      return false;
    }
    if (this->left_cord_y != other.left_cord_y) {
      return false;
    }
    if (this->right_cord_x != other.right_cord_x) {
      return false;
    }
    if (this->right_cord_y != other.right_cord_y) {
      return false;
    }
    return true;
  }
  bool operator!=(const SingleRecognition_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SingleRecognition_

// alias to use template instance with default allocator
using SingleRecognition =
  capella_ros_msg::msg::SingleRecognition_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SingleRecognition_<ContainerAllocator>::FIRE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SingleRecognition_<ContainerAllocator>::SHIT;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__STRUCT_HPP_
