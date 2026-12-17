// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from capella_ros_msg:msg/DeviceStatus.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/device_status__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "capella_ros_msg/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "capella_ros_msg/msg/detail/device_status__struct.h"
#include "capella_ros_msg/msg/detail/device_status__functions.h"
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


// forward declare type support functions


using _DeviceStatus__ros_msg_type = capella_ros_msg__msg__DeviceStatus;

static bool _DeviceStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _DeviceStatus__ros_msg_type * ros_message = static_cast<const _DeviceStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: left_motor_stu
  {
    cdr << ros_message->left_motor_stu;
  }

  // Field name: right_motor_stu
  {
    cdr << ros_message->right_motor_stu;
  }

  // Field name: emer_stop_stu
  {
    cdr << ros_message->emer_stop_stu;
  }

  // Field name: inverter_stu
  {
    cdr << ros_message->inverter_stu;
  }

  // Field name: vacuum_cleaner_stu
  {
    cdr << ros_message->vacuum_cleaner_stu;
  }

  // Field name: roll_pushrod_stu
  {
    cdr << ros_message->roll_pushrod_stu;
  }

  // Field name: roll_motor_stu
  {
    cdr << ros_message->roll_motor_stu;
  }

  // Field name: suct_pushrod_stu
  {
    cdr << ros_message->suct_pushrod_stu;
  }

  // Field name: suct_motor_stu
  {
    cdr << ros_message->suct_motor_stu;
  }

  // Field name: drainage_water_stu
  {
    cdr << (ros_message->drainage_water_stu ? true : false);
  }

  // Field name: add_water_stu
  {
    cdr << ros_message->add_water_stu;
  }

  // Field name: pilot_lamp_stu
  {
    cdr << ros_message->pilot_lamp_stu;
  }

  // Field name: wash_cleaner_stu
  {
    cdr << ros_message->wash_cleaner_stu;
  }

  // Field name: charging_stu
  {
    cdr << (ros_message->charging_stu ? true : false);
  }

  // Field name: charging_current
  {
    cdr << ros_message->charging_current;
  }

  // Field name: clean_water_tank_level
  {
    cdr << ros_message->clean_water_tank_level;
  }

  // Field name: wastewater_tank_level
  {
    cdr << ros_message->wastewater_tank_level;
  }

  // Field name: garbage_full_stu
  {
    cdr << (ros_message->garbage_full_stu ? true : false);
  }

  // Field name: detergent_level
  {
    cdr << ros_message->detergent_level;
  }

  // Field name: clear_water_stu
  {
    cdr << (ros_message->clear_water_stu ? true : false);
  }

  // Field name: turn_led_stu
  {
    cdr << ros_message->turn_led_stu;
  }

  // Field name: side_motor_run_stu
  {
    cdr << (ros_message->side_motor_run_stu ? true : false);
  }

  // Field name: fill_light_run_stu
  {
    cdr << (ros_message->fill_light_run_stu ? true : false);
  }

  // Field name: device_motor_enable_stu
  {
    cdr << (ros_message->device_motor_enable_stu ? true : false);
  }

  // Field name: device_motor_set_cmd_flag
  {
    cdr << ros_message->device_motor_set_cmd_flag;
  }

  // Field name: s_roll_cleaner_stu
  {
    cdr << ros_message->s_roll_cleaner_stu;
  }

  // Field name: s_roll_pushrod_stu
  {
    cdr << ros_message->s_roll_pushrod_stu;
  }

  // Field name: s_roll_motor_stu
  {
    cdr << ros_message->s_roll_motor_stu;
  }

  // Field name: spray_water_stu
  {
    cdr << (ros_message->spray_water_stu ? true : false);
  }

  // Field name: electric_brake_run_stu
  {
    cdr << ros_message->electric_brake_run_stu;
  }

  // Field name: left_motor_temp
  {
    cdr << ros_message->left_motor_temp;
  }

  // Field name: right_motor_temp
  {
    cdr << ros_message->right_motor_temp;
  }

  // Field name: side_motor_speed
  {
    cdr << ros_message->side_motor_speed;
  }

  // Field name: rubber_push_stu
  {
    cdr << (ros_message->rubber_push_stu ? true : false);
  }

  // Field name: s_roll_motor_speed
  {
    cdr << ros_message->s_roll_motor_speed;
  }

  // Field name: side_push_run_stu
  {
    cdr << (ros_message->side_push_run_stu ? true : false);
  }

  // Field name: mode_run_stu
  {
    cdr << ros_message->mode_run_stu;
  }

  // Field name: mode_set_enable_stu
  {
    cdr << ros_message->mode_set_enable_stu;
  }

  // Field name: g3_disc_motor_speed
  {
    cdr << ros_message->g3_disc_motor_speed;
  }

  // Field name: dust_shock_stu
  {
    cdr << (ros_message->dust_shock_stu ? true : false);
  }

  // Field name: wash_pump_stu
  {
    cdr << (ros_message->wash_pump_stu ? true : false);
  }

  // Field name: detergent_stu
  {
    cdr << (ros_message->detergent_stu ? true : false);
  }

  // Field name: left_side_fault_stu
  {
    cdr << ros_message->left_side_fault_stu;
  }

  // Field name: right_side_fault_stu
  {
    cdr << ros_message->right_side_fault_stu;
  }

  // Field name: s1_roll_fault_stu
  {
    cdr << ros_message->s1_roll_fault_stu;
  }

  // Field name: left_disc_fault_stu
  {
    cdr << ros_message->left_disc_fault_stu;
  }

  // Field name: right_disc_fault_stu
  {
    cdr << ros_message->right_disc_fault_stu;
  }

  // Field name: msg_var
  {
    cdr << ros_message->msg_var;
  }

  // Field name: horn_stu
  {
    cdr << (ros_message->horn_stu ? true : false);
  }

  // Field name: float_switch_stu
  {
    cdr << ros_message->float_switch_stu;
  }

  // Field name: magnet_push_stu
  {
    cdr << (ros_message->magnet_push_stu ? true : false);
  }

  // Field name: g3_sweep_push_stu
  {
    cdr << (ros_message->g3_sweep_push_stu ? true : false);
  }

  // Field name: g3_sweep_roll_motor_stu
  {
    cdr << ros_message->g3_sweep_roll_motor_stu;
  }

  // Field name: g3_sweep_roll_motor_speed
  {
    cdr << ros_message->g3_sweep_roll_motor_speed;
  }

  // Field name: g3_sweep_side_motor_stu
  {
    cdr << ros_message->g3_sweep_side_motor_stu;
  }

  // Field name: g3_sweep_side_motor_speed
  {
    cdr << ros_message->g3_sweep_side_motor_speed;
  }

  // Field name: g3_sweep_roll_fault_stu
  {
    cdr << ros_message->g3_sweep_roll_fault_stu;
  }

  // Field name: g3_sweep_left_side_fault_stu
  {
    cdr << ros_message->g3_sweep_left_side_fault_stu;
  }

  // Field name: g3_sweep_right_side_fault_stu
  {
    cdr << ros_message->g3_sweep_right_side_fault_stu;
  }

  return true;
}

