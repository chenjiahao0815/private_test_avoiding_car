// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from garage_utils_msgs:action/ComputeRightEdgePath.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__ACTION__DETAIL__COMPUTE_RIGHT_EDGE_PATH__STRUCT_H_
#define GARAGE_UTILS_MSGS__ACTION__DETAIL__COMPUTE_RIGHT_EDGE_PATH__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'polygons'
#include "geometry_msgs/msg/detail/polygon__struct.h"
// Member 'car_pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"

/// Struct defined in action/ComputeRightEdgePath in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_Goal
{
  /// 机器人要遍历的通道列表
  geometry_msgs__msg__Polygon__Sequence polygons;
  /// 汽车的位置信息
  geometry_msgs__msg__PoseStamped car_pose;
} garage_utils_msgs__action__ComputeRightEdgePath_Goal;

// Struct for a sequence of garage_utils_msgs__action__ComputeRightEdgePath_Goal.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_Goal__Sequence
{
  garage_utils_msgs__action__ComputeRightEdgePath_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__ComputeRightEdgePath_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'reason'
#include "rosidl_runtime_c/string.h"
// Member 'path'
#include "nav_msgs/msg/detail/path__struct.h"
// Member 'poses'
// already included above
// #include "geometry_msgs/msg/detail/pose_stamped__struct.h"

/// Struct defined in action/ComputeRightEdgePath in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_Result
{
  /// 是否成功执行
  bool success;
  /// 被拒绝的原因
  rosidl_runtime_c__String reason;
  /// 当前生成的path
  nav_msgs__msg__Path path;
  /// 用作NavigateThrouthPose goals
  geometry_msgs__msg__PoseStamped__Sequence poses;
} garage_utils_msgs__action__ComputeRightEdgePath_Result;

// Struct for a sequence of garage_utils_msgs__action__ComputeRightEdgePath_Result.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_Result__Sequence
{
  garage_utils_msgs__action__ComputeRightEdgePath_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__ComputeRightEdgePath_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/ComputeRightEdgePath in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_Feedback
{
  uint8_t structure_needs_at_least_one_member;
} garage_utils_msgs__action__ComputeRightEdgePath_Feedback;

// Struct for a sequence of garage_utils_msgs__action__ComputeRightEdgePath_Feedback.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_Feedback__Sequence
{
  garage_utils_msgs__action__ComputeRightEdgePath_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__ComputeRightEdgePath_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "garage_utils_msgs/action/detail/compute_right_edge_path__struct.h"

/// Struct defined in action/ComputeRightEdgePath in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  garage_utils_msgs__action__ComputeRightEdgePath_Goal goal;
} garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Request;

// Struct for a sequence of garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Request.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Request__Sequence
{
  garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/ComputeRightEdgePath in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Response;

// Struct for a sequence of garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Response.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Response__Sequence
{
  garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__ComputeRightEdgePath_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/ComputeRightEdgePath in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Request;

// Struct for a sequence of garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Request.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Request__Sequence
{
  garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "garage_utils_msgs/action/detail/compute_right_edge_path__struct.h"

/// Struct defined in action/ComputeRightEdgePath in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Response
{
  int8_t status;
  garage_utils_msgs__action__ComputeRightEdgePath_Result result;
} garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Response;

// Struct for a sequence of garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Response.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Response__Sequence
{
  garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__ComputeRightEdgePath_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "garage_utils_msgs/action/detail/compute_right_edge_path__struct.h"

/// Struct defined in action/ComputeRightEdgePath in the package garage_utils_msgs.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  garage_utils_msgs__action__ComputeRightEdgePath_Feedback feedback;
} garage_utils_msgs__action__ComputeRightEdgePath_FeedbackMessage;

// Struct for a sequence of garage_utils_msgs__action__ComputeRightEdgePath_FeedbackMessage.
typedef struct garage_utils_msgs__action__ComputeRightEdgePath_FeedbackMessage__Sequence
{
  garage_utils_msgs__action__ComputeRightEdgePath_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} garage_utils_msgs__action__ComputeRightEdgePath_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_UTILS_MSGS__ACTION__DETAIL__COMPUTE_RIGHT_EDGE_PATH__STRUCT_H_
