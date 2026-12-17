// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from capella_ros_msg:msg/DeviceStatus.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/device_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
capella_ros_msg__msg__DeviceStatus__init(capella_ros_msg__msg__DeviceStatus * msg)
{
  if (!msg) {
    return false;
  }
  // left_motor_stu
  // right_motor_stu
  // emer_stop_stu
  // inverter_stu
  // vacuum_cleaner_stu
  // roll_pushrod_stu
  // roll_motor_stu
  // suct_pushrod_stu
  // suct_motor_stu
  // drainage_water_stu
  // add_water_stu
  // pilot_lamp_stu
  // wash_cleaner_stu
  // charging_stu
  // charging_current
  // clean_water_tank_level
  // wastewater_tank_level
  // garbage_full_stu
  // detergent_level
  // clear_water_stu
  // turn_led_stu
  // side_motor_run_stu
  // fill_light_run_stu
  // device_motor_enable_stu
  // device_motor_set_cmd_flag
  // s_roll_cleaner_stu
  // s_roll_pushrod_stu
  // s_roll_motor_stu
  // spray_water_stu
  // electric_brake_run_stu
  // left_motor_temp
  // right_motor_temp
  // side_motor_speed
  // rubber_push_stu
  // s_roll_motor_speed
  // side_push_run_stu
  // mode_run_stu
  // mode_set_enable_stu
  // g3_disc_motor_speed
  // dust_shock_stu
  // wash_pump_stu
  // detergent_stu
  // left_side_fault_stu
  // right_side_fault_stu
  // s1_roll_fault_stu
  // left_disc_fault_stu
  // right_disc_fault_stu
  // msg_var
  // horn_stu
  // float_switch_stu
  // magnet_push_stu
  // g3_sweep_push_stu
  // g3_sweep_roll_motor_stu
  // g3_sweep_roll_motor_speed
  // g3_sweep_side_motor_stu
  // g3_sweep_side_motor_speed
  // g3_sweep_roll_fault_stu
  // g3_sweep_left_side_fault_stu
  // g3_sweep_right_side_fault_stu
  return true;
}

void
capella_ros_msg__msg__DeviceStatus__fini(capella_ros_msg__msg__DeviceStatus * msg)
{
  if (!msg) {
    return;
  }
  // left_motor_stu
  // right_motor_stu
  // emer_stop_stu
  // inverter_stu
  // vacuum_cleaner_stu
  // roll_pushrod_stu
  // roll_motor_stu
  // suct_pushrod_stu
  // suct_motor_stu
  // drainage_water_stu
  // add_water_stu
  // pilot_lamp_stu
  // wash_cleaner_stu
  // charging_stu
  // charging_current
  // clean_water_tank_level
  // wastewater_tank_level
  // garbage_full_stu
  // detergent_level
  // clear_water_stu
  // turn_led_stu
  // side_motor_run_stu
  // fill_light_run_stu
  // device_motor_enable_stu
  // device_motor_set_cmd_flag
  // s_roll_cleaner_stu
  // s_roll_pushrod_stu
  // s_roll_motor_stu
  // spray_water_stu
  // electric_brake_run_stu
  // left_motor_temp
  // right_motor_temp
  // side_motor_speed
  // rubber_push_stu
  // s_roll_motor_speed
  // side_push_run_stu
  // mode_run_stu
  // mode_set_enable_stu
  // g3_disc_motor_speed
  // dust_shock_stu
  // wash_pump_stu
  // detergent_stu
  // left_side_fault_stu
  // right_side_fault_stu
  // s1_roll_fault_stu
  // left_disc_fault_stu
  // right_disc_fault_stu
  // msg_var
  // horn_stu
  // float_switch_stu
  // magnet_push_stu
  // g3_sweep_push_stu
  // g3_sweep_roll_motor_stu
  // g3_sweep_roll_motor_speed
  // g3_sweep_side_motor_stu
  // g3_sweep_side_motor_speed
  // g3_sweep_roll_fault_stu
  // g3_sweep_left_side_fault_stu
  // g3_sweep_right_side_fault_stu
}

