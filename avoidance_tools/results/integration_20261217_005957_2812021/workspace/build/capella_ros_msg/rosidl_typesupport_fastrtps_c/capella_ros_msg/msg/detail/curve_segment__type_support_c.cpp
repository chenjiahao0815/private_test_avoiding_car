// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from capella_ros_msg:msg/CurveSegment.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/curve_segment__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "capella_ros_msg/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "capella_ros_msg/msg/detail/curve_segment__struct.h"
#include "capella_ros_msg/msg/detail/curve_segment__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "capella_ros_msg/msg/detail/b_spline_segment__functions.h"  // bspline_segment
#include "capella_ros_msg/msg/detail/ellipse_arc_segment__functions.h"  // ellipse_arc_segment
#include "capella_ros_msg/msg/detail/line_segment__functions.h"  // line_segment

// forward declare type support functions
size_t get_serialized_size_capella_ros_msg__msg__BSplineSegment(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_capella_ros_msg__msg__BSplineSegment(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, BSplineSegment)();
size_t get_serialized_size_capella_ros_msg__msg__EllipseArcSegment(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_capella_ros_msg__msg__EllipseArcSegment(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, EllipseArcSegment)();
size_t get_serialized_size_capella_ros_msg__msg__LineSegment(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_capella_ros_msg__msg__LineSegment(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, LineSegment)();


using _CurveSegment__ros_msg_type = capella_ros_msg__msg__CurveSegment;

static bool _CurveSegment__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _CurveSegment__ros_msg_type * ros_message = static_cast<const _CurveSegment__ros_msg_type *>(untyped_ros_message);
  // Field name: type
  {
    cdr << ros_message->type;
  }

  // Field name: is_virtual
  {
    cdr << (ros_message->is_virtual ? true : false);
  }

  // Field name: line_segment
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, LineSegment
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->line_segment, cdr))
    {
      return false;
    }
  }

  // Field name: ellipse_arc_segment
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, EllipseArcSegment
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->ellipse_arc_segment, cdr))
    {
      return false;
    }
  }

  // Field name: bspline_segment
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, BSplineSegment
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->bspline_segment, cdr))
    {
      return false;
    }
  }

  return true;
}

static bool _CurveSegment__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _CurveSegment__ros_msg_type * ros_message = static_cast<_CurveSegment__ros_msg_type *>(untyped_ros_message);
  // Field name: type
  {
    cdr >> ros_message->type;
  }

  // Field name: is_virtual
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->is_virtual = tmp ? true : false;
  }

  // Field name: line_segment
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, LineSegment
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->line_segment))
    {
      return false;
    }
  }

  // Field name: ellipse_arc_segment
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, EllipseArcSegment
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->ellipse_arc_segment))
    {
      return false;
    }
  }

  // Field name: bspline_segment
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, BSplineSegment
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->bspline_segment))
    {
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_capella_ros_msg
size_t get_serialized_size_capella_ros_msg__msg__CurveSegment(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _CurveSegment__ros_msg_type * ros_message = static_cast<const _CurveSegment__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name type
  {
    size_t item_size = sizeof(ros_message->type);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name is_virtual
  {
    size_t item_size = sizeof(ros_message->is_virtual);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name line_segment

  current_alignment += get_serialized_size_capella_ros_msg__msg__LineSegment(
    &(ros_message->line_segment), current_alignment);
  // field.name ellipse_arc_segment

  current_alignment += get_serialized_size_capella_ros_msg__msg__EllipseArcSegment(
    &(ros_message->ellipse_arc_segment), current_alignment);
  // field.name bspline_segment

  current_alignment += get_serialized_size_capella_ros_msg__msg__BSplineSegment(
    &(ros_message->bspline_segment), current_alignment);

  return current_alignment - initial_alignment;
}

static uint32_t _CurveSegment__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_capella_ros_msg__msg__CurveSegment(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_capella_ros_msg
size_t max_serialized_size_capella_ros_msg__msg__CurveSegment(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: type
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: is_virtual
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: line_segment
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_capella_ros_msg__msg__LineSegment(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: ellipse_arc_segment
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_capella_ros_msg__msg__EllipseArcSegment(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: bspline_segment
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_capella_ros_msg__msg__BSplineSegment(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = capella_ros_msg__msg__CurveSegment;
    is_plain =
      (
      offsetof(DataType, bspline_segment) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _CurveSegment__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_capella_ros_msg__msg__CurveSegment(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_CurveSegment = {
  "capella_ros_msg::msg",
  "CurveSegment",
  _CurveSegment__cdr_serialize,
  _CurveSegment__cdr_deserialize,
  _CurveSegment__get_serialized_size,
  _CurveSegment__max_serialized_size
};

static rosidl_message_type_support_t _CurveSegment__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_CurveSegment,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, CurveSegment)() {
  return &_CurveSegment__type_support;
}

#if defined(__cplusplus)
}
#endif