static bool _DeviceStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _DeviceStatus__ros_msg_type * ros_message = static_cast<_DeviceStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: left_motor_stu
  {
    cdr >> ros_message->left_motor_stu;
  }

  // Field name: right_motor_stu
  {
    cdr >> ros_message->right_motor_stu;
  }

  // Field name: emer_stop_stu
  {
    cdr >> ros_message->emer_stop_stu;
  }

  // Field name: inverter_stu
  {
    cdr >> ros_message->inverter_stu;
  }

  // Field name: vacuum_cleaner_stu
  {
    cdr >> ros_message->vacuum_cleaner_stu;
  }

  // Field name: roll_pushrod_stu
  {
    cdr >> ros_message->roll_pushrod_stu;
  }

  // Field name: roll_motor_stu
  {
    cdr >> ros_message->roll_motor_stu;
  }

  // Field name: suct_pushrod_stu
  {
    cdr >> ros_message->suct_pushrod_stu;
  }

  // Field name: suct_motor_stu
  {
    cdr >> ros_message->suct_motor_stu;
  }

  // Field name: drainage_water_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->drainage_water_stu = tmp ? true : false;
  }

  // Field name: add_water_stu
  {
    cdr >> ros_message->add_water_stu;
  }

  // Field name: pilot_lamp_stu
  {
    cdr >> ros_message->pilot_lamp_stu;
  }

  // Field name: wash_cleaner_stu
  {
    cdr >> ros_message->wash_cleaner_stu;
  }

  // Field name: charging_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->charging_stu = tmp ? true : false;
  }

  // Field name: charging_current
  {
    cdr >> ros_message->charging_current;
  }

  // Field name: clean_water_tank_level
  {
    cdr >> ros_message->clean_water_tank_level;
  }

  // Field name: wastewater_tank_level
  {
    cdr >> ros_message->wastewater_tank_level;
  }

  // Field name: garbage_full_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->garbage_full_stu = tmp ? true : false;
  }

  // Field name: detergent_level
  {
    cdr >> ros_message->detergent_level;
  }

  // Field name: clear_water_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->clear_water_stu = tmp ? true : false;
  }

  // Field name: turn_led_stu
  {
    cdr >> ros_message->turn_led_stu;
  }

  // Field name: side_motor_run_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->side_motor_run_stu = tmp ? true : false;
  }

  // Field name: fill_light_run_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->fill_light_run_stu = tmp ? true : false;
  }

  // Field name: device_motor_enable_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->device_motor_enable_stu = tmp ? true : false;
  }

  // Field name: device_motor_set_cmd_flag
  {
    cdr >> ros_message->device_motor_set_cmd_flag;
  }

  // Field name: s_roll_cleaner_stu
  {
    cdr >> ros_message->s_roll_cleaner_stu;
  }

  // Field name: s_roll_pushrod_stu
  {
    cdr >> ros_message->s_roll_pushrod_stu;
  }

  // Field name: s_roll_motor_stu
  {
    cdr >> ros_message->s_roll_motor_stu;
  }

  // Field name: spray_water_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->spray_water_stu = tmp ? true : false;
  }

  // Field name: electric_brake_run_stu
  {
    cdr >> ros_message->electric_brake_run_stu;
  }

  // Field name: left_motor_temp
  {
    cdr >> ros_message->left_motor_temp;
  }

  // Field name: right_motor_temp
  {
    cdr >> ros_message->right_motor_temp;
  }

  // Field name: side_motor_speed
  {
    cdr >> ros_message->side_motor_speed;
  }

  // Field name: rubber_push_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->rubber_push_stu = tmp ? true : false;
  }

  // Field name: s_roll_motor_speed
  {
    cdr >> ros_message->s_roll_motor_speed;
  }

  // Field name: side_push_run_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->side_push_run_stu = tmp ? true : false;
  }

  // Field name: mode_run_stu
  {
    cdr >> ros_message->mode_run_stu;
  }

  // Field name: mode_set_enable_stu
  {
    cdr >> ros_message->mode_set_enable_stu;
  }

  // Field name: g3_disc_motor_speed
  {
    cdr >> ros_message->g3_disc_motor_speed;
  }

  // Field name: dust_shock_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->dust_shock_stu = tmp ? true : false;
  }

  // Field name: wash_pump_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->wash_pump_stu = tmp ? true : false;
  }

  // Field name: detergent_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->detergent_stu = tmp ? true : false;
  }

  // Field name: left_side_fault_stu
  {
    cdr >> ros_message->left_side_fault_stu;
  }

  // Field name: right_side_fault_stu
  {
    cdr >> ros_message->right_side_fault_stu;
  }

  // Field name: s1_roll_fault_stu
  {
    cdr >> ros_message->s1_roll_fault_stu;
  }

  // Field name: left_disc_fault_stu
  {
    cdr >> ros_message->left_disc_fault_stu;
  }

  // Field name: right_disc_fault_stu
  {
    cdr >> ros_message->right_disc_fault_stu;
  }

  // Field name: msg_var
  {
    cdr >> ros_message->msg_var;
  }

  // Field name: horn_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->horn_stu = tmp ? true : false;
  }

  // Field name: float_switch_stu
  {
    cdr >> ros_message->float_switch_stu;
  }

  // Field name: magnet_push_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->magnet_push_stu = tmp ? true : false;
  }

  // Field name: g3_sweep_push_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->g3_sweep_push_stu = tmp ? true : false;
  }

  // Field name: g3_sweep_roll_motor_stu
  {
    cdr >> ros_message->g3_sweep_roll_motor_stu;
  }

  // Field name: g3_sweep_roll_motor_speed
  {
    cdr >> ros_message->g3_sweep_roll_motor_speed;
  }

  // Field name: g3_sweep_side_motor_stu
  {
    cdr >> ros_message->g3_sweep_side_motor_stu;
  }

  // Field name: g3_sweep_side_motor_speed
  {
    cdr >> ros_message->g3_sweep_side_motor_speed;
  }

  // Field name: g3_sweep_roll_fault_stu
  {
    cdr >> ros_message->g3_sweep_roll_fault_stu;
  }

  // Field name: g3_sweep_left_side_fault_stu
  {
    cdr >> ros_message->g3_sweep_left_side_fault_stu;
  }

  // Field name: g3_sweep_right_side_fault_stu
  {
    cdr >> ros_message->g3_sweep_right_side_fault_stu;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_capella_ros_msg
size_t get_serialized_size_capella_ros_msg__msg__DeviceStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _DeviceStatus__ros_msg_type * ros_message = static_cast<const _DeviceStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name left_motor_stu
  {
    size_t item_size = sizeof(ros_message->left_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name right_motor_stu
  {
    size_t item_size = sizeof(ros_message->right_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name emer_stop_stu
  {
    size_t item_size = sizeof(ros_message->emer_stop_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name inverter_stu
  {
    size_t item_size = sizeof(ros_message->inverter_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vacuum_cleaner_stu
  {
    size_t item_size = sizeof(ros_message->vacuum_cleaner_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name roll_pushrod_stu
  {
    size_t item_size = sizeof(ros_message->roll_pushrod_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name roll_motor_stu
  {
    size_t item_size = sizeof(ros_message->roll_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name suct_pushrod_stu
  {
    size_t item_size = sizeof(ros_message->suct_pushrod_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name suct_motor_stu
  {
    size_t item_size = sizeof(ros_message->suct_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name drainage_water_stu
  {
    size_t item_size = sizeof(ros_message->drainage_water_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name add_water_stu
  {
    size_t item_size = sizeof(ros_message->add_water_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name pilot_lamp_stu
  {
    size_t item_size = sizeof(ros_message->pilot_lamp_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wash_cleaner_stu
  {
    size_t item_size = sizeof(ros_message->wash_cleaner_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name charging_stu
  {
    size_t item_size = sizeof(ros_message->charging_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name charging_current
  {
    size_t item_size = sizeof(ros_message->charging_current);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name clean_water_tank_level
  {
    size_t item_size = sizeof(ros_message->clean_water_tank_level);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wastewater_tank_level
  {
    size_t item_size = sizeof(ros_message->wastewater_tank_level);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name garbage_full_stu
  {
    size_t item_size = sizeof(ros_message->garbage_full_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name detergent_level
  {
    size_t item_size = sizeof(ros_message->detergent_level);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name clear_water_stu
  {
    size_t item_size = sizeof(ros_message->clear_water_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name turn_led_stu
  {
    size_t item_size = sizeof(ros_message->turn_led_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name side_motor_run_stu
  {
    size_t item_size = sizeof(ros_message->side_motor_run_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fill_light_run_stu
  {
    size_t item_size = sizeof(ros_message->fill_light_run_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name device_motor_enable_stu
  {
    size_t item_size = sizeof(ros_message->device_motor_enable_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name device_motor_set_cmd_flag
  {
    size_t item_size = sizeof(ros_message->device_motor_set_cmd_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name s_roll_cleaner_stu
  {
    size_t item_size = sizeof(ros_message->s_roll_cleaner_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name s_roll_pushrod_stu
  {
    size_t item_size = sizeof(ros_message->s_roll_pushrod_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name s_roll_motor_stu
  {
    size_t item_size = sizeof(ros_message->s_roll_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name spray_water_stu
  {
    size_t item_size = sizeof(ros_message->spray_water_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name electric_brake_run_stu
  {
    size_t item_size = sizeof(ros_message->electric_brake_run_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name left_motor_temp
  {
    size_t item_size = sizeof(ros_message->left_motor_temp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name right_motor_temp
  {
    size_t item_size = sizeof(ros_message->right_motor_temp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name side_motor_speed
  {
    size_t item_size = sizeof(ros_message->side_motor_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name rubber_push_stu
  {
    size_t item_size = sizeof(ros_message->rubber_push_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name s_roll_motor_speed
  {
    size_t item_size = sizeof(ros_message->s_roll_motor_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name side_push_run_stu
  {
    size_t item_size = sizeof(ros_message->side_push_run_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name mode_run_stu
  {
    size_t item_size = sizeof(ros_message->mode_run_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name mode_set_enable_stu
  {
    size_t item_size = sizeof(ros_message->mode_set_enable_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name g3_disc_motor_speed
  {
    size_t item_size = sizeof(ros_message->g3_disc_motor_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name dust_shock_stu
  {
    size_t item_size = sizeof(ros_message->dust_shock_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wash_pump_stu
  {
    size_t item_size = sizeof(ros_message->wash_pump_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name detergent_stu
  {
    size_t item_size = sizeof(ros_message->detergent_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name left_side_fault_stu
  {
    size_t item_size = sizeof(ros_message->left_side_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name right_side_fault_stu
  {
    size_t item_size = sizeof(ros_message->right_side_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name s1_roll_fault_stu
  {
    size_t item_size = sizeof(ros_message->s1_roll_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name left_disc_fault_stu
  {
    size_t item_size = sizeof(ros_message->left_disc_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name right_disc_fault_stu
  {
    size_t item_size = sizeof(ros_message->right_disc_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name msg_var
  {
    size_t item_size = sizeof(ros_message->msg_var);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name horn_stu
  {
    size_t item_size = sizeof(ros_message->horn_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name float_switch_stu
  {
    size_t item_size = sizeof(ros_message->float_switch_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name magnet_push_stu
  {
    size_t item_size = sizeof(ros_message->magnet_push_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name g3_sweep_push_stu
  {
    size_t item_size = sizeof(ros_message->g3_sweep_push_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name g3_sweep_roll_motor_stu
  {
    size_t item_size = sizeof(ros_message->g3_sweep_roll_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name g3_sweep_roll_motor_speed
  {
    size_t item_size = sizeof(ros_message->g3_sweep_roll_motor_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name g3_sweep_side_motor_stu
  {
    size_t item_size = sizeof(ros_message->g3_sweep_side_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name g3_sweep_side_motor_speed
  {
    size_t item_size = sizeof(ros_message->g3_sweep_side_motor_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name g3_sweep_roll_fault_stu
  {
    size_t item_size = sizeof(ros_message->g3_sweep_roll_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name g3_sweep_left_side_fault_stu
  {
    size_t item_size = sizeof(ros_message->g3_sweep_left_side_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name g3_sweep_right_side_fault_stu
  {
    size_t item_size = sizeof(ros_message->g3_sweep_right_side_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _DeviceStatus__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_capella_ros_msg__msg__DeviceStatus(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_capella_ros_msg
size_t max_serialized_size_capella_ros_msg__msg__DeviceStatus(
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

  // member: left_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: right_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: emer_stop_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: inverter_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vacuum_cleaner_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: roll_pushrod_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: roll_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: suct_pushrod_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: suct_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: drainage_water_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: add_water_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: pilot_lamp_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: wash_cleaner_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: charging_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: charging_current
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: clean_water_tank_level
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: wastewater_tank_level
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: garbage_full_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: detergent_level
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: clear_water_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: turn_led_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: side_motor_run_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: fill_light_run_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: device_motor_enable_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: device_motor_set_cmd_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: s_roll_cleaner_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: s_roll_pushrod_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: s_roll_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: spray_water_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: electric_brake_run_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: left_motor_temp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: right_motor_temp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: side_motor_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: rubber_push_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: s_roll_motor_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: side_push_run_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: mode_run_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: mode_set_enable_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: g3_disc_motor_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: dust_shock_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: wash_pump_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: detergent_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: left_side_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: right_side_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: s1_roll_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: left_disc_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: right_disc_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: msg_var
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: horn_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: float_switch_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: magnet_push_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: g3_sweep_push_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: g3_sweep_roll_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: g3_sweep_roll_motor_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: g3_sweep_side_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: g3_sweep_side_motor_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: g3_sweep_roll_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: g3_sweep_left_side_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // member: g3_sweep_right_side_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = capella_ros_msg__msg__DeviceStatus;
    is_plain =
      (
      offsetof(DataType, g3_sweep_right_side_fault_stu) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _DeviceStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_capella_ros_msg__msg__DeviceStatus(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_DeviceStatus = {
  "capella_ros_msg::msg",
  "DeviceStatus",
  _DeviceStatus__cdr_serialize,
  _DeviceStatus__cdr_deserialize,
  _DeviceStatus__get_serialized_size,
  _DeviceStatus__max_serialized_size
};

static rosidl_message_type_support_t _DeviceStatus__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_DeviceStatus,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, capella_ros_msg, msg, DeviceStatus)() {
  return &_DeviceStatus__type_support;
}

#if defined(__cplusplus)
}
#endif
