// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from capella_ros_msg:msg/DeviceStatus.idl
// generated code does not contain a copyright notice
#include "capella_ros_msg/msg/detail/device_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "capella_ros_msg/msg/detail/device_status__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace capella_ros_msg
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_capella_ros_msg
cdr_serialize(
  const capella_ros_msg::msg::DeviceStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: left_motor_stu
  cdr << ros_message.left_motor_stu;
  // Member: right_motor_stu
  cdr << ros_message.right_motor_stu;
  // Member: emer_stop_stu
  cdr << ros_message.emer_stop_stu;
  // Member: inverter_stu
  cdr << ros_message.inverter_stu;
  // Member: vacuum_cleaner_stu
  cdr << ros_message.vacuum_cleaner_stu;
  // Member: roll_pushrod_stu
  cdr << ros_message.roll_pushrod_stu;
  // Member: roll_motor_stu
  cdr << ros_message.roll_motor_stu;
  // Member: suct_pushrod_stu
  cdr << ros_message.suct_pushrod_stu;
  // Member: suct_motor_stu
  cdr << ros_message.suct_motor_stu;
  // Member: drainage_water_stu
  cdr << (ros_message.drainage_water_stu ? true : false);
  // Member: add_water_stu
  cdr << ros_message.add_water_stu;
  // Member: pilot_lamp_stu
  cdr << ros_message.pilot_lamp_stu;
  // Member: wash_cleaner_stu
  cdr << ros_message.wash_cleaner_stu;
  // Member: charging_stu
  cdr << (ros_message.charging_stu ? true : false);
  // Member: charging_current
  cdr << ros_message.charging_current;
  // Member: clean_water_tank_level
  cdr << ros_message.clean_water_tank_level;
  // Member: wastewater_tank_level
  cdr << ros_message.wastewater_tank_level;
  // Member: garbage_full_stu
  cdr << (ros_message.garbage_full_stu ? true : false);
  // Member: detergent_level
  cdr << ros_message.detergent_level;
  // Member: clear_water_stu
  cdr << (ros_message.clear_water_stu ? true : false);
  // Member: turn_led_stu
  cdr << ros_message.turn_led_stu;
  // Member: side_motor_run_stu
  cdr << (ros_message.side_motor_run_stu ? true : false);
  // Member: fill_light_run_stu
  cdr << (ros_message.fill_light_run_stu ? true : false);
  // Member: device_motor_enable_stu
  cdr << (ros_message.device_motor_enable_stu ? true : false);
  // Member: device_motor_set_cmd_flag
  cdr << ros_message.device_motor_set_cmd_flag;
  // Member: s_roll_cleaner_stu
  cdr << ros_message.s_roll_cleaner_stu;
  // Member: s_roll_pushrod_stu
  cdr << ros_message.s_roll_pushrod_stu;
  // Member: s_roll_motor_stu
  cdr << ros_message.s_roll_motor_stu;
  // Member: spray_water_stu
  cdr << (ros_message.spray_water_stu ? true : false);
  // Member: electric_brake_run_stu
  cdr << ros_message.electric_brake_run_stu;
  // Member: left_motor_temp
  cdr << ros_message.left_motor_temp;
  // Member: right_motor_temp
  cdr << ros_message.right_motor_temp;
  // Member: side_motor_speed
  cdr << ros_message.side_motor_speed;
  // Member: rubber_push_stu
  cdr << (ros_message.rubber_push_stu ? true : false);
  // Member: s_roll_motor_speed
  cdr << ros_message.s_roll_motor_speed;
  // Member: side_push_run_stu
  cdr << (ros_message.side_push_run_stu ? true : false);
  // Member: mode_run_stu
  cdr << ros_message.mode_run_stu;
  // Member: mode_set_enable_stu
  cdr << ros_message.mode_set_enable_stu;
  // Member: g3_disc_motor_speed
  cdr << ros_message.g3_disc_motor_speed;
  // Member: dust_shock_stu
  cdr << (ros_message.dust_shock_stu ? true : false);
  // Member: wash_pump_stu
  cdr << (ros_message.wash_pump_stu ? true : false);
  // Member: detergent_stu
  cdr << (ros_message.detergent_stu ? true : false);
  // Member: left_side_fault_stu
  cdr << ros_message.left_side_fault_stu;
  // Member: right_side_fault_stu
  cdr << ros_message.right_side_fault_stu;
  // Member: s1_roll_fault_stu
  cdr << ros_message.s1_roll_fault_stu;
  // Member: left_disc_fault_stu
  cdr << ros_message.left_disc_fault_stu;
  // Member: right_disc_fault_stu
  cdr << ros_message.right_disc_fault_stu;
  // Member: msg_var
  cdr << ros_message.msg_var;
  // Member: horn_stu
  cdr << (ros_message.horn_stu ? true : false);
  // Member: float_switch_stu
  cdr << ros_message.float_switch_stu;
  // Member: magnet_push_stu
  cdr << (ros_message.magnet_push_stu ? true : false);
  // Member: g3_sweep_push_stu
  cdr << (ros_message.g3_sweep_push_stu ? true : false);
  // Member: g3_sweep_roll_motor_stu
  cdr << ros_message.g3_sweep_roll_motor_stu;
  // Member: g3_sweep_roll_motor_speed
  cdr << ros_message.g3_sweep_roll_motor_speed;
  // Member: g3_sweep_side_motor_stu
  cdr << ros_message.g3_sweep_side_motor_stu;
  // Member: g3_sweep_side_motor_speed
  cdr << ros_message.g3_sweep_side_motor_speed;
  // Member: g3_sweep_roll_fault_stu
  cdr << ros_message.g3_sweep_roll_fault_stu;
  // Member: g3_sweep_left_side_fault_stu
  cdr << ros_message.g3_sweep_left_side_fault_stu;
  // Member: g3_sweep_right_side_fault_stu
  cdr << ros_message.g3_sweep_right_side_fault_stu;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_capella_ros_msg
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  capella_ros_msg::msg::DeviceStatus & ros_message)
{
  // Member: left_motor_stu
  cdr >> ros_message.left_motor_stu;

  // Member: right_motor_stu
  cdr >> ros_message.right_motor_stu;

  // Member: emer_stop_stu
  cdr >> ros_message.emer_stop_stu;

  // Member: inverter_stu
  cdr >> ros_message.inverter_stu;

  // Member: vacuum_cleaner_stu
  cdr >> ros_message.vacuum_cleaner_stu;

  // Member: roll_pushrod_stu
  cdr >> ros_message.roll_pushrod_stu;

  // Member: roll_motor_stu
  cdr >> ros_message.roll_motor_stu;

  // Member: suct_pushrod_stu
  cdr >> ros_message.suct_pushrod_stu;

  // Member: suct_motor_stu
  cdr >> ros_message.suct_motor_stu;

  // Member: drainage_water_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.drainage_water_stu = tmp ? true : false;
  }

  // Member: add_water_stu
  cdr >> ros_message.add_water_stu;

  // Member: pilot_lamp_stu
  cdr >> ros_message.pilot_lamp_stu;

  // Member: wash_cleaner_stu
  cdr >> ros_message.wash_cleaner_stu;

  // Member: charging_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.charging_stu = tmp ? true : false;
  }

  // Member: charging_current
  cdr >> ros_message.charging_current;

  // Member: clean_water_tank_level
  cdr >> ros_message.clean_water_tank_level;

  // Member: wastewater_tank_level
  cdr >> ros_message.wastewater_tank_level;

  // Member: garbage_full_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.garbage_full_stu = tmp ? true : false;
  }

  // Member: detergent_level
  cdr >> ros_message.detergent_level;

  // Member: clear_water_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.clear_water_stu = tmp ? true : false;
  }

  // Member: turn_led_stu
  cdr >> ros_message.turn_led_stu;

  // Member: side_motor_run_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.side_motor_run_stu = tmp ? true : false;
  }

  // Member: fill_light_run_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.fill_light_run_stu = tmp ? true : false;
  }

  // Member: device_motor_enable_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.device_motor_enable_stu = tmp ? true : false;
  }

  // Member: device_motor_set_cmd_flag
  cdr >> ros_message.device_motor_set_cmd_flag;

  // Member: s_roll_cleaner_stu
  cdr >> ros_message.s_roll_cleaner_stu;

  // Member: s_roll_pushrod_stu
  cdr >> ros_message.s_roll_pushrod_stu;

  // Member: s_roll_motor_stu
  cdr >> ros_message.s_roll_motor_stu;

  // Member: spray_water_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.spray_water_stu = tmp ? true : false;
  }

  // Member: electric_brake_run_stu
  cdr >> ros_message.electric_brake_run_stu;

  // Member: left_motor_temp
  cdr >> ros_message.left_motor_temp;

  // Member: right_motor_temp
  cdr >> ros_message.right_motor_temp;

  // Member: side_motor_speed
  cdr >> ros_message.side_motor_speed;

  // Member: rubber_push_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.rubber_push_stu = tmp ? true : false;
  }

  // Member: s_roll_motor_speed
  cdr >> ros_message.s_roll_motor_speed;

  // Member: side_push_run_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.side_push_run_stu = tmp ? true : false;
  }

  // Member: mode_run_stu
  cdr >> ros_message.mode_run_stu;

  // Member: mode_set_enable_stu
  cdr >> ros_message.mode_set_enable_stu;

  // Member: g3_disc_motor_speed
  cdr >> ros_message.g3_disc_motor_speed;

  // Member: dust_shock_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.dust_shock_stu = tmp ? true : false;
  }

  // Member: wash_pump_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.wash_pump_stu = tmp ? true : false;
  }

  // Member: detergent_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.detergent_stu = tmp ? true : false;
  }

  // Member: left_side_fault_stu
  cdr >> ros_message.left_side_fault_stu;

  // Member: right_side_fault_stu
  cdr >> ros_message.right_side_fault_stu;

  // Member: s1_roll_fault_stu
  cdr >> ros_message.s1_roll_fault_stu;

  // Member: left_disc_fault_stu
  cdr >> ros_message.left_disc_fault_stu;

  // Member: right_disc_fault_stu
  cdr >> ros_message.right_disc_fault_stu;

  // Member: msg_var
  cdr >> ros_message.msg_var;

  // Member: horn_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.horn_stu = tmp ? true : false;
  }

  // Member: float_switch_stu
  cdr >> ros_message.float_switch_stu;

  // Member: magnet_push_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.magnet_push_stu = tmp ? true : false;
  }

  // Member: g3_sweep_push_stu
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.g3_sweep_push_stu = tmp ? true : false;
  }

  // Member: g3_sweep_roll_motor_stu
  cdr >> ros_message.g3_sweep_roll_motor_stu;

  // Member: g3_sweep_roll_motor_speed
  cdr >> ros_message.g3_sweep_roll_motor_speed;

  // Member: g3_sweep_side_motor_stu
  cdr >> ros_message.g3_sweep_side_motor_stu;

  // Member: g3_sweep_side_motor_speed
  cdr >> ros_message.g3_sweep_side_motor_speed;

  // Member: g3_sweep_roll_fault_stu
  cdr >> ros_message.g3_sweep_roll_fault_stu;

  // Member: g3_sweep_left_side_fault_stu
  cdr >> ros_message.g3_sweep_left_side_fault_stu;

  // Member: g3_sweep_right_side_fault_stu
  cdr >> ros_message.g3_sweep_right_side_fault_stu;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_capella_ros_msg
