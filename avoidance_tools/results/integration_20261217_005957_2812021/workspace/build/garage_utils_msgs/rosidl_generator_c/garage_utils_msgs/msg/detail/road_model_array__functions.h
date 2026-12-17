// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from garage_utils_msgs:msg/RoadModelArray.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__FUNCTIONS_H_
#define GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "garage_utils_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "garage_utils_msgs/msg/detail/road_model_array__struct.h"

/// Initialize msg/RoadModelArray message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * garage_utils_msgs__msg__RoadModelArray
 * )) before or use
 * garage_utils_msgs__msg__RoadModelArray__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__msg__RoadModelArray__init(garage_utils_msgs__msg__RoadModelArray * msg);

/// Finalize msg/RoadModelArray message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__msg__RoadModelArray__fini(garage_utils_msgs__msg__RoadModelArray * msg);

/// Create msg/RoadModelArray message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * garage_utils_msgs__msg__RoadModelArray__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__msg__RoadModelArray *
garage_utils_msgs__msg__RoadModelArray__create();

/// Destroy msg/RoadModelArray message.
/**
 * It calls
 * garage_utils_msgs__msg__RoadModelArray__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__msg__RoadModelArray__destroy(garage_utils_msgs__msg__RoadModelArray * msg);

/// Check for msg/RoadModelArray message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__msg__RoadModelArray__are_equal(const garage_utils_msgs__msg__RoadModelArray * lhs, const garage_utils_msgs__msg__RoadModelArray * rhs);

/// Copy a msg/RoadModelArray message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__msg__RoadModelArray__copy(
  const garage_utils_msgs__msg__RoadModelArray * input,
  garage_utils_msgs__msg__RoadModelArray * output);

/// Initialize array of msg/RoadModelArray messages.
/**
 * It allocates the memory for the number of elements and calls
 * garage_utils_msgs__msg__RoadModelArray__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__msg__RoadModelArray__Sequence__init(garage_utils_msgs__msg__RoadModelArray__Sequence * array, size_t size);

/// Finalize array of msg/RoadModelArray messages.
/**
 * It calls
 * garage_utils_msgs__msg__RoadModelArray__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__msg__RoadModelArray__Sequence__fini(garage_utils_msgs__msg__RoadModelArray__Sequence * array);

/// Create array of msg/RoadModelArray messages.
/**
 * It allocates the memory for the array and calls
 * garage_utils_msgs__msg__RoadModelArray__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__msg__RoadModelArray__Sequence *
garage_utils_msgs__msg__RoadModelArray__Sequence__create(size_t size);

/// Destroy array of msg/RoadModelArray messages.
/**
 * It calls
 * garage_utils_msgs__msg__RoadModelArray__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__msg__RoadModelArray__Sequence__destroy(garage_utils_msgs__msg__RoadModelArray__Sequence * array);

/// Check for msg/RoadModelArray message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__msg__RoadModelArray__Sequence__are_equal(const garage_utils_msgs__msg__RoadModelArray__Sequence * lhs, const garage_utils_msgs__msg__RoadModelArray__Sequence * rhs);

/// Copy an array of msg/RoadModelArray messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__msg__RoadModelArray__Sequence__copy(
  const garage_utils_msgs__msg__RoadModelArray__Sequence * input,
  garage_utils_msgs__msg__RoadModelArray__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_UTILS_MSGS__MSG__DETAIL__ROAD_MODEL_ARRAY__FUNCTIONS_H_
