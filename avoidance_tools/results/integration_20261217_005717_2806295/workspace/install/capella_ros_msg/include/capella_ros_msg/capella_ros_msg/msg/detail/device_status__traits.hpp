// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from capella_ros_msg:msg/DeviceStatus.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__TRAITS_HPP_
#define CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "capella_ros_msg/msg/detail/device_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace capella_ros_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const DeviceStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: left_motor_stu
  {
    out << "left_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.left_motor_stu, out);
    out << ", ";
  }

  // member: right_motor_stu
  {
    out << "right_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.right_motor_stu, out);
    out << ", ";
  }

  // member: emer_stop_stu
  {
    out << "emer_stop_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.emer_stop_stu, out);
    out << ", ";
  }

  // member: inverter_stu
  {
    out << "inverter_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.inverter_stu, out);
    out << ", ";
  }

  // member: vacuum_cleaner_stu
  {
    out << "vacuum_cleaner_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.vacuum_cleaner_stu, out);
    out << ", ";
  }

  // member: roll_pushrod_stu
  {
    out << "roll_pushrod_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_pushrod_stu, out);
    out << ", ";
  }

  // member: roll_motor_stu
  {
    out << "roll_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_motor_stu, out);
    out << ", ";
  }

  // member: suct_pushrod_stu
  {
    out << "suct_pushrod_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.suct_pushrod_stu, out);
    out << ", ";
  }

  // member: suct_motor_stu
  {
    out << "suct_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.suct_motor_stu, out);
    out << ", ";
  }

  // member: drainage_water_stu
  {
    out << "drainage_water_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.drainage_water_stu, out);
    out << ", ";
  }

  // member: add_water_stu
  {
    out << "add_water_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.add_water_stu, out);
    out << ", ";
  }

  // member: pilot_lamp_stu
  {
    out << "pilot_lamp_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.pilot_lamp_stu, out);
    out << ", ";
  }

  // member: wash_cleaner_stu
  {
    out << "wash_cleaner_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.wash_cleaner_stu, out);
    out << ", ";
  }

  // member: charging_stu
  {
    out << "charging_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.charging_stu, out);
    out << ", ";
  }

  // member: charging_current
  {
    out << "charging_current: ";
    rosidl_generator_traits::value_to_yaml(msg.charging_current, out);
    out << ", ";
  }

  // member: clean_water_tank_level
  {
    out << "clean_water_tank_level: ";
    rosidl_generator_traits::value_to_yaml(msg.clean_water_tank_level, out);
    out << ", ";
  }

  // member: wastewater_tank_level
  {
    out << "wastewater_tank_level: ";
    rosidl_generator_traits::value_to_yaml(msg.wastewater_tank_level, out);
    out << ", ";
  }

  // member: garbage_full_stu
  {
    out << "garbage_full_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.garbage_full_stu, out);
    out << ", ";
  }

  // member: detergent_level
  {
    out << "detergent_level: ";
    rosidl_generator_traits::value_to_yaml(msg.detergent_level, out);
    out << ", ";
  }

  // member: clear_water_stu
  {
    out << "clear_water_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.clear_water_stu, out);
    out << ", ";
  }

  // member: turn_led_stu
  {
    out << "turn_led_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.turn_led_stu, out);
    out << ", ";
  }

  // member: side_motor_run_stu
  {
    out << "side_motor_run_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.side_motor_run_stu, out);
    out << ", ";
  }

  // member: fill_light_run_stu
  {
    out << "fill_light_run_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.fill_light_run_stu, out);
    out << ", ";
  }

  // member: device_motor_enable_stu
  {
    out << "device_motor_enable_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.device_motor_enable_stu, out);
    out << ", ";
  }

  // member: device_motor_set_cmd_flag
  {
    out << "device_motor_set_cmd_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.device_motor_set_cmd_flag, out);
    out << ", ";
  }

  // member: s_roll_cleaner_stu
  {
    out << "s_roll_cleaner_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.s_roll_cleaner_stu, out);
    out << ", ";
  }

  // member: s_roll_pushrod_stu
  {
    out << "s_roll_pushrod_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.s_roll_pushrod_stu, out);
    out << ", ";
  }

  // member: s_roll_motor_stu
  {
    out << "s_roll_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.s_roll_motor_stu, out);
    out << ", ";
  }

  // member: spray_water_stu
  {
    out << "spray_water_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.spray_water_stu, out);
    out << ", ";
  }

  // member: electric_brake_run_stu
  {
    out << "electric_brake_run_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.electric_brake_run_stu, out);
    out << ", ";
  }

  // member: left_motor_temp
  {
    out << "left_motor_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.left_motor_temp, out);
    out << ", ";
  }

  // member: right_motor_temp
  {
    out << "right_motor_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.right_motor_temp, out);
    out << ", ";
  }

  // member: side_motor_speed
  {
    out << "side_motor_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.side_motor_speed, out);
    out << ", ";
  }

  // member: rubber_push_stu
  {
    out << "rubber_push_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.rubber_push_stu, out);
    out << ", ";
  }

  // member: s_roll_motor_speed
  {
    out << "s_roll_motor_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.s_roll_motor_speed, out);
    out << ", ";
  }

  // member: side_push_run_stu
  {
    out << "side_push_run_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.side_push_run_stu, out);
    out << ", ";
  }

  // member: mode_run_stu
  {
    out << "mode_run_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.mode_run_stu, out);
    out << ", ";
  }

  // member: mode_set_enable_stu
  {
    out << "mode_set_enable_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.mode_set_enable_stu, out);
    out << ", ";
  }

  // member: g3_disc_motor_speed
  {
    out << "g3_disc_motor_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_disc_motor_speed, out);
    out << ", ";
  }

  // member: dust_shock_stu
  {
    out << "dust_shock_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.dust_shock_stu, out);
    out << ", ";
  }

  // member: wash_pump_stu
  {
    out << "wash_pump_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.wash_pump_stu, out);
    out << ", ";
  }

  // member: detergent_stu
  {
    out << "detergent_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.detergent_stu, out);
    out << ", ";
  }

  // member: left_side_fault_stu
  {
    out << "left_side_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.left_side_fault_stu, out);
    out << ", ";
  }

  // member: right_side_fault_stu
  {
    out << "right_side_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.right_side_fault_stu, out);
    out << ", ";
  }

  // member: s1_roll_fault_stu
  {
    out << "s1_roll_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.s1_roll_fault_stu, out);
    out << ", ";
  }

  // member: left_disc_fault_stu
  {
    out << "left_disc_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.left_disc_fault_stu, out);
    out << ", ";
  }

  // member: right_disc_fault_stu
  {
    out << "right_disc_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.right_disc_fault_stu, out);
    out << ", ";
  }

  // member: msg_var
  {
    out << "msg_var: ";
    rosidl_generator_traits::value_to_yaml(msg.msg_var, out);
    out << ", ";
  }

  // member: horn_stu
  {
    out << "horn_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.horn_stu, out);
    out << ", ";
  }

  // member: float_switch_stu
  {
    out << "float_switch_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.float_switch_stu, out);
    out << ", ";
  }

  // member: magnet_push_stu
  {
    out << "magnet_push_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.magnet_push_stu, out);
    out << ", ";
  }

  // member: g3_sweep_push_stu
  {
    out << "g3_sweep_push_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_push_stu, out);
    out << ", ";
  }

  // member: g3_sweep_roll_motor_stu
  {
    out << "g3_sweep_roll_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_roll_motor_stu, out);
    out << ", ";
  }

  // member: g3_sweep_roll_motor_speed
  {
    out << "g3_sweep_roll_motor_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_roll_motor_speed, out);
    out << ", ";
  }

  // member: g3_sweep_side_motor_stu
  {
    out << "g3_sweep_side_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_side_motor_stu, out);
    out << ", ";
  }

  // member: g3_sweep_side_motor_speed
  {
    out << "g3_sweep_side_motor_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_side_motor_speed, out);
    out << ", ";
  }

  // member: g3_sweep_roll_fault_stu
  {
    out << "g3_sweep_roll_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_roll_fault_stu, out);
    out << ", ";
  }

  // member: g3_sweep_left_side_fault_stu
  {
    out << "g3_sweep_left_side_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_left_side_fault_stu, out);
    out << ", ";
  }

  // member: g3_sweep_right_side_fault_stu
  {
    out << "g3_sweep_right_side_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_right_side_fault_stu, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DeviceStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: left_motor_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.left_motor_stu, out);
    out << "\n";
  }

  // member: right_motor_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.right_motor_stu, out);
    out << "\n";
  }

  // member: emer_stop_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "emer_stop_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.emer_stop_stu, out);
    out << "\n";
  }

  // member: inverter_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "inverter_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.inverter_stu, out);
    out << "\n";
  }

  // member: vacuum_cleaner_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vacuum_cleaner_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.vacuum_cleaner_stu, out);
    out << "\n";
  }

  // member: roll_pushrod_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "roll_pushrod_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_pushrod_stu, out);
    out << "\n";
  }

  // member: roll_motor_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "roll_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.roll_motor_stu, out);
    out << "\n";
  }

  // member: suct_pushrod_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "suct_pushrod_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.suct_pushrod_stu, out);
    out << "\n";
  }

  // member: suct_motor_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "suct_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.suct_motor_stu, out);
    out << "\n";
  }

  // member: drainage_water_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "drainage_water_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.drainage_water_stu, out);
    out << "\n";
  }

  // member: add_water_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "add_water_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.add_water_stu, out);
    out << "\n";
  }

  // member: pilot_lamp_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pilot_lamp_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.pilot_lamp_stu, out);
    out << "\n";
  }

  // member: wash_cleaner_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wash_cleaner_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.wash_cleaner_stu, out);
    out << "\n";
  }

  // member: charging_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "charging_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.charging_stu, out);
    out << "\n";
  }

  // member: charging_current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "charging_current: ";
    rosidl_generator_traits::value_to_yaml(msg.charging_current, out);
    out << "\n";
  }

  // member: clean_water_tank_level
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "clean_water_tank_level: ";
    rosidl_generator_traits::value_to_yaml(msg.clean_water_tank_level, out);
    out << "\n";
  }

  // member: wastewater_tank_level
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wastewater_tank_level: ";
    rosidl_generator_traits::value_to_yaml(msg.wastewater_tank_level, out);
    out << "\n";
  }

  // member: garbage_full_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "garbage_full_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.garbage_full_stu, out);
    out << "\n";
  }

  // member: detergent_level
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "detergent_level: ";
    rosidl_generator_traits::value_to_yaml(msg.detergent_level, out);
    out << "\n";
  }

  // member: clear_water_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "clear_water_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.clear_water_stu, out);
    out << "\n";
  }

  // member: turn_led_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "turn_led_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.turn_led_stu, out);
    out << "\n";
  }

  // member: side_motor_run_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "side_motor_run_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.side_motor_run_stu, out);
    out << "\n";
  }

  // member: fill_light_run_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fill_light_run_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.fill_light_run_stu, out);
    out << "\n";
  }

  // member: device_motor_enable_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "device_motor_enable_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.device_motor_enable_stu, out);
    out << "\n";
  }

  // member: device_motor_set_cmd_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "device_motor_set_cmd_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.device_motor_set_cmd_flag, out);
    out << "\n";
  }

  // member: s_roll_cleaner_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_roll_cleaner_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.s_roll_cleaner_stu, out);
    out << "\n";
  }

  // member: s_roll_pushrod_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_roll_pushrod_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.s_roll_pushrod_stu, out);
    out << "\n";
  }

  // member: s_roll_motor_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_roll_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.s_roll_motor_stu, out);
    out << "\n";
  }

  // member: spray_water_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "spray_water_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.spray_water_stu, out);
    out << "\n";
  }

  // member: electric_brake_run_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "electric_brake_run_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.electric_brake_run_stu, out);
    out << "\n";
  }

  // member: left_motor_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_motor_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.left_motor_temp, out);
    out << "\n";
  }

  // member: right_motor_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_motor_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.right_motor_temp, out);
    out << "\n";
  }

  // member: side_motor_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "side_motor_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.side_motor_speed, out);
    out << "\n";
  }

  // member: rubber_push_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rubber_push_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.rubber_push_stu, out);
    out << "\n";
  }

  // member: s_roll_motor_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_roll_motor_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.s_roll_motor_speed, out);
    out << "\n";
  }

  // member: side_push_run_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "side_push_run_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.side_push_run_stu, out);
    out << "\n";
  }

  // member: mode_run_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode_run_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.mode_run_stu, out);
    out << "\n";
  }

  // member: mode_set_enable_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode_set_enable_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.mode_set_enable_stu, out);
    out << "\n";
  }

  // member: g3_disc_motor_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "g3_disc_motor_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_disc_motor_speed, out);
    out << "\n";
  }

  // member: dust_shock_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dust_shock_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.dust_shock_stu, out);
    out << "\n";
  }

  // member: wash_pump_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wash_pump_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.wash_pump_stu, out);
    out << "\n";
  }

  // member: detergent_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "detergent_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.detergent_stu, out);
    out << "\n";
  }

  // member: left_side_fault_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_side_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.left_side_fault_stu, out);
    out << "\n";
  }

  // member: right_side_fault_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_side_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.right_side_fault_stu, out);
    out << "\n";
  }

  // member: s1_roll_fault_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s1_roll_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.s1_roll_fault_stu, out);
    out << "\n";
  }

  // member: left_disc_fault_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_disc_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.left_disc_fault_stu, out);
    out << "\n";
  }

  // member: right_disc_fault_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_disc_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.right_disc_fault_stu, out);
    out << "\n";
  }

  // member: msg_var
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "msg_var: ";
    rosidl_generator_traits::value_to_yaml(msg.msg_var, out);
    out << "\n";
  }

  // member: horn_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "horn_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.horn_stu, out);
    out << "\n";
  }

  // member: float_switch_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "float_switch_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.float_switch_stu, out);
    out << "\n";
  }

  // member: magnet_push_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "magnet_push_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.magnet_push_stu, out);
    out << "\n";
  }

  // member: g3_sweep_push_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "g3_sweep_push_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_push_stu, out);
    out << "\n";
  }

  // member: g3_sweep_roll_motor_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "g3_sweep_roll_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_roll_motor_stu, out);
    out << "\n";
  }

  // member: g3_sweep_roll_motor_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "g3_sweep_roll_motor_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_roll_motor_speed, out);
    out << "\n";
  }

  // member: g3_sweep_side_motor_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "g3_sweep_side_motor_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_side_motor_stu, out);
    out << "\n";
  }

  // member: g3_sweep_side_motor_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "g3_sweep_side_motor_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_side_motor_speed, out);
    out << "\n";
  }

  // member: g3_sweep_roll_fault_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "g3_sweep_roll_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_roll_fault_stu, out);
    out << "\n";
  }

  // member: g3_sweep_left_side_fault_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "g3_sweep_left_side_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_left_side_fault_stu, out);
    out << "\n";
  }

  // member: g3_sweep_right_side_fault_stu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "g3_sweep_right_side_fault_stu: ";
    rosidl_generator_traits::value_to_yaml(msg.g3_sweep_right_side_fault_stu, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DeviceStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace capella_ros_msg

namespace rosidl_generator_traits
{

[[deprecated("use capella_ros_msg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const capella_ros_msg::msg::DeviceStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  capella_ros_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use capella_ros_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const capella_ros_msg::msg::DeviceStatus & msg)
{
  return capella_ros_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<capella_ros_msg::msg::DeviceStatus>()
{
  return "capella_ros_msg::msg::DeviceStatus";
}

template<>
inline const char * name<capella_ros_msg::msg::DeviceStatus>()
{
  return "capella_ros_msg/msg/DeviceStatus";
}

template<>
struct has_fixed_size<capella_ros_msg::msg::DeviceStatus>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<capella_ros_msg::msg::DeviceStatus>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<capella_ros_msg::msg::DeviceStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__TRAITS_HPP_