bool
capella_ros_msg__msg__DeviceStatus__are_equal(const capella_ros_msg__msg__DeviceStatus * lhs, const capella_ros_msg__msg__DeviceStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // left_motor_stu
  if (lhs->left_motor_stu != rhs->left_motor_stu) {
    return false;
  }
  // right_motor_stu
  if (lhs->right_motor_stu != rhs->right_motor_stu) {
    return false;
  }
  // emer_stop_stu
  if (lhs->emer_stop_stu != rhs->emer_stop_stu) {
    return false;
  }
  // inverter_stu
  if (lhs->inverter_stu != rhs->inverter_stu) {
    return false;
  }
  // vacuum_cleaner_stu
  if (lhs->vacuum_cleaner_stu != rhs->vacuum_cleaner_stu) {
    return false;
  }
  // roll_pushrod_stu
  if (lhs->roll_pushrod_stu != rhs->roll_pushrod_stu) {
    return false;
  }
  // roll_motor_stu
  if (lhs->roll_motor_stu != rhs->roll_motor_stu) {
    return false;
  }
  // suct_pushrod_stu
  if (lhs->suct_pushrod_stu != rhs->suct_pushrod_stu) {
    return false;
  }
  // suct_motor_stu
  if (lhs->suct_motor_stu != rhs->suct_motor_stu) {
    return false;
  }
  // drainage_water_stu
  if (lhs->drainage_water_stu != rhs->drainage_water_stu) {
    return false;
  }
  // add_water_stu
  if (lhs->add_water_stu != rhs->add_water_stu) {
    return false;
  }
  // pilot_lamp_stu
  if (lhs->pilot_lamp_stu != rhs->pilot_lamp_stu) {
    return false;
  }
  // wash_cleaner_stu
  if (lhs->wash_cleaner_stu != rhs->wash_cleaner_stu) {
    return false;
  }
  // charging_stu
  if (lhs->charging_stu != rhs->charging_stu) {
    return false;
  }
  // charging_current
  if (lhs->charging_current != rhs->charging_current) {
    return false;
  }
  // clean_water_tank_level
  if (lhs->clean_water_tank_level != rhs->clean_water_tank_level) {
    return false;
  }
  // wastewater_tank_level
  if (lhs->wastewater_tank_level != rhs->wastewater_tank_level) {
    return false;
  }
  // garbage_full_stu
  if (lhs->garbage_full_stu != rhs->garbage_full_stu) {
    return false;
  }
  // detergent_level
  if (lhs->detergent_level != rhs->detergent_level) {
    return false;
  }
  // clear_water_stu
  if (lhs->clear_water_stu != rhs->clear_water_stu) {
    return false;
  }
  // turn_led_stu
  if (lhs->turn_led_stu != rhs->turn_led_stu) {
    return false;
  }
  // side_motor_run_stu
  if (lhs->side_motor_run_stu != rhs->side_motor_run_stu) {
    return false;
  }
  // fill_light_run_stu
  if (lhs->fill_light_run_stu != rhs->fill_light_run_stu) {
    return false;
  }
  // device_motor_enable_stu
  if (lhs->device_motor_enable_stu != rhs->device_motor_enable_stu) {
    return false;
  }
  // device_motor_set_cmd_flag
  if (lhs->device_motor_set_cmd_flag != rhs->device_motor_set_cmd_flag) {
    return false;
  }
  // s_roll_cleaner_stu
  if (lhs->s_roll_cleaner_stu != rhs->s_roll_cleaner_stu) {
    return false;
  }
  // s_roll_pushrod_stu
  if (lhs->s_roll_pushrod_stu != rhs->s_roll_pushrod_stu) {
    return false;
  }
  // s_roll_motor_stu
  if (lhs->s_roll_motor_stu != rhs->s_roll_motor_stu) {
    return false;
  }
  // spray_water_stu
  if (lhs->spray_water_stu != rhs->spray_water_stu) {
    return false;
  }
  // electric_brake_run_stu
  if (lhs->electric_brake_run_stu != rhs->electric_brake_run_stu) {
    return false;
  }
  // left_motor_temp
  if (lhs->left_motor_temp != rhs->left_motor_temp) {
    return false;
  }
  // right_motor_temp
  if (lhs->right_motor_temp != rhs->right_motor_temp) {
    return false;
  }
  // side_motor_speed
  if (lhs->side_motor_speed != rhs->side_motor_speed) {
    return false;
  }
  // rubber_push_stu
  if (lhs->rubber_push_stu != rhs->rubber_push_stu) {
    return false;
  }
  // s_roll_motor_speed
  if (lhs->s_roll_motor_speed != rhs->s_roll_motor_speed) {
    return false;
  }
  // side_push_run_stu
  if (lhs->side_push_run_stu != rhs->side_push_run_stu) {
    return false;
  }
  // mode_run_stu
  if (lhs->mode_run_stu != rhs->mode_run_stu) {
    return false;
  }
  // mode_set_enable_stu
  if (lhs->mode_set_enable_stu != rhs->mode_set_enable_stu) {
    return false;
  }
  // g3_disc_motor_speed
  if (lhs->g3_disc_motor_speed != rhs->g3_disc_motor_speed) {
    return false;
  }
  // dust_shock_stu
  if (lhs->dust_shock_stu != rhs->dust_shock_stu) {
    return false;
  }
  // wash_pump_stu
  if (lhs->wash_pump_stu != rhs->wash_pump_stu) {
    return false;
  }
  // detergent_stu
  if (lhs->detergent_stu != rhs->detergent_stu) {
    return false;
  }
  // left_side_fault_stu
  if (lhs->left_side_fault_stu != rhs->left_side_fault_stu) {
    return false;
  }
  // right_side_fault_stu
  if (lhs->right_side_fault_stu != rhs->right_side_fault_stu) {
    return false;
  }
  // s1_roll_fault_stu
  if (lhs->s1_roll_fault_stu != rhs->s1_roll_fault_stu) {
    return false;
  }
  // left_disc_fault_stu
  if (lhs->left_disc_fault_stu != rhs->left_disc_fault_stu) {
    return false;
  }
  // right_disc_fault_stu
  if (lhs->right_disc_fault_stu != rhs->right_disc_fault_stu) {
    return false;
  }
  // msg_var
  if (lhs->msg_var != rhs->msg_var) {
    return false;
  }
  // horn_stu
  if (lhs->horn_stu != rhs->horn_stu) {
    return false;
  }
  // float_switch_stu
  if (lhs->float_switch_stu != rhs->float_switch_stu) {
    return false;
  }
  // magnet_push_stu
  if (lhs->magnet_push_stu != rhs->magnet_push_stu) {
    return false;
  }
  // g3_sweep_push_stu
  if (lhs->g3_sweep_push_stu != rhs->g3_sweep_push_stu) {
    return false;
  }
  // g3_sweep_roll_motor_stu
  if (lhs->g3_sweep_roll_motor_stu != rhs->g3_sweep_roll_motor_stu) {
    return false;
  }
  // g3_sweep_roll_motor_speed
  if (lhs->g3_sweep_roll_motor_speed != rhs->g3_sweep_roll_motor_speed) {
    return false;
  }
  // g3_sweep_side_motor_stu
  if (lhs->g3_sweep_side_motor_stu != rhs->g3_sweep_side_motor_stu) {
    return false;
  }
  // g3_sweep_side_motor_speed
  if (lhs->g3_sweep_side_motor_speed != rhs->g3_sweep_side_motor_speed) {
    return false;
  }
  // g3_sweep_roll_fault_stu
  if (lhs->g3_sweep_roll_fault_stu != rhs->g3_sweep_roll_fault_stu) {
    return false;
  }
  // g3_sweep_left_side_fault_stu
  if (lhs->g3_sweep_left_side_fault_stu != rhs->g3_sweep_left_side_fault_stu) {
    return false;
  }
  // g3_sweep_right_side_fault_stu
  if (lhs->g3_sweep_right_side_fault_stu != rhs->g3_sweep_right_side_fault_stu) {
    return false;
  }
  return true;
}

