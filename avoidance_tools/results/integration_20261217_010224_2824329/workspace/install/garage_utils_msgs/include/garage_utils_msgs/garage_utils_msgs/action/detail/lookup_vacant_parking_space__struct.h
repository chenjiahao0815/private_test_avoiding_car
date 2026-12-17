// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from garage_utils_msgs:action/LookupVacantParkingSpace.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__ACTION__DETAIL__LOOKUP_VACANT_PARKING_SPACE__STRUCT_H_
#define GARAGE_UTILS_MSGS__ACTION__DETAIL__LOOKUP_VACANT_PARKING_SPACE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/LookupVacantParkingSpace in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_Goal
{
  /// 允许的最大运行时间，单位：秒
  double timeout;
} garage_utils_msgs__action__LookupVacantParkingSpace_Goal;

// Struct for a sequence of garage_utils_msgs__action__LookupVacantParkingSpace_Goal.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence
{
  garage_utils_msgs__action__LookupVacantParkingSpace_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__LookupVacantParkingSpace_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"

/// Struct defined in action/LookupVacantParkingSpace in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_Result
{
  /// 生成目标pose的方向：垂直与polygon的边，朝向边的方向
  geometry_msgs__msg__PoseStamped pose;
} garage_utils_msgs__action__LookupVacantParkingSpace_Result;

// Struct for a sequence of garage_utils_msgs__action__LookupVacantParkingSpace_Result.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence
{
  garage_utils_msgs__action__LookupVacantParkingSpace_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__LookupVacantParkingSpace_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/LookupVacantParkingSpace in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_Feedback
{
  /// 寻找车位耗费的时间，单位：秒
  double cost_time;
} garage_utils_msgs__action__LookupVacantParkingSpace_Feedback;

// Struct for a sequence of garage_utils_msgs__action__LookupVacantParkingSpace_Feedback.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence
{
  garage_utils_msgs__action__LookupVacantParkingSpace_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__LookupVacantParkingSpace_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.h"

/// Struct defined in action/LookupVacantParkingSpace in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  garage_utils_msgs__action__LookupVacantParkingSpace_Goal goal;
} garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request;

// Struct for a sequence of garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence
{
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/LookupVacantParkingSpace in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response;

// Struct for a sequence of garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence
{
  garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__LookupVacantParkingSpace_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/LookupVacantParkingSpace in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request;

// Struct for a sequence of garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence
{
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.h"

/// Struct defined in action/LookupVacantParkingSpace in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response
{
  int8_t status;
  garage_utils_msgs__action__LookupVacantParkingSpace_Result result;
} garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response;

// Struct for a sequence of garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence
{
  garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__LookupVacantParkingSpace_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.h"

/// Struct defined in action/LookupVacantParkingSpace in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  garage_utils_msgs__action__LookupVacantParkingSpace_Feedback feedback;
} garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage;

// Struct for a sequence of garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage.
typedef struct garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence
{
  garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__LookupVacantParkingSpace_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_UTILS_MSGS__ACTION__DETAIL__LOOKUP_VACANT_PARKING_SPACE__STRUCT_H_
