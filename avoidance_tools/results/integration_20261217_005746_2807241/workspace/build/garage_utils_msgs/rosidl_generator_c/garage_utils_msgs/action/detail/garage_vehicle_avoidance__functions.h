// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from garage_utils_msgs:action/GarageVehicleAvoidance.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__ACTION__DETAIL__GARAGE_VEHICLE_AVOIDANCE__FUNCTIONS_H_
#define GARAGE_UTILS_MSGS__ACTION__DETAIL__GARAGE_VEHICLE_AVOIDANCE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "garage_utils_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "garage_utils_msgs/action/detail/garage_vehicle_avoidance__struct.h"

/// Initialize action/GarageVehicleAvoidance message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * garage_utils_msgs__action__GarageVehicleAvoidance_Goal
 * )) before or use
 * garage_utils_msgs__action__GarageVehicleAvoidance_Goal__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__init(garage_utils_msgs__action__GarageVehicleAvoidance_Goal * msg);

/// Finalize action/GarageVehicleAvoidance message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__fini(garage_utils_msgs__action__GarageVehicleAvoidance_Goal * msg);

/// Create action/GarageVehicleAvoidance message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Goal__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_Goal *
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__create();

/// Destroy action/GarageVehicleAvoidance message.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Goal__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_Goal * msg);

/// Check for action/GarageVehicleAvoidance message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_Goal * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_Goal * rhs);

/// Copy a action/GarageVehicleAvoidance message.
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
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_Goal * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_Goal * output);

/// Initialize array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the number of elements and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Goal__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence__init(garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence * array, size_t size);

/// Finalize array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Goal__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence__fini(garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence * array);

/// Create array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the array and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence *
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence__create(size_t size);

/// Destroy array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence * array);

/// Check for action/GarageVehicleAvoidance message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence * rhs);

/// Copy an array of action/GarageVehicleAvoidance messages.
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
garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_Goal__Sequence * output);

/// Initialize action/GarageVehicleAvoidance message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * garage_utils_msgs__action__GarageVehicleAvoidance_Result
 * )) before or use
 * garage_utils_msgs__action__GarageVehicleAvoidance_Result__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Result__init(garage_utils_msgs__action__GarageVehicleAvoidance_Result * msg);

/// Finalize action/GarageVehicleAvoidance message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Result__fini(garage_utils_msgs__action__GarageVehicleAvoidance_Result * msg);

/// Create action/GarageVehicleAvoidance message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Result__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_Result *
garage_utils_msgs__action__GarageVehicleAvoidance_Result__create();

/// Destroy action/GarageVehicleAvoidance message.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Result__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Result__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_Result * msg);

/// Check for action/GarageVehicleAvoidance message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Result__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_Result * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_Result * rhs);

/// Copy a action/GarageVehicleAvoidance message.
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
garage_utils_msgs__action__GarageVehicleAvoidance_Result__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_Result * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_Result * output);

/// Initialize array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the number of elements and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Result__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence__init(garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence * array, size_t size);

/// Finalize array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Result__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence__fini(garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence * array);

/// Create array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the array and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence *
garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence__create(size_t size);

/// Destroy array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence * array);

/// Check for action/GarageVehicleAvoidance message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence * rhs);

/// Copy an array of action/GarageVehicleAvoidance messages.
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
garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_Result__Sequence * output);

/// Initialize action/GarageVehicleAvoidance message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * garage_utils_msgs__action__GarageVehicleAvoidance_Feedback
 * )) before or use
 * garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__init(garage_utils_msgs__action__GarageVehicleAvoidance_Feedback * msg);

/// Finalize action/GarageVehicleAvoidance message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__fini(garage_utils_msgs__action__GarageVehicleAvoidance_Feedback * msg);

/// Create action/GarageVehicleAvoidance message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback *
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__create();

/// Destroy action/GarageVehicleAvoidance message.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_Feedback * msg);

/// Check for action/GarageVehicleAvoidance message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_Feedback * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_Feedback * rhs);

/// Copy a action/GarageVehicleAvoidance message.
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
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_Feedback * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_Feedback * output);

/// Initialize array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the number of elements and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence__init(garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence * array, size_t size);

/// Finalize array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence__fini(garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence * array);

/// Create array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the array and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence *
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence__create(size_t size);

/// Destroy array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence * array);

/// Check for action/GarageVehicleAvoidance message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence * rhs);

/// Copy an array of action/GarageVehicleAvoidance messages.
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
garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_Feedback__Sequence * output);

/// Initialize action/GarageVehicleAvoidance message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request
 * )) before or use
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__init(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request * msg);

/// Finalize action/GarageVehicleAvoidance message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__fini(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request * msg);

/// Create action/GarageVehicleAvoidance message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request *
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__create();

