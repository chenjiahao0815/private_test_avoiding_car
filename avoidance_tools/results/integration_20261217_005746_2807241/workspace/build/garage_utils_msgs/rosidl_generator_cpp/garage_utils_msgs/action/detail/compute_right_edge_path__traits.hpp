// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from garage_utils_msgs:action/ComputeRightEdgePath.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__ACTION__DETAIL__COMPUTE_RIGHT_EDGE_PATH__TRAITS_HPP_
#define GARAGE_UTILS_MSGS__ACTION__DETAIL__COMPUTE_RIGHT_EDGE_PATH__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "garage_utils_msgs/action/detail/compute_right_edge_path__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'polygons'
#include "geometry_msgs/msg/detail/polygon__traits.hpp"
// Member 'car_pose'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace garage_utils_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const ComputeRightEdgePath_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: polygons
  {
    if (msg.polygons.size() == 0) {
      out << "polygons: []";
    } else {
      out << "polygons: [";
      size_t pending_items = msg.polygons.size();
      for (auto item : msg.polygons) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: car_pose
  {
    out << "car_pose: ";
    to_flow_style_yaml(msg.car_pose, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeRightEdgePath_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: polygons
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.polygons.size() == 0) {
      out << "polygons: []\n";
    } else {
      out << "polygons:\n";
      for (auto item : msg.polygons) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: car_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "car_pose:\n";
    to_block_style_yaml(msg.car_pose, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeRightEdgePath_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace garage_utils_msgs

namespace rosidl_generator_traits
{

[[deprecated("use garage_utils_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const garage_utils_msgs::action::ComputeRightEdgePath_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::action::ComputeRightEdgePath_Goal & msg)
{
  return garage_utils_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::action::ComputeRightEdgePath_Goal>()
{
  return "garage_utils_msgs::action::ComputeRightEdgePath_Goal";
}

template<>
inline const char * name<garage_utils_msgs::action::ComputeRightEdgePath_Goal>()
{
  return "garage_utils_msgs/action/ComputeRightEdgePath_Goal";
}

template<>
struct has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<garage_utils_msgs::action::ComputeRightEdgePath_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'path'
#include "nav_msgs/msg/detail/path__traits.hpp"
// Member 'poses'
// already included above
// #include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace garage_utils_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const ComputeRightEdgePath_Result & msg,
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

  // member: path
  {
    out << "path: ";
    to_flow_style_yaml(msg.path, out);
    out << ", ";
  }

  // member: poses
  {
    if (msg.poses.size() == 0) {
      out << "poses: []";
    } else {
      out << "poses: [";
      size_t pending_items = msg.poses.size();
      for (auto item : msg.poses) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeRightEdgePath_Result & msg,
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

  // member: path
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "path:\n";
    to_block_style_yaml(msg.path, out, indentation + 2);
  }

  // member: poses
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.poses.size() == 0) {
      out << "poses: []\n";
    } else {
      out << "poses:\n";
      for (auto item : msg.poses) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeRightEdgePath_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace garage_utils_msgs

namespace rosidl_generator_traits
{

[[deprecated("use garage_utils_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const garage_utils_msgs::action::ComputeRightEdgePath_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::action::ComputeRightEdgePath_Result & msg)
{
  return garage_utils_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::action::ComputeRightEdgePath_Result>()
{
  return "garage_utils_msgs::action::ComputeRightEdgePath_Result";
}

template<>
inline const char * name<garage_utils_msgs::action::ComputeRightEdgePath_Result>()
{
  return "garage_utils_msgs/action/ComputeRightEdgePath_Result";
}

template<>
struct has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<garage_utils_msgs::action::ComputeRightEdgePath_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace garage_utils_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const ComputeRightEdgePath_Feedback & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeRightEdgePath_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeRightEdgePath_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace garage_utils_msgs

namespace rosidl_generator_traits
{

[[deprecated("use garage_utils_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const garage_utils_msgs::action::ComputeRightEdgePath_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::action::ComputeRightEdgePath_Feedback & msg)
{
  return garage_utils_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::action::ComputeRightEdgePath_Feedback>()
{
  return "garage_utils_msgs::action::ComputeRightEdgePath_Feedback";
}

template<>
inline const char * name<garage_utils_msgs::action::ComputeRightEdgePath_Feedback>()
{
  return "garage_utils_msgs/action/ComputeRightEdgePath_Feedback";
}

template<>
struct has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<garage_utils_msgs::action::ComputeRightEdgePath_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "garage_utils_msgs/action/detail/compute_right_edge_path__traits.hpp"

namespace garage_utils_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const ComputeRightEdgePath_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeRightEdgePath_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeRightEdgePath_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace garage_utils_msgs

namespace rosidl_generator_traits
{

[[deprecated("use garage_utils_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request & msg)
{
  return garage_utils_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request>()
{
  return "garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request";
}

template<>
inline const char * name<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request>()
{
  return "garage_utils_msgs/action/ComputeRightEdgePath_SendGoal_Request";
}

template<>
struct has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace garage_utils_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const ComputeRightEdgePath_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeRightEdgePath_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeRightEdgePath_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace garage_utils_msgs

namespace rosidl_generator_traits
{

[[deprecated("use garage_utils_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response & msg)
{
  return garage_utils_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response>()
{
  return "garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response";
}

template<>
inline const char * name<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response>()
{
  return "garage_utils_msgs/action/ComputeRightEdgePath_SendGoal_Response";
}

template<>
struct has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal>()
{
  return "garage_utils_msgs::action::ComputeRightEdgePath_SendGoal";
}

template<>
inline const char * name<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal>()
{
  return "garage_utils_msgs/action/ComputeRightEdgePath_SendGoal";
}

template<>
struct has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request>::value &&
    has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request>::value &&
    has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace garage_utils_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const ComputeRightEdgePath_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeRightEdgePath_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeRightEdgePath_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace garage_utils_msgs

namespace rosidl_generator_traits
{

[[deprecated("use garage_utils_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request & msg)
{
  return garage_utils_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request>()
{
  return "garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request";
}

template<>
inline const char * name<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request>()
{
  return "garage_utils_msgs/action/ComputeRightEdgePath_GetResult_Request";
}

template<>
struct has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "garage_utils_msgs/action/detail/compute_right_edge_path__traits.hpp"

namespace garage_utils_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const ComputeRightEdgePath_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeRightEdgePath_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeRightEdgePath_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace garage_utils_msgs

namespace rosidl_generator_traits
{

[[deprecated("use garage_utils_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response & msg)
{
  return garage_utils_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response>()
{
  return "garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response";
}

template<>
inline const char * name<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response>()
{
  return "garage_utils_msgs/action/ComputeRightEdgePath_GetResult_Response";
}

template<>
struct has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_Result>::value> {};

template<>
struct has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_Result>::value> {};

template<>
struct is_message<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<garage_utils_msgs::action::ComputeRightEdgePath_GetResult>()
{
  return "garage_utils_msgs::action::ComputeRightEdgePath_GetResult";
}

template<>
inline const char * name<garage_utils_msgs::action::ComputeRightEdgePath_GetResult>()
{
  return "garage_utils_msgs/action/ComputeRightEdgePath_GetResult";
}

template<>
struct has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request>::value &&
    has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request>::value &&
    has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response>::value
  >
{
};

template<>
struct is_service<garage_utils_msgs::action::ComputeRightEdgePath_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "garage_utils_msgs/action/detail/compute_right_edge_path__traits.hpp"

namespace garage_utils_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const ComputeRightEdgePath_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ComputeRightEdgePath_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ComputeRightEdgePath_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace garage_utils_msgs

namespace rosidl_generator_traits
{

[[deprecated("use garage_utils_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  garage_utils_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use garage_utils_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage & msg)
{
  return garage_utils_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage>()
{
  return "garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage";
}

template<>
inline const char * name<garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage>()
{
  return "garage_utils_msgs/action/ComputeRightEdgePath_FeedbackMessage";
}

template<>
struct has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<garage_utils_msgs::action::ComputeRightEdgePath_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<garage_utils_msgs::action::ComputeRightEdgePath_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<garage_utils_msgs::action::ComputeRightEdgePath>
  : std::true_type
{
};

template<>
struct is_action_goal<garage_utils_msgs::action::ComputeRightEdgePath_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<garage_utils_msgs::action::ComputeRightEdgePath_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<garage_utils_msgs::action::ComputeRightEdgePath_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // GARAGE_UTILS_MSGS__ACTION__DETAIL__COMPUTE_RIGHT_EDGE_PATH__TRAITS_HPP_
