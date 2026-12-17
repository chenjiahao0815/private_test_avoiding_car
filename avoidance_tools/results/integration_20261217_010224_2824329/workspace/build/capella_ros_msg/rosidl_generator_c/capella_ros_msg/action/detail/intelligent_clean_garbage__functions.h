// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from capella_ros_msg:action/IntelligentCleanGarbage.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__INTELLIGENT_CLEAN_GARBAGE__FUNCTIONS_H_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__INTELLIGENT_CLEAN_GARBAGE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "capella_ros_msg/msg/rosidl_generator_c__visibility_control.h"

#include "capella_ros_msg/action/detail/intelligent_clean_garbage__struct.h"

/// Initialize action/IntelligentCleanGarbage message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * capella_ros_msg__action__IntelligentCleanGarbage_Goal
 * )) before or use
 * capella_ros_msg__action__IntelligentCleanGarbage_Goal__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Goal__init(capella_ros_msg__action__IntelligentCleanGarbage_Goal * msg);

/// Finalize action/IntelligentCleanGarbage message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Goal__fini(capella_ros_msg__action__IntelligentCleanGarbage_Goal * msg);

/// Create action/IntelligentCleanGarbage message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Goal__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_Goal *
capella_ros_msg__action__IntelligentCleanGarbage_Goal__create();

/// Destroy action/IntelligentCleanGarbage message.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Goal__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Goal__destroy(capella_ros_msg__action__IntelligentCleanGarbage_Goal * msg);

/// Check for action/IntelligentCleanGarbage message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Goal__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_Goal * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_Goal * rhs);

/// Copy a action/IntelligentCleanGarbage message.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Goal__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_Goal * input,
  capella_ros_msg__action__IntelligentCleanGarbage_Goal * output);

/// Initialize array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the number of elements and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Goal__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence__init(capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence * array, size_t size);

/// Finalize array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Goal__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence__fini(capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence * array);

/// Create array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the array and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence *
capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence__create(size_t size);

/// Destroy array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence__destroy(capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence * array);

/// Check for action/IntelligentCleanGarbage message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence * rhs);

/// Copy an array of action/IntelligentCleanGarbage messages.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence * input,
  capella_ros_msg__action__IntelligentCleanGarbage_Goal__Sequence * output);

/// Initialize action/IntelligentCleanGarbage message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * capella_ros_msg__action__IntelligentCleanGarbage_Result
 * )) before or use
 * capella_ros_msg__action__IntelligentCleanGarbage_Result__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Result__init(capella_ros_msg__action__IntelligentCleanGarbage_Result * msg);

/// Finalize action/IntelligentCleanGarbage message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Result__fini(capella_ros_msg__action__IntelligentCleanGarbage_Result * msg);

/// Create action/IntelligentCleanGarbage message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Result__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_Result *
capella_ros_msg__action__IntelligentCleanGarbage_Result__create();

/// Destroy action/IntelligentCleanGarbage message.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Result__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Result__destroy(capella_ros_msg__action__IntelligentCleanGarbage_Result * msg);

/// Check for action/IntelligentCleanGarbage message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Result__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_Result * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_Result * rhs);

/// Copy a action/IntelligentCleanGarbage message.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Result__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_Result * input,
  capella_ros_msg__action__IntelligentCleanGarbage_Result * output);

/// Initialize array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the number of elements and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Result__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence__init(capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence * array, size_t size);

/// Finalize array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Result__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence__fini(capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence * array);

/// Create array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the array and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence *
capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence__create(size_t size);

/// Destroy array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence__destroy(capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence * array);

/// Check for action/IntelligentCleanGarbage message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence * rhs);

/// Copy an array of action/IntelligentCleanGarbage messages.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence * input,
  capella_ros_msg__action__IntelligentCleanGarbage_Result__Sequence * output);

/// Initialize action/IntelligentCleanGarbage message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * capella_ros_msg__action__IntelligentCleanGarbage_Feedback
 * )) before or use
 * capella_ros_msg__action__IntelligentCleanGarbage_Feedback__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__init(capella_ros_msg__action__IntelligentCleanGarbage_Feedback * msg);

/// Finalize action/IntelligentCleanGarbage message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__fini(capella_ros_msg__action__IntelligentCleanGarbage_Feedback * msg);

/// Create action/IntelligentCleanGarbage message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Feedback__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_Feedback *
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__create();

/// Destroy action/IntelligentCleanGarbage message.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Feedback__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__destroy(capella_ros_msg__action__IntelligentCleanGarbage_Feedback * msg);

/// Check for action/IntelligentCleanGarbage message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_Feedback * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_Feedback * rhs);

/// Copy a action/IntelligentCleanGarbage message.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_Feedback * input,
  capella_ros_msg__action__IntelligentCleanGarbage_Feedback * output);

/// Initialize array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the number of elements and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Feedback__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence__init(capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence * array, size_t size);

/// Finalize array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Feedback__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence__fini(capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence * array);

/// Create array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the array and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence *
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence__create(size_t size);

/// Destroy array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence__destroy(capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence * array);

/// Check for action/IntelligentCleanGarbage message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence * rhs);

/// Copy an array of action/IntelligentCleanGarbage messages.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence * input,
  capella_ros_msg__action__IntelligentCleanGarbage_Feedback__Sequence * output);