/// Destroy action/GarageVehicleAvoidance message.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request * msg);

/// Check for action/GarageVehicleAvoidance message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request * rhs);

/// Copy a action/GarageVehicleAvoidance message.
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
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request * output);

/// Initialize array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the number of elements and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence__init(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence * array, size_t size);

/// Finalize array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence__fini(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence * array);

/// Create array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the array and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence *
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence__create(size_t size);

/// Destroy array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence * array);

/// Check for action/GarageVehicleAvoidance message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence * rhs);

/// Copy an array of action/GarageVehicleAvoidance messages.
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
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Request__Sequence * output);

/// Initialize action/GarageVehicleAvoidance message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response
 * )) before or use
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__init(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response * msg);

/// Finalize action/GarageVehicleAvoidance message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__fini(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response * msg);

/// Create action/GarageVehicleAvoidance message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response *
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__create();

/// Destroy action/GarageVehicleAvoidance message.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response * msg);

/// Check for action/GarageVehicleAvoidance message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response * rhs);

/// Copy a action/GarageVehicleAvoidance message.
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
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response * output);

/// Initialize array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the number of elements and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence__init(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence * array, size_t size);

/// Finalize array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence__fini(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence * array);

/// Create array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the array and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence *
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence__create(size_t size);

/// Destroy array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence * array);

/// Check for action/GarageVehicleAvoidance message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence * rhs);

/// Copy an array of action/GarageVehicleAvoidance messages.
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
garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_SendGoal_Response__Sequence * output);

/// Initialize action/GarageVehicleAvoidance message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request
 * )) before or use
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__init(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request * msg);

/// Finalize action/GarageVehicleAvoidance message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__fini(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request * msg);

/// Create action/GarageVehicleAvoidance message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request *
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__create();

/// Destroy action/GarageVehicleAvoidance message.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request * msg);

/// Check for action/GarageVehicleAvoidance message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request * rhs);

/// Copy a action/GarageVehicleAvoidance message.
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
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request * output);

/// Initialize array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the number of elements and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence__init(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence * array, size_t size);

/// Finalize array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence__fini(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence * array);

/// Create array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the array and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence *
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence__create(size_t size);

/// Destroy array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence * array);

/// Check for action/GarageVehicleAvoidance message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence * rhs);

/// Copy an array of action/GarageVehicleAvoidance messages.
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
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Request__Sequence * output);

/// Initialize action/GarageVehicleAvoidance message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response
 * )) before or use
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__init(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response * msg);

/// Finalize action/GarageVehicleAvoidance message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__fini(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response * msg);

/// Create action/GarageVehicleAvoidance message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response *
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__create();

/// Destroy action/GarageVehicleAvoidance message.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response * msg);

/// Check for action/GarageVehicleAvoidance message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response * rhs);

/// Copy a action/GarageVehicleAvoidance message.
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
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response * output);

/// Initialize array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the number of elements and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence__init(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence * array, size_t size);

/// Finalize array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence__fini(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence * array);

/// Create array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the array and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence *
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence__create(size_t size);

/// Destroy array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence * array);

/// Check for action/GarageVehicleAvoidance message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence * rhs);

/// Copy an array of action/GarageVehicleAvoidance messages.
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
garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_GetResult_Response__Sequence * output);

/// Initialize action/GarageVehicleAvoidance message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage
 * )) before or use
 * garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__init(garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage * msg);

/// Finalize action/GarageVehicleAvoidance message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__fini(garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage * msg);

/// Create action/GarageVehicleAvoidance message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage *
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__create();

/// Destroy action/GarageVehicleAvoidance message.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage * msg);

/// Check for action/GarageVehicleAvoidance message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage * rhs);

/// Copy a action/GarageVehicleAvoidance message.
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
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage * output);

/// Initialize array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the number of elements and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence__init(garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence * array, size_t size);

/// Finalize array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence__fini(garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence * array);

/// Create array of action/GarageVehicleAvoidance messages.
/**
 * It allocates the memory for the array and calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence *
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence__create(size_t size);

/// Destroy array of action/GarageVehicleAvoidance messages.
/**
 * It calls
 * garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
void
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence__destroy(garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence * array);

/// Check for action/GarageVehicleAvoidance message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_garage_utils_msgs
bool
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence__are_equal(const garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence * lhs, const garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence * rhs);

/// Copy an array of action/GarageVehicleAvoidance messages.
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
garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence__copy(
  const garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence * input,
  garage_utils_msgs__action__GarageVehicleAvoidance_FeedbackMessage__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // GARAGE_UTILS_MSGS__ACTION__DETAIL__GARAGE_VEHICLE_AVOIDANCE__FUNCTIONS_H_