get_serialized_size(
  const capella_ros_msg::msg::DeviceStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: left_motor_stu
  {
    size_t item_size = sizeof(ros_message.left_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: right_motor_stu
  {
    size_t item_size = sizeof(ros_message.right_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: emer_stop_stu
  {
    size_t item_size = sizeof(ros_message.emer_stop_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: inverter_stu
  {
    size_t item_size = sizeof(ros_message.inverter_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vacuum_cleaner_stu
  {
    size_t item_size = sizeof(ros_message.vacuum_cleaner_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: roll_pushrod_stu
  {
    size_t item_size = sizeof(ros_message.roll_pushrod_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: roll_motor_stu
  {
    size_t item_size = sizeof(ros_message.roll_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: suct_pushrod_stu
  {
    size_t item_size = sizeof(ros_message.suct_pushrod_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: suct_motor_stu
  {
    size_t item_size = sizeof(ros_message.suct_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: drainage_water_stu
  {
    size_t item_size = sizeof(ros_message.drainage_water_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: add_water_stu
  {
    size_t item_size = sizeof(ros_message.add_water_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: pilot_lamp_stu
  {
    size_t item_size = sizeof(ros_message.pilot_lamp_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: wash_cleaner_stu
  {
    size_t item_size = sizeof(ros_message.wash_cleaner_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: charging_stu
  {
    size_t item_size = sizeof(ros_message.charging_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: charging_current
  {
    size_t item_size = sizeof(ros_message.charging_current);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: clean_water_tank_level
  {
    size_t item_size = sizeof(ros_message.clean_water_tank_level);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: wastewater_tank_level
  {
    size_t item_size = sizeof(ros_message.wastewater_tank_level);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: garbage_full_stu
  {
    size_t item_size = sizeof(ros_message.garbage_full_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: detergent_level
  {
    size_t item_size = sizeof(ros_message.detergent_level);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: clear_water_stu
  {
    size_t item_size = sizeof(ros_message.clear_water_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: turn_led_stu
  {
    size_t item_size = sizeof(ros_message.turn_led_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: side_motor_run_stu
  {
    size_t item_size = sizeof(ros_message.side_motor_run_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: fill_light_run_stu
  {
    size_t item_size = sizeof(ros_message.fill_light_run_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: device_motor_enable_stu
  {
    size_t item_size = sizeof(ros_message.device_motor_enable_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: device_motor_set_cmd_flag
  {
    size_t item_size = sizeof(ros_message.device_motor_set_cmd_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: s_roll_cleaner_stu
  {
    size_t item_size = sizeof(ros_message.s_roll_cleaner_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: s_roll_pushrod_stu
  {
    size_t item_size = sizeof(ros_message.s_roll_pushrod_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: s_roll_motor_stu
  {
    size_t item_size = sizeof(ros_message.s_roll_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: spray_water_stu
  {
    size_t item_size = sizeof(ros_message.spray_water_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: electric_brake_run_stu
  {
    size_t item_size = sizeof(ros_message.electric_brake_run_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: left_motor_temp
  {
    size_t item_size = sizeof(ros_message.left_motor_temp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: right_motor_temp
  {
    size_t item_size = sizeof(ros_message.right_motor_temp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: side_motor_speed
  {
    size_t item_size = sizeof(ros_message.side_motor_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: rubber_push_stu
  {
    size_t item_size = sizeof(ros_message.rubber_push_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: s_roll_motor_speed
  {
    size_t item_size = sizeof(ros_message.s_roll_motor_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: side_push_run_stu
  {
    size_t item_size = sizeof(ros_message.side_push_run_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: mode_run_stu
  {
    size_t item_size = sizeof(ros_message.mode_run_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: mode_set_enable_stu
  {
    size_t item_size = sizeof(ros_message.mode_set_enable_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: g3_disc_motor_speed
  {
    size_t item_size = sizeof(ros_message.g3_disc_motor_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: dust_shock_stu
  {
    size_t item_size = sizeof(ros_message.dust_shock_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: wash_pump_stu
  {
    size_t item_size = sizeof(ros_message.wash_pump_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: detergent_stu
  {
    size_t item_size = sizeof(ros_message.detergent_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: left_side_fault_stu
  {
    size_t item_size = sizeof(ros_message.left_side_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: right_side_fault_stu
  {
    size_t item_size = sizeof(ros_message.right_side_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: s1_roll_fault_stu
  {
    size_t item_size = sizeof(ros_message.s1_roll_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: left_disc_fault_stu
  {
    size_t item_size = sizeof(ros_message.left_disc_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: right_disc_fault_stu
  {
    size_t item_size = sizeof(ros_message.right_disc_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: msg_var
  {
    size_t item_size = sizeof(ros_message.msg_var);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: horn_stu
  {
    size_t item_size = sizeof(ros_message.horn_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: float_switch_stu
  {
    size_t item_size = sizeof(ros_message.float_switch_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: magnet_push_stu
  {
    size_t item_size = sizeof(ros_message.magnet_push_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: g3_sweep_push_stu
  {
    size_t item_size = sizeof(ros_message.g3_sweep_push_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: g3_sweep_roll_motor_stu
  {
    size_t item_size = sizeof(ros_message.g3_sweep_roll_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: g3_sweep_roll_motor_speed
  {
    size_t item_size = sizeof(ros_message.g3_sweep_roll_motor_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: g3_sweep_side_motor_stu
  {
    size_t item_size = sizeof(ros_message.g3_sweep_side_motor_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: g3_sweep_side_motor_speed
  {
    size_t item_size = sizeof(ros_message.g3_sweep_side_motor_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: g3_sweep_roll_fault_stu
  {
    size_t item_size = sizeof(ros_message.g3_sweep_roll_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: g3_sweep_left_side_fault_stu
  {
    size_t item_size = sizeof(ros_message.g3_sweep_left_side_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: g3_sweep_right_side_fault_stu
  {
    size_t item_size = sizeof(ros_message.g3_sweep_right_side_fault_stu);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_capella_ros_msg
max_serialized_size_DeviceStatus(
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


  // Member: left_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: right_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: emer_stop_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: inverter_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vacuum_cleaner_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: roll_pushrod_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: roll_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: suct_pushrod_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: suct_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: drainage_water_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: add_water_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: pilot_lamp_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: wash_cleaner_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: charging_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: charging_current
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: clean_water_tank_level
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: wastewater_tank_level
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: garbage_full_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: detergent_level
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: clear_water_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: turn_led_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: side_motor_run_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: fill_light_run_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: device_motor_enable_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: device_motor_set_cmd_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: s_roll_cleaner_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: s_roll_pushrod_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: s_roll_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: spray_water_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: electric_brake_run_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: left_motor_temp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: right_motor_temp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: side_motor_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: rubber_push_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: s_roll_motor_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: side_push_run_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: mode_run_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: mode_set_enable_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: g3_disc_motor_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: dust_shock_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: wash_pump_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: detergent_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: left_side_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: right_side_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: s1_roll_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: left_disc_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: right_disc_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: msg_var
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: horn_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: float_switch_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: magnet_push_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: g3_sweep_push_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: g3_sweep_roll_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: g3_sweep_roll_motor_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: g3_sweep_side_motor_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: g3_sweep_side_motor_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: g3_sweep_roll_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: g3_sweep_left_side_fault_stu
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: g3_sweep_right_side_fault_stu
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
    using DataType = capella_ros_msg::msg::DeviceStatus;
    is_plain =
      (
      offsetof(DataType, g3_sweep_right_side_fault_stu) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _DeviceStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const capella_ros_msg::msg::DeviceStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _DeviceStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<capella_ros_msg::msg::DeviceStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _DeviceStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const capella_ros_msg::msg::DeviceStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _DeviceStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_DeviceStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _DeviceStatus__callbacks = {
  "capella_ros_msg::msg",
  "DeviceStatus",
  _DeviceStatus__cdr_serialize,
  _DeviceStatus__cdr_deserialize,
  _DeviceStatus__get_serialized_size,
  _DeviceStatus__max_serialized_size
};

static rosidl_message_type_support_t _DeviceStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_DeviceStatus__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace capella_ros_msg

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_capella_ros_msg
const rosidl_message_type_support_t *
get_message_type_support_handle<capella_ros_msg::msg::DeviceStatus>()
{
  return &capella_ros_msg::msg::typesupport_fastrtps_cpp::_DeviceStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, capella_ros_msg, msg, DeviceStatus)() {
  return &capella_ros_msg::msg::typesupport_fastrtps_cpp::_DeviceStatus__handle;
}

#ifdef __cplusplus
}
#endif
