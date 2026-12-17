// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from capella_ros_msg:msg/CrowdStatistics.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/crowd_statistics__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "capella_ros_msg/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "capella_ros_msg/msg/detail/crowd_statistics__struct.h"
#include "capella_ros_msg/msg/detail/crowd_statistics__functions.h"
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

#include "rosidl_runtime_c/string.h"  // face_uuid
#include "rosidl_runtime_c/string_functions.h"  // face_uuid

// forward declare type support functions


using _CrowdStatistics__ros_msg_type = capella_ros_msg__msg__CrowdStatistics;

static bool _CrowdStatistics__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _CrowdStatistics__ros_msg_type * ros_message = static_cast<const _CrowdStatistics__ros_msg_type *>(untyped_ros_message);
  // Field name: camera_id
  {
    cdr << ros_message->camera_id;
  }

  // Field name: face_uuid
  {
    const rosidl_runtime_c__String * str = &ros_message->face_uuid;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: start_end
  {
    cdr << (ros_message->start_end ? true : false);
  }

  return true;
}

static bool _CrowdStatistics__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _CrowdStatistics__ros_msg_type * ros_message = static_cast<_CrowdStatistics__ros_msg_type *>(untyped_ros_message);
  // Field name: camera_id
  {
    cdr >> ros_message->camera_id;
  }

  // Field name: face_uuid
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->face_uuid.data) {
      rosidl_runtime_c__String__init(&ros_message->face_uuid);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->face_uuid,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'face_uuid'\n");
      return false;
    }
  }

  // Field name: start_end
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->start_end = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_capella_ros_msg
size_t get_serialized_size_capella_ros_msg__msg__CrowdStatistics(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _CrowdStatistics__ros_msg_type * ros_message = static_cast<const _CrowdStatistics__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name camera_id
  {
    size_t item_size = sizeof(ros_message->camera_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name face_uuid
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->face_uuid.size + 1);
  // field.name start_end
  {
    size_t item_size = sizeof(ros_message->start_end);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _CrowdStatistics__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_capella_ros_msg__msg__CrowdStatistics(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_capella_ros_msg
size_t max_serialized_size_capella_ros_msg__msg__CrowdStatistics(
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

  // member: camera_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: face_uuid
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: start_end
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = capella_ros_msg__msg__CrowdStatistics;
    is_plain =
      (
      offsetof(DataType, start_end) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _CrowdStatistics__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_capella_ros_msg__msg__CrowdStatistics(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_CrowdStatistics = {
  "capella_ros_msg::msg",
  "CrowdStatistics",
  _CrowdStatistics__cdr_serialize,
  _CrowdStatistics__cdr_deserialize,
  _CrowdStatistics__get_serialized_size,
  _CrowdStatistics__max_serialized_size
};

static rosidl_message_type_support_t _CrowdStatistics__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_CrowdStatistics,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, CrowdStatistics)() {
  return &_CrowdStatistics__type_support;
}

#if defined(__cplusplus)
}
#endif