bool
capella_ros_msg__msg__DeviceStatus__copy(
  const capella_ros_msg__msg__DeviceStatus * input,
  capella_ros_msg__msg__DeviceStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // left_motor_stu
  output->left_motor_stu = input->left_motor_stu;
  // right_motor_stu
  output->right_motor_stu = input->right_motor_stu;
  // emer_stop_stu
  output->emer_stop_stu = input->emer_stop_stu;
  // inverter_stu
  output->inverter_stu = input->inverter_stu;
  // vacuum_cleaner_stu
  output->vacuum_cleaner_stu = input->vacuum_cleaner_stu;
  // roll_pushrod_stu
  output->roll_pushrod_stu = input->roll_pushrod_stu;
  // roll_motor_stu
  output->roll_motor_stu = input->roll_motor_stu;
  // suct_pushrod_stu
  output->suct_pushrod_stu = input->suct_pushrod_stu;
  // suct_motor_stu
  output->suct_motor_stu = input->suct_motor_stu;
  // drainage_water_stu
  output->drainage_water_stu = input->drainage_water_stu;
  // add_water_stu
  output->add_water_stu = input->add_water_stu;
  // pilot_lamp_stu
  output->pilot_lamp_stu = input->pilot_lamp_stu;
  // wash_cleaner_stu
  output->wash_cleaner_stu = input->wash_cleaner_stu;
  // charging_stu
  output->charging_stu = input->charging_stu;
  // charging_current
  output->charging_current = input->charging_current;
  // clean_water_tank_level
  output->clean_water_tank_level = input->clean_water_tank_level;
  // wastewater_tank_level
  output->wastewater_tank_level = input->wastewater_tank_level;
  // garbage_full_stu
  output->garbage_full_stu = input->garbage_full_stu;
  // detergent_level
  output->detergent_level = input->detergent_level;
  // clear_water_stu
  output->clear_water_stu = input->clear_water_stu;
  // turn_led_stu
  output->turn_led_stu = input->turn_led_stu;
  // side_motor_run_stu
  output->side_motor_run_stu = input->side_motor_run_stu;
  // fill_light_run_stu
  output->fill_light_run_stu = input->fill_light_run_stu;
  // device_motor_enable_stu
  output->device_motor_enable_stu = input->device_motor_enable_stu;
  // device_motor_set_cmd_flag
  output->device_motor_set_cmd_flag = input->device_motor_set_cmd_flag;
  // s_roll_cleaner_stu
  output->s_roll_cleaner_stu = input->s_roll_cleaner_stu;
  // s_roll_pushrod_stu
  output->s_roll_pushrod_stu = input->s_roll_pushrod_stu;
  // s_roll_motor_stu
  output->s_roll_motor_stu = input->s_roll_motor_stu;
  // spray_water_stu
  output->spray_water_stu = input->spray_water_stu;
  // electric_brake_run_stu
  output->electric_brake_run_stu = input->electric_brake_run_stu;
  // left_motor_temp
  output->left_motor_temp = input->left_motor_temp;
  // right_motor_temp
  output->right_motor_temp = input->right_motor_temp;
  // side_motor_speed
  output->side_motor_speed = input->side_motor_speed;
  // rubber_push_stu
  output->rubber_push_stu = input->rubber_push_stu;
  // s_roll_motor_speed
  output->s_roll_motor_speed = input->s_roll_motor_speed;
  // side_push_run_stu
  output->side_push_run_stu = input->side_push_run_stu;
  // mode_run_stu
  output->mode_run_stu = input->mode_run_stu;
  // mode_set_enable_stu
  output->mode_set_enable_stu = input->mode_set_enable_stu;
  // g3_disc_motor_speed
  output->g3_disc_motor_speed = input->g3_disc_motor_speed;
  // dust_shock_stu
  output->dust_shock_stu = input->dust_shock_stu;
  // wash_pump_stu
  output->wash_pump_stu = input->wash_pump_stu;
  // detergent_stu
  output->detergent_stu = input->detergent_stu;
  // left_side_fault_stu
  output->left_side_fault_stu = input->left_side_fault_stu;
  // right_side_fault_stu
  output->right_side_fault_stu = input->right_side_fault_stu;
  // s1_roll_fault_stu
  output->s1_roll_fault_stu = input->s1_roll_fault_stu;
  // left_disc_fault_stu
  output->left_disc_fault_stu = input->left_disc_fault_stu;
  // right_disc_fault_stu
  output->right_disc_fault_stu = input->right_disc_fault_stu;
  // msg_var
  output->msg_var = input->msg_var;
  // horn_stu
  output->horn_stu = input->horn_stu;
  // float_switch_stu
  output->float_switch_stu = input->float_switch_stu;
  // magnet_push_stu
  output->magnet_push_stu = input->magnet_push_stu;
  // g3_sweep_push_stu
  output->g3_sweep_push_stu = input->g3_sweep_push_stu;
  // g3_sweep_roll_motor_stu
  output->g3_sweep_roll_motor_stu = input->g3_sweep_roll_motor_stu;
  // g3_sweep_roll_motor_speed
  output->g3_sweep_roll_motor_speed = input->g3_sweep_roll_motor_speed;
  // g3_sweep_side_motor_stu
  output->g3_sweep_side_motor_stu = input->g3_sweep_side_motor_stu;
  // g3_sweep_side_motor_speed
  output->g3_sweep_side_motor_speed = input->g3_sweep_side_motor_speed;
  // g3_sweep_roll_fault_stu
  output->g3_sweep_roll_fault_stu = input->g3_sweep_roll_fault_stu;
  // g3_sweep_left_side_fault_stu
  output->g3_sweep_left_side_fault_stu = input->g3_sweep_left_side_fault_stu;
  // g3_sweep_right_side_fault_stu
  output->g3_sweep_right_side_fault_stu = input->g3_sweep_right_side_fault_stu;
  return true;
}