/// Initialize action/IntelligentCleanGarbage message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request
 * )) before or use
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__init(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request * msg);

/// Finalize action/IntelligentCleanGarbage message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__fini(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request * msg);

/// Create action/IntelligentCleanGarbage message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request *
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__create();

/// Destroy action/IntelligentCleanGarbage message.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__destroy(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request * msg);

/// Check for action/IntelligentCleanGarbage message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request * rhs);

/// Copy a action/IntelligentCleanGarbage message.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request * input,
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request * output);

/// Initialize array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the number of elements and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence__init(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence * array, size_t size);

/// Finalize array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence__fini(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence * array);

/// Create array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the array and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence *
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence__create(size_t size);

/// Destroy array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence__destroy(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence * array);

/// Check for action/IntelligentCleanGarbage message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence * rhs);

/// Copy an array of action/IntelligentCleanGarbage messages.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence * input,
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Request__Sequence * output);

/// Initialize action/IntelligentCleanGarbage message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response
 * )) before or use
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__init(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response * msg);

/// Finalize action/IntelligentCleanGarbage message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__fini(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response * msg);

/// Create action/IntelligentCleanGarbage message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response *
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__create();

/// Destroy action/IntelligentCleanGarbage message.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__destroy(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response * msg);

/// Check for action/IntelligentCleanGarbage message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response * rhs);

/// Copy a action/IntelligentCleanGarbage message.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response * input,
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response * output);

/// Initialize array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the number of elements and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence__init(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence * array, size_t size);

/// Finalize array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence__fini(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence * array);

/// Create array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the array and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence *
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence__create(size_t size);

/// Destroy array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence__destroy(capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence * array);

/// Check for action/IntelligentCleanGarbage message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence * rhs);

/// Copy an array of action/IntelligentCleanGarbage messages.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence * input,
  capella_ros_msg__action__IntelligentCleanGarbage_SendGoal_Response__Sequence * output);

/// Initialize action/IntelligentCleanGarbage message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request
 * )) before or use
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__init(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request * msg);

/// Finalize action/IntelligentCleanGarbage message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__fini(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request * msg);

/// Create action/IntelligentCleanGarbage message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request *
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__create();

/// Destroy action/IntelligentCleanGarbage message.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__destroy(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request * msg);

/// Check for action/IntelligentCleanGarbage message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request * rhs);

/// Copy a action/IntelligentCleanGarbage message.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request * input,
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request * output);

/// Initialize array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the number of elements and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence__init(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence * array, size_t size);

/// Finalize array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence__fini(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence * array);

/// Create array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the array and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence *
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence__create(size_t size);

/// Destroy array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence__destroy(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence * array);

/// Check for action/IntelligentCleanGarbage message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence * rhs);

/// Copy an array of action/IntelligentCleanGarbage messages.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence * input,
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Request__Sequence * output);

/// Initialize action/IntelligentCleanGarbage message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response
 * )) before or use
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__init(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response * msg);

/// Finalize action/IntelligentCleanGarbage message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__fini(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response * msg);

/// Create action/IntelligentCleanGarbage message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response *
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__create();

/// Destroy action/IntelligentCleanGarbage message.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__destroy(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response * msg);

/// Check for action/IntelligentCleanGarbage message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response * rhs);

/// Copy a action/IntelligentCleanGarbage message.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response * input,
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response * output);

/// Initialize array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the number of elements and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence__init(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence * array, size_t size);

/// Finalize array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence__fini(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence * array);

/// Create array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the array and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence *
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence__create(size_t size);

/// Destroy array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence__destroy(capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence * array);

/// Check for action/IntelligentCleanGarbage message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence * rhs);

/// Copy an array of action/IntelligentCleanGarbage messages.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence * input,
  capella_ros_msg__action__IntelligentCleanGarbage_GetResult_Response__Sequence * output);

/// Initialize action/IntelligentCleanGarbage message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage
 * )) before or use
 * capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__init(capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage * msg);

/// Finalize action/IntelligentCleanGarbage message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__fini(capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage * msg);

/// Create action/IntelligentCleanGarbage message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage *
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__create();

/// Destroy action/IntelligentCleanGarbage message.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__destroy(capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage * msg);

/// Check for action/IntelligentCleanGarbage message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage * rhs);

/// Copy a action/IntelligentCleanGarbage message.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage * input,
  capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage * output);

/// Initialize array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the number of elements and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence__init(capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence * array, size_t size);

/// Finalize array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence__fini(capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence * array);

/// Create array of action/IntelligentCleanGarbage messages.
/**
 * It allocates the memory for the array and calls
 * capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence *
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence__create(size_t size);

/// Destroy array of action/IntelligentCleanGarbage messages.
/**
 * It calls
 * capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
void
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence__destroy(capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence * array);

/// Check for action/IntelligentCleanGarbage message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence__are_equal(const capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence * lhs, const capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence * rhs);

/// Copy an array of action/IntelligentCleanGarbage messages.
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
ROSIDL_GENERATOR_C_PUBLIC_capella_ros_msg
bool
capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence__copy(
  const capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence * input,
  capella_ros_msg__action__IntelligentCleanGarbage_FeedbackMessage__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__INTELLIGENT_CLEAN_GARBAGE__FUNCTIONS_H_
