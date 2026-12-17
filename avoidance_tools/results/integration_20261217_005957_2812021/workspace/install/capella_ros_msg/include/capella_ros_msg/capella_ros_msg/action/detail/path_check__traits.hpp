// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:action/PathCheck.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__PATH_CHECK__TRAITS_HPP_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__PATH_CHECK__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/action/detail/path_check__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'input_goals'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const PathCheck_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: distance
  {
    out << "distance: ";
    rosidl_generator_traits::value_to_yaml(msg.distance, out);
    out << ", ";
  }

  // member: input_goals
  {
    if (msg.input_goals.size() == 0) {
      out << "input_goals: []";
    } else {
      out << "input_goals: [";
      size_t pending_items = msg.input_goals.size();
      for (auto item : msg.input_goals) {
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
  const PathCheck_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: distance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "distance: ";
    rosidl_generator_traits::value_to_yaml(msg.distance, out);
    out << "\n";
  }

  // member: input_goals
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.input_goals.size() == 0) {
      out << "input_goals: []\n";
    } else {
      out << "input_goals:\n";
      for (auto item : msg.input_goals) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PathCheck_Goal & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::action::PathCheck_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::PathCheck_Goal & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::PathCheck_Goal>()
{
  return "capella_ros_msg::action::PathCheck_Goal";
}

template<>
inline const char * name<capella_ros_msg::action::PathCheck_Goal>()
{
  return "capella_ros_msg/action/PathCheck_Goal";
}

template<>
struct has_fixed_size<capella_ros_msg::action::PathCheck_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::action::PathCheck_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::action::PathCheck_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'output_goals'
// already included above
// #include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const PathCheck_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: output_goals
  {
    if (msg.output_goals.size() == 0) {
      out << "output_goals: []";
    } else {
      out << "output_goals: [";
      size_t pending_items = msg.output_goals.size();
      for (auto item : msg.output_goals) {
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
  const PathCheck_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: output_goals
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.output_goals.size() == 0) {
      out << "output_goals: []\n";
    } else {
      out << "output_goals:\n";
      for (auto item : msg.output_goals) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PathCheck_Result & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::action::PathCheck_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::PathCheck_Result & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::PathCheck_Result>()
{
  return "capella_ros_msg::action::PathCheck_Result";
}

template<>
inline const char * name<capella_ros_msg::action::PathCheck_Result>()
{
  return "capella_ros_msg/action/PathCheck_Result";
}

template<>
struct has_fixed_size<capella_ros_msg::action::PathCheck_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::action::PathCheck_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::action::PathCheck_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const PathCheck_Feedback & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PathCheck_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PathCheck_Feedback & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::action::PathCheck_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::PathCheck_Feedback & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::PathCheck_Feedback>()
{
  return "capella_ros_msg::action::PathCheck_Feedback";
}

template<>
inline const char * name<capella_ros_msg::action::PathCheck_Feedback>()
{
  return "capella_ros_msg/action/PathCheck_Feedback";
}

template<>
struct has_fixed_size<capella_ros_msg::action::PathCheck_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<capella_ros_msg::action::PathCheck_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<capella_ros_msg::action::PathCheck_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "capella_ros_msg/action/detail/path_check__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const PathCheck_SendGoal_Request & msg,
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
  const PathCheck_SendGoal_Request & msg,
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

inline std::string to_yaml(const PathCheck_SendGoal_Request & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::action::PathCheck_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::PathCheck_SendGoal_Request & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::PathCheck_SendGoal_Request>()
{
  return "capella_ros_msg::action::PathCheck_SendGoal_Request";
}

template<>
inline const char * name<capella_ros_msg::action::PathCheck_SendGoal_Request>()
{
  return "capella_ros_msg/action/PathCheck_SendGoal_Request";
}

template<>
struct has_fixed_size<capella_ros_msg::action::PathCheck_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<capella_ros_msg::action::PathCheck_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::PathCheck_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<capella_ros_msg::action::PathCheck_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<capella_ros_msg::action::PathCheck_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const PathCheck_SendGoal_Response & msg,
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
  const PathCheck_SendGoal_Response & msg,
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

inline std::string to_yaml(const PathCheck_SendGoal_Response & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::action::PathCheck_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::PathCheck_SendGoal_Response & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::PathCheck_SendGoal_Response>()
{
  return "capella_ros_msg::action::PathCheck_SendGoal_Response";
}

template<>
inline const char * name<capella_ros_msg::action::PathCheck_SendGoal_Response>()
{
  return "capella_ros_msg/action/PathCheck_SendGoal_Response";
}

template<>
struct has_fixed_size<capella_ros_msg::action::PathCheck_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::PathCheck_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<capella_ros_msg::action::PathCheck_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<capella_ros_msg::action::PathCheck_SendGoal>()
{
  return "capella_ros_msg::action::PathCheck_SendGoal";
}

template<>
inline const char * name<capella_ros_msg::action::PathCheck_SendGoal>()
{
  return "capella_ros_msg/action/PathCheck_SendGoal";
}

template<>
struct has_fixed_size<capella_ros_msg::action::PathCheck_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<capella_ros_msg::action::PathCheck_SendGoal_Request>::value &&
    has_fixed_size<capella_ros_msg::action::PathCheck_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<capella_ros_msg::action::PathCheck_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<capella_ros_msg::action::PathCheck_SendGoal_Request>::value &&
    has_bounded_size<capella_ros_msg::action::PathCheck_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<capella_ros_msg::action::PathCheck_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<capella_ros_msg::action::PathCheck_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<capella_ros_msg::action::PathCheck_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const PathCheck_GetResult_Request & msg,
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
  const PathCheck_GetResult_Request & msg,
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

inline std::string to_yaml(const PathCheck_GetResult_Request & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::action::PathCheck_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::PathCheck_GetResult_Request & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::PathCheck_GetResult_Request>()
{
  return "capella_ros_msg::action::PathCheck_GetResult_Request";
}

template<>
inline const char * name<capella_ros_msg::action::PathCheck_GetResult_Request>()
{
  return "capella_ros_msg/action/PathCheck_GetResult_Request";
}

template<>
struct has_fixed_size<capella_ros_msg::action::PathCheck_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::PathCheck_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<capella_ros_msg::action::PathCheck_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "capella_ros_msg/action/detail/path_check__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const PathCheck_GetResult_Response & msg,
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
  const PathCheck_GetResult_Response & msg,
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

inline std::string to_yaml(const PathCheck_GetResult_Response & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::action::PathCheck_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::PathCheck_GetResult_Response & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::PathCheck_GetResult_Response>()
{
  return "capella_ros_msg::action::PathCheck_GetResult_Response";
}

template<>
inline const char * name<capella_ros_msg::action::PathCheck_GetResult_Response>()
{
  return "capella_ros_msg/action/PathCheck_GetResult_Response";
}

template<>
struct has_fixed_size<capella_ros_msg::action::PathCheck_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<capella_ros_msg::action::PathCheck_Result>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::PathCheck_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<capella_ros_msg::action::PathCheck_Result>::value> {};

template<>
struct is_message<capella_ros_msg::action::PathCheck_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<capella_ros_msg::action::PathCheck_GetResult>()
{
  return "capella_ros_msg::action::PathCheck_GetResult";
}

template<>
inline const char * name<capella_ros_msg::action::PathCheck_GetResult>()
{
  return "capella_ros_msg/action/PathCheck_GetResult";
}

template<>
struct has_fixed_size<capella_ros_msg::action::PathCheck_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<capella_ros_msg::action::PathCheck_GetResult_Request>::value &&
    has_fixed_size<capella_ros_msg::action::PathCheck_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<capella_ros_msg::action::PathCheck_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<capella_ros_msg::action::PathCheck_GetResult_Request>::value &&
    has_bounded_size<capella_ros_msg::action::PathCheck_GetResult_Response>::value
  >
{
};

template<>
struct is_service<capella_ros_msg::action::PathCheck_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<capella_ros_msg::action::PathCheck_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<capella_ros_msg::action::PathCheck_GetResult_Response>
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
// #include "capella_ros_msg/action/detail/path_check__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const PathCheck_FeedbackMessage & msg,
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
  const PathCheck_FeedbackMessage & msg,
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

inline std::string to_yaml(const PathCheck_FeedbackMessage & msg, bool use_flow_style = false)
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

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::action::PathCheck_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::PathCheck_FeedbackMessage & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::PathCheck_FeedbackMessage>()
{
  return "capella_ros_msg::action::PathCheck_FeedbackMessage";
}

template<>
inline const char * name<capella_ros_msg::action::PathCheck_FeedbackMessage>()
{
  return "capella_ros_msg/action/PathCheck_FeedbackMessage";
}

template<>
struct has_fixed_size<capella_ros_msg::action::PathCheck_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<capella_ros_msg::action::PathCheck_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::PathCheck_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<capella_ros_msg::action::PathCheck_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<capella_ros_msg::action::PathCheck_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<capella_ros_msg::action::PathCheck>
  : std::true_type
{
};

template<>
struct is_action_goal<capella_ros_msg::action::PathCheck_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<capella_ros_msg::action::PathCheck_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<capella_ros_msg::action::PathCheck_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__PATH_CHECK__TRAITS_HPP_
