// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from capella_ros_msg:msg/DeviceStatus.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__STRUCT_H_
#define CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/DeviceStatus in the package capella_ros_msg.
typedef struct capella_ros_msg__msg__DeviceStatus
{
  /// 左侧电机状态 0x0000h:无错误;0x0001h:过压;0x0002h:欠压;0x0004h:过流;0x0008h:过载;0x0010h:电流超差;0x0020h:编码器超差;0x0040h:速度超差;
  /// 0x0080h:参考电压出错;0x0100h:EEPROM读写错误;0x0200h:霍尔出错;0x0400h:电机温度过高
  uint16_t left_motor_stu;
  /// 右侧电机状态
  uint16_t right_motor_stu;
  /// 急停按钮开关状态:0x00:未按下急停开关;0x01:按下急停开关
  uint8_t emer_stop_stu;
  /// 逆变器的开启状态:0x00:逆变器未上电;0x01:逆变器已上电
  uint8_t inverter_stu;
  /// 扫地模式开关状态:0x00:扫地模式停止工作;0x01:扫地模式开始工作
  uint8_t vacuum_cleaner_stu;
  /// 洗地模式滚刷推杆开关状态:0x00:洗地滚刷推杆升起状态;0x01:洗地滚刷推杆降下状态
  uint8_t roll_pushrod_stu;
  /// 洗地模式滚刷电机开关状态:0x00:洗地滚刷电机停止工作;0x01:洗地滚刷电机开始工作
  uint8_t roll_motor_stu;
  /// 吸污水泵推杆开关状态：0x00:吸污水推杆升起状态;0x01:吸污水推杆降下状态
  uint8_t suct_pushrod_stu;
  /// 吸污水泵电机开关状态：0x00:吸污水电机停止工作;0x01:吸污水电机开始工作
  uint8_t suct_motor_stu;
  /// 排污水工作状态：false是未排污水，true是正在排污水
  bool drainage_water_stu;
  /// 加水工作状态：0x00：未加水，0x01:自动加水，0x02:手动加水
  uint8_t add_water_stu;
  /// 指示灯运行状态，0x00：关闭指示灯，0x01:红灯亮，0x02:绿灯亮，0x03:黄灯亮
  uint8_t pilot_lamp_stu;
  /// 洗地模式开关状态:0x00:洗地模式停止工作;0x01:洗地模式开始工作
  uint8_t wash_cleaner_stu;
  /// 充电状态，false是未充电，true是正在充电
  bool charging_stu;
  /// 电池的充放电电流，带符号型16进制数，充电为正，放电为负，单位：10mA
  int16_t charging_current;
  /// 净水箱水位，取值范围为[0.0, 1.0]。0表示水箱为空，1表示水箱已满。
  float clean_water_tank_level;
  /// 污水箱水位，取值范围为[0.0, 1.0]。0表示水箱为空，1表示水箱已满。
  float wastewater_tank_level;
  /// 垃圾箱装满状态，false是未装满，true是装满
  bool garbage_full_stu;
  /// 洗涤剂液位，取值范围为[0.0, 1.0]。0表示水箱为空，1表示水箱已满。
  float detergent_level;
  /// 清水箱工作状态： false是未放清水，true是正在放清水
  bool clear_water_stu;
  /// 转向灯状态：0x00：转向灯全灭 0x01：左转灯亮 0x02:右转灯亮 0x03：双闪灯亮
  uint8_t turn_led_stu;
  /// 边刷电机工作状态： false是未运行，true是正在运行
  bool side_motor_run_stu;
  /// 补光灯运行状态： false是未运行，true是正在运行
  bool fill_light_run_stu;
  /// 中菱驱动轮电机使能状态：false是失能状态，true是使能状态
  bool device_motor_enable_stu;
  /// 驱动轮电机命令状态：0x00:无命令，0x01:配置使能，0x02:配置失能，0x03：清楚故障，0x04:设置速度，0x05:驻车配置
  uint8_t device_motor_set_cmd_flag;
  /// 室外（滾刷）开关状态:0x00:滚刷停止工作;0x01:滚刷正在工作
  uint8_t s_roll_cleaner_stu;
  /// 室外（滾刷）推杆开关状态:0x00:洗地滚刷推杆升起状态;0x01:洗地滚刷推杆降下状态
  uint8_t s_roll_pushrod_stu;
  /// 室外（滾刷）电机开关状态:0x00:洗地滚刷电机停止工作;0x01:洗地滚刷电机开始工作
  uint8_t s_roll_motor_stu;
  /// 室外洒水工作状态： false是未放清水，true是正在放清水
  bool spray_water_stu;
  /// 电磁刹运行状态，0x01为刹车，0x00为松开刹车,0x02为刹车，还在溜的异常
  uint8_t electric_brake_run_stu;
  /// 中菱电机的左侧电机温度，-127~127，单位1°
  int8_t left_motor_temp;
  /// 中菱电机的右侧电机温度，-127~127，单位1°
  int8_t right_motor_temp;
  /// 边刷电机转速，单位r/min
  uint16_t side_motor_speed;
  /// 胶皮推杆电机运行状态，bool型，false为抬升状态，true为降下状态
  bool rubber_push_stu;
  /// 室外滚刷电机转速，单位r/min
  uint16_t s_roll_motor_speed;
  /// 边刷推杆运行状态，bool型，false为抬升状态，true为降下状态
  bool side_push_run_stu;
  /// 0x00-自动模式;0x03-慢速前进；0x04-快速前进；0x05-慢速后退
  uint8_t mode_run_stu;
  /// 0x06-旋钮配置模式解锁；0x07-旋钮配置模式锁定
  uint8_t mode_set_enable_stu;
  /// 盘刷电机转速，单位r/min
  uint16_t g3_disc_motor_speed;
  /// 震尘电机运行状态，bool型，false为关闭状态，true为开启状态
  bool dust_shock_stu;
  /// 清洗污水箱泵运行状态，bool型，false为关闭状态，true为开启状态
  bool wash_pump_stu;
  /// 清洁剂阀运行状态，bool型，false为关闭状态，true为开启状态
  bool detergent_stu;
  /// 左边刷电机故障状态
  uint16_t left_side_fault_stu;
  /// 右边刷电机故障状态
  uint16_t right_side_fault_stu;
  /// S1滚刷电机故障状态
  uint16_t s1_roll_fault_stu;
  /// g3左盘刷故障状态
  uint16_t left_disc_fault_stu;
  /// g3右盘刷故障状态
  uint16_t right_disc_fault_stu;
  /// 消息版本
  uint16_t msg_var;
  /// 喇叭运行状态
  bool horn_stu;
  /// 污水箱浮球状态，0x00污水箱为空，0x01 为15%，0x02为60% 0x03为100%
  uint8_t float_switch_stu;
  /// 胶皮推杆电机运行状态，bool型，false为抬升状态，true为降下状态
  bool magnet_push_stu;
  /// 版本5新增
  /// G3清扫地面推杆运行状态，bool型，false为抬升状态，true为降下状态
  bool g3_sweep_push_stu;
  /// G3清扫滚刷电机开关状态:0x00:电机停止工作;0x01:电机开始工作
  uint8_t g3_sweep_roll_motor_stu;
  /// G3清扫滚刷电机转速，单位r/min
  uint16_t g3_sweep_roll_motor_speed;
  /// G3清扫边刷电机开关状态:0x00:电机停止工作;0x01:电机开始工作
  uint8_t g3_sweep_side_motor_stu;
  /// G3清扫边刷电机转速，单位r/min
  uint16_t g3_sweep_side_motor_speed;
  /// G3清扫滚刷电机故障状态
  uint16_t g3_sweep_roll_fault_stu;
  /// G3清扫左边刷电机故障状态
  uint16_t g3_sweep_left_side_fault_stu;
  /// G3清扫右边刷电机故障状态
  uint16_t g3_sweep_right_side_fault_stu;
} capella_ros_msg__msg__DeviceStatus;

// Struct for a sequence of capella_ros_msg__msg__DeviceStatus.
typedef struct capella_ros_msg__msg__DeviceStatus__Sequence
{
  capella_ros_msg__msg__DeviceStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} capella_ros_msg__msg__DeviceStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CAPELLA_ROS_MSG__MSG__DETAIL__DEVICE_STATUS__STRUCT_H_
