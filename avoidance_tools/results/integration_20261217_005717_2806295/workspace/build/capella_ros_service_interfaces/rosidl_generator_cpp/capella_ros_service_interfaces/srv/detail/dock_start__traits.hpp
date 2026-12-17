// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_service_interfaces:srv/DockStart.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__DOCK_START__TRAITS_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__DOCK_START__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_service_interfaces/srv/detail/dock_start__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'delta'
#include "geometry_msgs/msg/detail/pose__traits.hpp"

namespace capella_ros_service_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const DockStart_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: mac
  {
    out << "mac: ";
    rosidl_generator_traits::value_to_yaml(msg.mac, out);
    out << ", ";
  }

  // member: marker
  {
    out << "marker: ";
    rosidl_generator_traits::value_to_yaml(msg.marker, out);
    out << ", ";
  }

  // member: protocol
  {
    out << "protocol: ";
    rosidl_generator_traits::value_to_yaml(msg.protocol, out);
    out << ", ";
  }

  // member: delta
  {
    out << "delta: ";
    to_flow_style_yaml(msg.delta, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DockStart_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: mac
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mac: ";
    rosidl_generator_traits::value_to_yaml(msg.mac, out);
    out << "\n";
  }

  // member: marker
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "marker: ";
    rosidl_generator_traits::value_to_yaml(msg.marker, out);
    out << "\n";
  }

  // member: protocol
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "protocol: ";
    rosidl_generator_traits::value_to_yaml(msg.protocol, out);
    out << "\n";
  }

  // member: delta
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "delta:\n";
    to_block_style_yaml(msg.delta, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DockStart_Request & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_service_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_service_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_service_interfaces::srv::DockStart_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_service_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_service_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_service_interfaces::srv::DockStart_Request & msg)
{
  return capella_ros_service_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_service_interfaces::srv::DockStart_Request>()
{
  return "capella_ros_service_interfaces::srv::DockStart_Request";
}

template<>
inline const char * name<capella_ros_service_interfaces::srv::DockStart_Request>()
{
  return "capella_ros_service_interfaces/srv/DockStart_Request";
}

template<>
struct has_fixed_size<capella_ros_service_interfaces::srv::DockStart_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_service_interfaces::srv::DockStart_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_service_interfaces::srv::DockStart_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace capella_ros_service_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const DockStart_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: code
  {
    out << "code: ";
    rosidl_generator_traits::value_to_yaml(msg.code, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DockStart_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "code: ";
    rosidl_generator_traits::value_to_yaml(msg.code, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DockStart_Response & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_service_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_service_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_service_interfaces::srv::DockStart_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_service_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_service_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_service_interfaces::srv::DockStart_Response & msg)
{
  return capella_ros_service_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_service_interfaces::srv::DockStart_Response>()
{
  return "capella_ros_service_interfaces::srv::DockStart_Response";
}

template<>
inline const char * name<capella_ros_service_interfaces::srv::DockStart_Response>()
{
  return "capella_ros_service_interfaces/srv/DockStart_Response";
}

template<>
struct has_fixed_size<capella_ros_service_interfaces::srv::DockStart_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_service_interfaces::srv::DockStart_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_service_interfaces::srv::DockStart_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<capella_ros_service_interfaces::srv::DockStart>()
{
  return "capella_ros_service_interfaces::srv::DockStart";
}

template<>
inline const char * name<capella_ros_service_interfaces::srv::DockStart>()
{
  return "capella_ros_service_interfaces/srv/DockStart";
}

template<>
struct has_fixed_size<capella_ros_service_interfaces::srv::DockStart>
  : std::integral_constant<
    bool,
    has_fixed_size<capella_ros_service_interfaces::srv::DockStart_Request>::value &&
    has_fixed_size<capella_ros_service_interfaces::srv::DockStart_Response>::value
  >
{
};

template<>
struct has_bounded_size<capella_ros_service_interfaces::srv::DockStart>
  : std::integral_constant<
    bool,
    has_bounded_size<capella_ros_service_interfaces::srv::DockStart_Request>::value &&
    has_bounded_size<capella_ros_service_interfaces::srv::DockStart_Response>::value
  >
{
};

template<>
struct is_service<capella_ros_service_interfaces::srv::DockStart>
  : std::true_type
{
};

template<>
struct is_service_request<capella_ros_service_interfaces::srv::DockStart_Request>
  : std::true_type
{
};

template<>
struct is_service_response<capella_ros_service_interfaces::srv::DockStart_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__DOCK_START__TRAITS_HPP_
