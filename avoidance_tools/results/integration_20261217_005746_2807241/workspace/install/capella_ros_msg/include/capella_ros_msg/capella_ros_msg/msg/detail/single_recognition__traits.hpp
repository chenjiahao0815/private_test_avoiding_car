// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/SingleRecognition.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/single_recognition__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'image'
#include "sensor_msgs/msg/detail/image__traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const SingleRecognition & msg,
  std::ostream & out)
{
  out << "{";
  // member: class_id
  {
    out << "class_id: ";
    rosidl_generator_traits::value_to_yaml(msg.class_id, out);
    out << ", ";
  }

  // member: uuid
  {
    out << "uuid: ";
    rosidl_generator_traits::value_to_yaml(msg.uuid, out);
    out << ", ";
  }

  // member: image
  {
    out << "image: ";
    to_flow_style_yaml(msg.image, out);
    out << ", ";
  }

  // member: left_cord_x
  {
    out << "left_cord_x: ";
    rosidl_generator_traits::value_to_yaml(msg.left_cord_x, out);
    out << ", ";
  }

  // member: left_cord_y
  {
    out << "left_cord_y: ";
    rosidl_generator_traits::value_to_yaml(msg.left_cord_y, out);
    out << ", ";
  }

  // member: right_cord_x
  {
    out << "right_cord_x: ";
    rosidl_generator_traits::value_to_yaml(msg.right_cord_x, out);
    out << ", ";
  }

  // member: right_cord_y
  {
    out << "right_cord_y: ";
    rosidl_generator_traits::value_to_yaml(msg.right_cord_y, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SingleRecognition & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: class_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "class_id: ";
    rosidl_generator_traits::value_to_yaml(msg.class_id, out);
    out << "\n";
  }

  // member: uuid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "uuid: ";
    rosidl_generator_traits::value_to_yaml(msg.uuid, out);
    out << "\n";
  }

  // member: image
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "image:\n";
    to_block_style_yaml(msg.image, out, indentation + 2);
  }

  // member: left_cord_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_cord_x: ";
    rosidl_generator_traits::value_to_yaml(msg.left_cord_x, out);
    out << "\n";
  }

  // member: left_cord_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_cord_y: ";
    rosidl_generator_traits::value_to_yaml(msg.left_cord_y, out);
    out << "\n";
  }

  // member: right_cord_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_cord_x: ";
    rosidl_generator_traits::value_to_yaml(msg.right_cord_x, out);
    out << "\n";
  }

  // member: right_cord_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_cord_y: ";
    rosidl_generator_traits::value_to_yaml(msg.right_cord_y, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SingleRecognition & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::msg::SingleRecognition & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::SingleRecognition & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::SingleRecognition>()
{
  return "capella_ros_msg::msg::SingleRecognition";
}

template<>
inline const char * name<capella_ros_msg::msg::SingleRecognition>()
{
  return "capella_ros_msg/msg/SingleRecognition";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::SingleRecognition>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::SingleRecognition>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<capella_ros_msg::msg::SingleRecognition>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__SINGLE_RECOGNITION__TRAITS_HPP_
