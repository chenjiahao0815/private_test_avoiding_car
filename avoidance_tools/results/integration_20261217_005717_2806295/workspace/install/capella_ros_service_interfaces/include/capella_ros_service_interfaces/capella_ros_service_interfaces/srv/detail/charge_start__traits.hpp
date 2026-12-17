// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_service_interfaces:srv/ChargeStart.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__CHARGE_START__TRAITS_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__CHARGE_START__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_service_interfaces/srv/detail/charge_start__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace capella_ros_service_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ChargeStart_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ChargeStart_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ChargeStart_Request & msg, bool use_flow_style = false)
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
  const capella_ros_service_interfaces::srv::ChargeStart_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_service_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_service_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_service_interfaces::srv::ChargeStart_Request & msg)
{
  return capella_ros_service_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_service_interfaces::srv::ChargeStart_Request>()
{
  return "capella_ros_service_interfaces::srv::ChargeStart_Request";
}

template<>
inline const char * name<capella_ros_service_interfaces::srv::ChargeStart_Request>()
{
  return "capella_ros_service_interfaces/srv/ChargeStart_Request";
}

template<>
struct has_fixed_size<capella_ros_service_interfaces::srv::ChargeStart_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<capella_ros_service_interfaces::srv::ChargeStart_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<capella_ros_service_interfaces::srv::ChargeStart_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace capella_ros_service_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ChargeStart_Response & msg,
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
  const ChargeStart_Response & msg,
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

inline std::string to_yaml(const ChargeStart_Response & msg, bool use_flow_style = false)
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
  const capella_ros_service_interfaces::srv::ChargeStart_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_service_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_service_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_service_interfaces::srv::ChargeStart_Response & msg)
{
  return capella_ros_service_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_service_interfaces::srv::ChargeStart_Response>()
{
  return "capella_ros_service_interfaces::srv::ChargeStart_Response";
}

template<>
inline const char * name<capella_ros_service_interfaces::srv::ChargeStart_Response>()
{
  return "capella_ros_service_interfaces/srv/ChargeStart_Response";
}

template<>
struct has_fixed_size<capella_ros_service_interfaces::srv::ChargeStart_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_service_interfaces::srv::ChargeStart_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_service_interfaces::srv::ChargeStart_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<capella_ros_service_interfaces::srv::ChargeStart>()
{
  return "capella_ros_service_interfaces::srv::ChargeStart";
}

template<>
inline const char * name<capella_ros_service_interfaces::srv::ChargeStart>()
{
  return "capella_ros_service_interfaces/srv/ChargeStart";
}

template<>
struct has_fixed_size<capella_ros_service_interfaces::srv::ChargeStart>
  : std::integral_constant<
    bool,
    has_fixed_size<capella_ros_service_interfaces::srv::ChargeStart_Request>::value &&
    has_fixed_size<capella_ros_service_interfaces::srv::ChargeStart_Response>::value
  >
{
};

template<>
struct has_bounded_size<capella_ros_service_interfaces::srv::ChargeStart>
  : std::integral_constant<
    bool,
    has_bounded_size<capella_ros_service_interfaces::srv::ChargeStart_Request>::value &&
    has_bounded_size<capella_ros_service_interfaces::srv::ChargeStart_Response>::value
  >
{
};

template<>
struct is_service<capella_ros_service_interfaces::srv::ChargeStart>
  : std::true_type
{
};

template<>
struct is_service_request<capella_ros_service_interfaces::srv::ChargeStart_Request>
  : std::true_type
{
};

template<>
struct is_service_response<capella_ros_service_interfaces::srv::ChargeStart_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__SRV__DETAIL__CHARGE_START__TRAITS_HPP_
