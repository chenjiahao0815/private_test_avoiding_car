// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:srv/IsCarPassable.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__TRAITS_HPP_
#define CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/srv/detail/is_car_passable__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'robot_pose'
// Member 'car_pose'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"
// Member 'size'
#include "geometry_msgs/msg/detail/vector3__traits.hpp"

namespace capella_ros_msg
{

namespace srv
{

inline void to_flow_style_yaml(
  const IsCarPassable_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: robot_pose
  {
    out << "robot_pose: ";
    to_flow_style_yaml(msg.robot_pose, out);
    out << ", ";
  }

  // member: car_pose
  {
    out << "car_pose: ";
    to_flow_style_yaml(msg.car_pose, out);
    out << ", ";
  }

  // member: size
  {
    out << "size: ";
    to_flow_style_yaml(msg.size, out);
    out << ", ";
  }

  // member: find_parking_point
  {
    out << "find_parking_point: ";
    rosidl_generator_traits::value_to_yaml(msg.find_parking_point, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const IsCarPassable_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: robot_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "robot_pose:\n";
    to_block_style_yaml(msg.robot_pose, out, indentation + 2);
  }

  // member: car_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "car_pose:\n";
    to_block_style_yaml(msg.car_pose, out, indentation + 2);
  }

  // member: size
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "size:\n";
    to_block_style_yaml(msg.size, out, indentation + 2);
  }

  // member: find_parking_point
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "find_parking_point: ";
    rosidl_generator_traits::value_to_yaml(msg.find_parking_point, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const IsCarPassable_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::srv::IsCarPassable_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::srv::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::srv::IsCarPassable_Request & msg)
{
  return capella_ros_msg::srv::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::srv::IsCarPassable_Request>()
{
  return "capella_ros_msg::srv::IsCarPassable_Request";
}

template<>
inline const char * name<capella_ros_msg::srv::IsCarPassable_Request>()
{
  return "capella_ros_msg/srv/IsCarPassable_Request";
}

template<>
struct has_fixed_size<capella_ros_msg::srv::IsCarPassable_Request>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::PoseStamped>::value && has_fixed_size<geometry_msgs::msg::Vector3>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::srv::IsCarPassable_Request>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::PoseStamped>::value && has_bounded_size<geometry_msgs::msg::Vector3>::value> {};

template<>
struct is_message<capella_ros_msg::srv::IsCarPassable_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace capella_ros_msg
{

namespace srv
{

inline void to_flow_style_yaml(
  const IsCarPassable_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: is_car_passable
  {
    out << "is_car_passable: ";
    rosidl_generator_traits::value_to_yaml(msg.is_car_passable, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const IsCarPassable_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: is_car_passable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_car_passable: ";
    rosidl_generator_traits::value_to_yaml(msg.is_car_passable, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const IsCarPassable_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::srv::IsCarPassable_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::srv::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::srv::IsCarPassable_Response & msg)
{
  return capella_ros_msg::srv::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::srv::IsCarPassable_Response>()
{
  return "capella_ros_msg::srv::IsCarPassable_Response";
}

template<>
inline const char * name<capella_ros_msg::srv::IsCarPassable_Response>()
{
  return "capella_ros_msg/srv/IsCarPassable_Response";
}

template<>
struct has_fixed_size<capella_ros_msg::srv::IsCarPassable_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<capella_ros_msg::srv::IsCarPassable_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<capella_ros_msg::srv::IsCarPassable_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<capella_ros_msg::srv::IsCarPassable>()
{
  return "capella_ros_msg::srv::IsCarPassable";
}

template<>
inline const char * name<capella_ros_msg::srv::IsCarPassable>()
{
  return "capella_ros_msg/srv/IsCarPassable";
}

template<>
struct has_fixed_size<capella_ros_msg::srv::IsCarPassable>
  : std::integral_constant<
    bool,
    has_fixed_size<capella_ros_msg::srv::IsCarPassable_Request>::value &&
    has_fixed_size<capella_ros_msg::srv::IsCarPassable_Response>::value
  >
{
};

template<>
struct has_bounded_size<capella_ros_msg::srv::IsCarPassable>
  : std::integral_constant<
    bool,
    has_bounded_size<capella_ros_msg::srv::IsCarPassable_Request>::value &&
    has_bounded_size<capella_ros_msg::srv::IsCarPassable_Response>::value
  >
{
};

template<>
struct is_service<capella_ros_msg::srv::IsCarPassable>
  : std::true_type
{
};

template<>
struct is_service_request<capella_ros_msg::srv::IsCarPassable_Request>
  : std::true_type
{
};

template<>
struct is_service_response<capella_ros_msg::srv::IsCarPassable_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__SRV__DETAIL__IS_CAR_PASSABLE__TRAITS_HPP_