capella_ros_msg__msg__DeviceStatus *
capella_ros_msg__msg__DeviceStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__DeviceStatus * msg = (capella_ros_msg__msg__DeviceStatus *)allocator.allocate(sizeof(capella_ros_msg__msg__DeviceStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(capella_ros_msg__msg__DeviceStatus));
  bool success = capella_ros_msg__msg__DeviceStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
capella_ros_msg__msg__DeviceStatus__destroy(capella_ros_msg__msg__DeviceStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    capella_ros_msg__msg__DeviceStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
capella_ros_msg__msg__DeviceStatus__Sequence__init(capella_ros_msg__msg__DeviceStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__DeviceStatus * data = NULL;

  if (size) {
    data = (capella_ros_msg__msg__DeviceStatus *)allocator.zero_allocate(size, sizeof(capella_ros_msg__msg__DeviceStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = capella_ros_msg__msg__DeviceStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        capella_ros_msg__msg__DeviceStatus__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
capella_ros_msg__msg__DeviceStatus__Sequence__fini(capella_ros_msg__msg__DeviceStatus__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      capella_ros_msg__msg__DeviceStatus__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

capella_ros_msg__msg__DeviceStatus__Sequence *
capella_ros_msg__msg__DeviceStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  capella_ros_msg__msg__DeviceStatus__Sequence * array = (capella_ros_msg__msg__DeviceStatus__Sequence *)allocator.allocate(sizeof(capella_ros_msg__msg__DeviceStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = capella_ros_msg__msg__DeviceStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
capella_ros_msg__msg__DeviceStatus__Sequence__destroy(capella_ros_msg__msg__DeviceStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    capella_ros_msg__msg__DeviceStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
capella_ros_msg__msg__DeviceStatus__Sequence__are_equal(const capella_ros_msg__msg__DeviceStatus__Sequence * lhs, const capella_ros_msg__msg__DeviceStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!capella_ros_msg__msg__DeviceStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
capella_ros_msg__msg__DeviceStatus__Sequence__copy(
  const capella_ros_msg__msg__DeviceStatus__Sequence * input,
  capella_ros_msg__msg__DeviceStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(capella_ros_msg__msg__DeviceStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    capella_ros_msg__msg__DeviceStatus * data =
      (capella_ros_msg__msg__DeviceStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!capella_ros_msg__msg__DeviceStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          capella_ros_msg__msg__DeviceStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!capella_ros_msg__msg__DeviceStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
