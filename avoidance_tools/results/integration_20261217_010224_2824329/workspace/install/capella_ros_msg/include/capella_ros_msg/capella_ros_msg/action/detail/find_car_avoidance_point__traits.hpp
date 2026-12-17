// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:action/FindCarAvoidancePoint.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__FIND_CAR_AVOIDANCE_POINT__TRAITS_HPP_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__FIND_CAR_AVOIDANCE_POINT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/action/detail/find_car_avoidance_point__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'polygons'
#include "geometry_msgs/msg/detail/polygon__traits.hpp"
// Member 'car_size'
#include "geometry_msgs/msg/detail/vector3__traits.hpp"
// Member 'car_pose'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const FindCarAvoidancePoint_Goal & msg,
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

  // member: car_size
  {
    out << "car_size: ";
    to_flow_style_yaml(msg.car_size, out);
    out << ", ";
  }

  // member: car_pose
  {
    out << "car_pose: ";
    to_flow_style_yaml(msg.car_pose, out);
    out << ", ";
  }

  // member: enable_far_side
  {
    out << "enable_far_side: ";
    rosidl_generator_traits::value_to_yaml(msg.enable_far_side, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FindCarAvoidancePoint_Goal & msg,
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

  // member: car_size
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "car_size:\n";
    to_block_style_yaml(msg.car_size, out, indentation + 2);
  }

  // member: car_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "car_pose:\n";
    to_block_style_yaml(msg.car_pose, out, indentation + 2);
  }

  // member: enable_far_side
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "enable_far_side: ";
    rosidl_generator_traits::value_to_yaml(msg.enable_far_side, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FindCarAvoidancePoint_Goal & msg, bool use_flow_style = false)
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
  const capella_ros_msg::action::FindCarAvoidancePoint_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::FindCarAvoidancePoint_Goal & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::FindCarAvoidancePoint_Goal>()
{
  return "capella_ros_msg::action::FindCarAvoidancePoint_Goal";
}

template<>
inline const char * name<capella_ros_msg::action::FindCarAvoidancePoint_Goal>()
{
  return "capella_ros_msg/action/FindCarAvoidancePoint_Goal";
}

template<>
struct has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::action::FindCarAvoidancePoint_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'pose'
// already included above
// #include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const FindCarAvoidancePoint_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: pose
  {
    out << "pose: ";
    to_flow_style_yaml(msg.pose, out);
    out << ", ";
  }

  // member: side
  {
    out << "side: ";
    rosidl_generator_traits::value_to_yaml(msg.side, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FindCarAvoidancePoint_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose:\n";
    to_block_style_yaml(msg.pose, out, indentation + 2);
  }

  // member: side
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "side: ";
    rosidl_generator_traits::value_to_yaml(msg.side, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FindCarAvoidancePoint_Result & msg, bool use_flow_style = false)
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
  const capella_ros_msg::action::FindCarAvoidancePoint_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::FindCarAvoidancePoint_Result & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::FindCarAvoidancePoint_Result>()
{
  return "capella_ros_msg::action::FindCarAvoidancePoint_Result";
}

template<>
inline const char * name<capella_ros_msg::action::FindCarAvoidancePoint_Result>()
{
  return "capella_ros_msg/action/FindCarAvoidancePoint_Result";
}

template<>
struct has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_Result>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::PoseStamped>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_Result>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::PoseStamped>::value> {};

template<>
struct is_message<capella_ros_msg::action::FindCarAvoidancePoint_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const FindCarAvoidancePoint_Feedback & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FindCarAvoidancePoint_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FindCarAvoidancePoint_Feedback & msg, bool use_flow_style = false)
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
  const capella_ros_msg::action::FindCarAvoidancePoint_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::FindCarAvoidancePoint_Feedback & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::FindCarAvoidancePoint_Feedback>()
{
  return "capella_ros_msg::action::FindCarAvoidancePoint_Feedback";
}

template<>
inline const char * name<capella_ros_msg::action::FindCarAvoidancePoint_Feedback>()
{
  return "capella_ros_msg/action/FindCarAvoidancePoint_Feedback";
}

template<>
struct has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<capella_ros_msg::action::FindCarAvoidancePoint_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "capella_ros_msg/action/detail/find_car_avoidance_point__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const FindCarAvoidancePoint_SendGoal_Request & msg,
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
  const FindCarAvoidancePoint_SendGoal_Request & msg,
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

