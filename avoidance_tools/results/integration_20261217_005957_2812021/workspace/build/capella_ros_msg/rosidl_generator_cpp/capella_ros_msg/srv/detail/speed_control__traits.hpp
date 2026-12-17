// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:srv/SpeedControl.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__TRAITS_HPP_
#define CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/srv/detail/speed_control__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace capella_ros_msg
{

namespace srv
{

inline void to_flow_style_yaml(
  const SpeedControl_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: linear
  {
    out << "linear: ";
    rosidl_generator_traits::value_to_yaml(msg.linear, out);
    out << ", ";
  }

  // member: use_acc
  {
    out << "use_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.use_acc, out);
    out << ", ";
  }

  // member: acc
  {
    out << "acc: ";
    rosidl_generator_traits::value_to_yaml(msg.acc, out);
    out << ", ";
  }

  // member: start
  {
    out << "start: ";
    rosidl_generator_traits::value_to_yaml(msg.start, out);
    out << ", ";
  }

  // member: end
  {
    out << "end: ";
    rosidl_generator_traits::value_to_yaml(msg.end, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SpeedControl_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: linear
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "linear: ";
    rosidl_generator_traits::value_to_yaml(msg.linear, out);
    out << "\n";
  }

  // member: use_acc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "use_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.use_acc, out);
    out << "\n";
  }

  // member: acc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acc: ";
    rosidl_generator_traits::value_to_yaml(msg.acc, out);
    out << "\n";
  }

  // member: start
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "start: ";
    rosidl_generator_traits::value_to_yaml(msg.start, out);
    out << "\n";
  }

  // member: end
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "end: ";
    rosidl_generator_traits::value_to_yaml(msg.end, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SpeedControl_Request & msg, bool use_flow_style = false)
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
  const capella_ros_msg::srv::SpeedControl_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::srv::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::srv::SpeedControl_Request & msg)
{
  return capella_ros_msg::srv::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::srv::SpeedControl_Request>()
{
  return "capella_ros_msg::srv::SpeedControl_Request";
}

template<>
inline const char * name<capella_ros_msg::srv::SpeedControl_Request>()
{
  return "capella_ros_msg/srv/SpeedControl_Request";
}

template<>
struct has_fixed_size<capella_ros_msg::srv::SpeedControl_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<capella_ros_msg::srv::SpeedControl_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<capella_ros_msg::srv::SpeedControl_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace capella_ros_msg
{

namespace srv
{

inline void to_flow_style_yaml(
  const SpeedControl_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: reason
  {
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
    out << ", ";
  }

  // member: time
  {
    out << "time: ";
    rosidl_generator_traits::value_to_yaml(msg.time, out);
    out << ", ";
  }

  // member: dist
  {
    out << "dist: ";
    rosidl_generator_traits::value_to_yaml(msg.dist, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SpeedControl_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: reason
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
    out << "\n";
  }

  // member: time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "time: ";
    rosidl_generator_traits::value_to_yaml(msg.time, out);
    out << "\n";
  }

  // member: dist
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dist: ";
    rosidl_generator_traits::value_to_yaml(msg.dist, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SpeedControl_Response & msg, bool use_flow_style = false)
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
  const capella_ros_msg::srv::SpeedControl_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::srv::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::srv::SpeedControl_Response & msg)
{
  return capella_ros_msg::srv::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::srv::SpeedControl_Response>()
{
  return "capella_ros_msg::srv::SpeedControl_Response";
}

template<>
inline const char * name<capella_ros_msg::srv::SpeedControl_Response>()
{
  return "capella_ros_msg/srv/SpeedControl_Response";
}

template<>
struct has_fixed_size<capella_ros_msg::srv::SpeedControl_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::srv::SpeedControl_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::srv::SpeedControl_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<capella_ros_msg::srv::SpeedControl>()
{
  return "capella_ros_msg::srv::SpeedControl";
}

template<>
inline const char * name<capella_ros_msg::srv::SpeedControl>()
{
  return "capella_ros_msg/srv/SpeedControl";
}

template<>
struct has_fixed_size<capella_ros_msg::srv::SpeedControl>
  : std::integral_constant<
    bool,
    has_fixed_size<capella_ros_msg::srv::SpeedControl_Request>::value &&
    has_fixed_size<capella_ros_msg::srv::SpeedControl_Response>::value
  >
{
};

template<>
struct has_bounded_size<capella_ros_msg::srv::SpeedControl>
  : std::integral_constant<
    bool,
    has_bounded_size<capella_ros_msg::srv::SpeedControl_Request>::value &&
    has_bounded_size<capella_ros_msg::srv::SpeedControl_Response>::value
  >
{
};

template<>
struct is_service<capella_ros_msg::srv::SpeedControl>
  : std::true_type
{
};

template<>
struct is_service_request<capella_ros_msg::srv::SpeedControl_Request>
  : std::true_type
{
};

template<>
struct is_service_response<capella_ros_msg::srv::SpeedControl_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__SRV__DETAIL__SPEED_CONTROL__TRAITS_HPP_
