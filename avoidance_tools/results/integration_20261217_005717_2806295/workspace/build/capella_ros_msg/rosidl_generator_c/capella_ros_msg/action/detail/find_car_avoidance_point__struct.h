// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:action/FindCarAvoidancePoint.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__FIND_CAR_AVOIDANCE_POINT__STRUCT_H_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__FIND_CAR_AVOIDANCE_POINT__STRUCT_H_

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
// Member 'car_size'
#include "geometry_msgs/msg/detail/vector3__struct.h"
// Member 'car_pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"

/// Struct defined in action/FindCarAvoidancePoint in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_Goal
{
  geometry_msgs__msg__Polygon__Sequence polygons;
  /// 汽车的长,宽
  geometry_msgs__msg__Vector3 car_size;
  /// 汽车的位姿
  geometry_msgs__msg__PoseStamped car_pose;
  /// false 只搜近侧长边；双侧树允许远侧时显式传 true
  bool enable_far_side;
} capella_ros_msg__action__FindCarAvoidancePoint_Goal;

// Struct for a sequence of capella_ros_msg__action__FindCarAvoidancePoint_Goal.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence
{
  capella_ros_msg__action__FindCarAvoidancePoint_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FindCarAvoidancePoint_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'pose'
// already included above
// #include "geometry_msgs/msg/detail/pose_stamped__struct.h"

/// Struct defined in action/FindCarAvoidancePoint in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_Result
{
  geometry_msgs__msg__PoseStamped pose;
  /// 1 近侧自搜索，2 远侧自搜索，3 外部固定停车点，0 未找到
  uint8_t side;
} capella_ros_msg__action__FindCarAvoidancePoint_Result;

// Struct for a sequence of capella_ros_msg__action__FindCarAvoidancePoint_Result.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence
{
  capella_ros_msg__action__FindCarAvoidancePoint_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FindCarAvoidancePoint_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/FindCarAvoidancePoint in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_Feedback
{
  uint8_t structure_needs_at_least_one_member;
} capella_ros_msg__action__FindCarAvoidancePoint_Feedback;

// Struct for a sequence of capella_ros_msg__action__FindCarAvoidancePoint_Feedback.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence
{
  capella_ros_msg__action__FindCarAvoidancePoint_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FindCarAvoidancePoint_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "capella_ros_msg/action/detail/find_car_avoidance_point__struct.h"

/// Struct defined in action/FindCarAvoidancePoint in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  capella_ros_msg__action__FindCarAvoidancePoint_Goal goal;
} capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request;

// Struct for a sequence of capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence
{
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/FindCarAvoidancePoint in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response;

// Struct for a sequence of capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence
{
  capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FindCarAvoidancePoint_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/FindCarAvoidancePoint in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request;

// Struct for a sequence of capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence
{
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "capella_ros_msg/action/detail/find_car_avoidance_point__struct.h"

/// Struct defined in action/FindCarAvoidancePoint in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response
{
  int8_t status;
  capella_ros_msg__action__FindCarAvoidancePoint_Result result;
} capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response;

// Struct for a sequence of capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence
{
  capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FindCarAvoidancePoint_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "capella_ros_msg/action/detail/find_car_avoidance_point__struct.h"

/// Struct defined in action/FindCarAvoidancePoint in the package capella_ros_msg.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  capella_ros_msg__action__FindCarAvoidancePoint_Feedback feedback;
} capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage;

// Struct for a sequence of capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage.
typedef struct capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence
{
  capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__action__FindCarAvoidancePoint_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__FIND_CAR_AVOIDANCE_POINT__STRUCT_H_