inline std::string to_yaml(const FindCarAvoidancePoint_SendGoal_Request & msg, bool use_flow_style = false)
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
  const capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request>()
{
  return "capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request";
}

template<>
inline const char * name<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request>()
{
  return "capella_ros_msg/action/FindCarAvoidancePoint_SendGoal_Request";
}

template<>
struct has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request>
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
  const FindCarAvoidancePoint_SendGoal_Response & msg,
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
  const FindCarAvoidancePoint_SendGoal_Response & msg,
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

inline std::string to_yaml(const FindCarAvoidancePoint_SendGoal_Response & msg, bool use_flow_style = false)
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
  const capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response>()
{
  return "capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response";
}

template<>
inline const char * name<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response>()
{
  return "capella_ros_msg/action/FindCarAvoidancePoint_SendGoal_Response";
}

template<>
struct has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal>()
{
  return "capella_ros_msg::action::FindCarAvoidancePoint_SendGoal";
}

template<>
inline const char * name<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal>()
{
  return "capella_ros_msg/action/FindCarAvoidancePoint_SendGoal";
}

template<>
struct has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request>::value &&
    has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request>::value &&
    has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response>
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
  const FindCarAvoidancePoint_GetResult_Request & msg,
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
  const FindCarAvoidancePoint_GetResult_Request & msg,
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

inline std::string to_yaml(const FindCarAvoidancePoint_GetResult_Request & msg, bool use_flow_style = false)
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
  const capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request>()
{
  return "capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request";
}

template<>
inline const char * name<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request>()
{
  return "capella_ros_msg/action/FindCarAvoidancePoint_GetResult_Request";
}

template<>
struct has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "capella_ros_msg/action/detail/find_car_avoidance_point__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const FindCarAvoidancePoint_GetResult_Response & msg,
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
  const FindCarAvoidancePoint_GetResult_Response & msg,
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

inline std::string to_yaml(const FindCarAvoidancePoint_GetResult_Response & msg, bool use_flow_style = false)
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
  const capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response>()
{
  return "capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response";
}

template<>
inline const char * name<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response>()
{
  return "capella_ros_msg/action/FindCarAvoidancePoint_GetResult_Response";
}

template<>
struct has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_Result>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_Result>::value> {};

template<>
struct is_message<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<capella_ros_msg::action::FindCarAvoidancePoint_GetResult>()
{
  return "capella_ros_msg::action::FindCarAvoidancePoint_GetResult";
}

template<>
inline const char * name<capella_ros_msg::action::FindCarAvoidancePoint_GetResult>()
{
  return "capella_ros_msg/action/FindCarAvoidancePoint_GetResult";
}

template<>
struct has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request>::value &&
    has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request>::value &&
    has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response>::value
  >
{
};

template<>
struct is_service<capella_ros_msg::action::FindCarAvoidancePoint_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response>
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
// #include "capella_ros_msg/action/detail/find_car_avoidance_point__traits.hpp"

namespace capella_ros_msg
{

namespace action
{

inline void to_flow_style_yaml(
  const FindCarAvoidancePoint_FeedbackMessage & msg,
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
  const FindCarAvoidancePoint_FeedbackMessage & msg,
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

inline std::string to_yaml(const FindCarAvoidancePoint_FeedbackMessage & msg, bool use_flow_style = false)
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
  const capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::action::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage & msg)
{
  return capella_ros_msg::action::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage>()
{
  return "capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage";
}

template<>
inline const char * name<capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage>()
{
  return "capella_ros_msg/action/FindCarAvoidancePoint_FeedbackMessage";
}

template<>
struct has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<capella_ros_msg::action::FindCarAvoidancePoint_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<capella_ros_msg::action::FindCarAvoidancePoint_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<capella_ros_msg::action::FindCarAvoidancePoint>
  : std::true_type
{
};

template<>
struct is_action_goal<capella_ros_msg::action::FindCarAvoidancePoint_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<capella_ros_msg::action::FindCarAvoidancePoint_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<capella_ros_msg::action::FindCarAvoidancePoint_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__FIND_CAR_AVOIDANCE_POINT__TRAITS_HPP_
