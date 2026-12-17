// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:action/FollowPerson.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__FOLLOW_PERSON__STRUCT_H_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__FOLLOW_PERSON__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/FollowPerson in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FollowPerson_Goal
{
  float start_timeout;
  /// 跟随中，搜索跟随目标超时时间
  float execute_timeout;
} capella_ros_msg__action__FollowPerson_Goal;

// Struct for a sequence of capella_ros_msg__action__FollowPerson_Goal.
typedef struct capella_ros_msg__action__FollowPerson_Goal__Sequence
{
  capella_ros_msg__action__FollowPerson_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FollowPerson_Goal__Sequence;


// Constants defined in the message

/// Struct defined in action/FollowPerson in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FollowPerson_Result
{
  bool exit;
} capella_ros_msg__action__FollowPerson_Result;

// Struct for a sequence of capella_ros_msg__action__FollowPerson_Result.
typedef struct capella_ros_msg__action__FollowPerson_Result__Sequence
{
  capella_ros_msg__action__FollowPerson_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FollowPerson_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/FollowPerson in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FollowPerson_Feedback
{
  uint8_t status;
} capella_ros_msg__action__FollowPerson_Feedback;

// Struct for a sequence of capella_ros_msg__action__FollowPerson_Feedback.
typedef struct capella_ros_msg__action__FollowPerson_Feedback__Sequence
{
  capella_ros_msg__action__FollowPerson_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FollowPerson_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "capella_ros_msg/action/detail/follow_person__struct.h"

/// Struct defined in action/FollowPerson in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FollowPerson_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  capella_ros_msg__action__FollowPerson_Goal goal;
} capella_ros_msg__action__FollowPerson_SendGoal_Request;

// Struct for a sequence of capella_ros_msg__action__FollowPerson_SendGoal_Request.
typedef struct capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence
{
  capella_ros_msg__action__FollowPerson_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FollowPerson_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/FollowPerson in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FollowPerson_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} capella_ros_msg__action__FollowPerson_SendGoal_Response;

// Struct for a sequence of capella_ros_msg__action__FollowPerson_SendGoal_Response.
typedef struct capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence
{
  capella_ros_msg__action__FollowPerson_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FollowPerson_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/FollowPerson in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FollowPerson_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} capella_ros_msg__action__FollowPerson_GetResult_Request;

// Struct for a sequence of capella_ros_msg__action__FollowPerson_GetResult_Request.
typedef struct capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence
{
  capella_ros_msg__action__FollowPerson_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FollowPerson_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "capella_ros_msg/action/detail/follow_person__struct.h"

/// Struct defined in action/FollowPerson in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FollowPerson_GetResult_Response
{
  int8_t status;
  capella_ros_msg__action__FollowPerson_Result result;
} capella_ros_msg__action__FollowPerson_GetResult_Response;

// Struct for a sequence of capella_ros_msg__action__FollowPerson_GetResult_Response.
typedef struct capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence
{
  capella_ros_msg__action__FollowPerson_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FollowPerson_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "capella_ros_msg/action/detail/follow_person__struct.h"

/// Struct defined in action/FollowPerson in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FollowPerson_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  capella_ros_msg__action__FollowPerson_Feedback feedback;
} capella_ros_msg__action__FollowPerson_FeedbackMessage;

// Struct for a sequence of capella_ros_msg__action__FollowPerson_FeedbackMessage.
typedef struct capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence
{
  capella_ros_msg__action__FollowPerson_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FollowPerson_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__FOLLOW_PERSON__STRUCT_H_
