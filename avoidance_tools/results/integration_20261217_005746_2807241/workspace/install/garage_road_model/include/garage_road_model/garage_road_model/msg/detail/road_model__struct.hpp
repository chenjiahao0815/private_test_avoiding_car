// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from garage_road_model:msg/RoadModel.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL__STRUCT_HPP_
#define GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'start_cap'
// Member 'end_cap'
#include "geometry_msgs/msg/detail/polygon__struct.hpp"
// Member 'side_a'
// Member 'side_b'
#include "garage_road_model/msg/detail/side_boundary__struct.hpp"
// Member 'centerlines'
#include "nav_msgs/msg/detail/path__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__garage_road_model__msg__RoadModel __attribute__((deprecated))
#else
# define DEPRECATED__garage_road_model__msg__RoadModel __declspec(deprecated)
#endif

namespace garage_road_model
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RoadModel_
{
  using Type = RoadModel_<ContainerAllocator>;

  explicit RoadModel_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : start_cap(_init),
    end_cap(_init),
    side_a(_init),
    side_b(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->source_index = 0ul;
    }
  }

  explicit RoadModel_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : start_cap(_alloc, _init),
    end_cap(_alloc, _init),
    side_a(_alloc, _init),
    side_b(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->source_index = 0ul;
    }
  }

  // field types and members
  using _source_index_type =
    uint32_t;
  _source_index_type source_index;
  using _start_cap_type =
    geometry_msgs::msg::Polygon_<ContainerAllocator>;
  _start_cap_type start_cap;
  using _end_cap_type =
    geometry_msgs::msg::Polygon_<ContainerAllocator>;
  _end_cap_type end_cap;
  using _side_a_type =
    garage_road_model::msg::SideBoundary_<ContainerAllocator>;
  _side_a_type side_a;
  using _side_b_type =
    garage_road_model::msg::SideBoundary_<ContainerAllocator>;
  _side_b_type side_b;
  using _centerlines_type =
    std::vector<nav_msgs::msg::Path_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nav_msgs::msg::Path_<ContainerAllocator>>>;
  _centerlines_type centerlines;

  // setters for named parameter idiom
  Type & set__source_index(
    const uint32_t & _arg)
  {
    this->source_index = _arg;
    return *this;
  }
  Type & set__start_cap(
    const geometry_msgs::msg::Polygon_<ContainerAllocator> & _arg)
  {
    this->start_cap = _arg;
    return *this;
  }
  Type & set__end_cap(
    const geometry_msgs::msg::Polygon_<ContainerAllocator> & _arg)
  {
    this->end_cap = _arg;
    return *this;
  }
  Type & set__side_a(
    const garage_road_model::msg::SideBoundary_<ContainerAllocator> & _arg)
  {
    this->side_a = _arg;
    return *this;
  }
  Type & set__side_b(
    const garage_road_model::msg::SideBoundary_<ContainerAllocator> & _arg)
  {
    this->side_b = _arg;
    return *this;
  }
  Type & set__centerlines(
    const std::vector<nav_msgs::msg::Path_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nav_msgs::msg::Path_<ContainerAllocator>>> & _arg)
  {
    this->centerlines = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    garage_road_model::msg::RoadModel_<ContainerAllocator> *;
  using ConstRawPtr =
    const garage_road_model::msg::RoadModel_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<garage_road_model::msg::RoadModel_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<garage_road_model::msg::RoadModel_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      garage_road_model::msg::RoadModel_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<garage_road_model::msg::RoadModel_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      garage_road_model::msg::RoadModel_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<garage_road_model::msg::RoadModel_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<garage_road_model::msg::RoadModel_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<garage_road_model::msg::RoadModel_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__garage_road_model__msg__RoadModel
    std::shared_ptr<garage_road_model::msg::RoadModel_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__garage_road_model__msg__RoadModel
    std::shared_ptr<garage_road_model::msg::RoadModel_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RoadModel_ & other) const
  {
    if (this->source_index != other.source_index) {
      return false;
    }
    if (this->start_cap != other.start_cap) {
      return false;
    }
    if (this->end_cap != other.end_cap) {
      return false;
    }
    if (this->side_a != other.side_a) {
      return false;
    }
    if (this->side_b != other.side_b) {
      return false;
    }
    if (this->centerlines != other.centerlines) {
      return false;
    }
    return true;
  }
  bool operator!=(const RoadModel_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RoadModel_

// alias to use template instance with default allocator
using RoadModel =
  garage_road_model::msg::RoadModel_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace garage_road_model

#endif  // GARAGE_ROAD_MODEL__MSG__DETAIL__ROAD_MODEL__STRUCT_HPP_
