#pragma once

#include <algorithm>
#include <cmath>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

#include "capella_ros_msg/action/welt.hpp"
#include "geometry_msgs/msg/pose_stamped.hpp"
#include "nav2_costmap_2d/costmap_2d.hpp"
#include "nav2_costmap_2d/costmap_2d_ros.hpp"
#include "nav2_costmap_2d/costmap_topic_collision_checker.hpp"
#include "nav2_costmap_2d/exceptions.hpp"
#include "nav2_util/geometry_utils.hpp"
#include "nav2_util/lifecycle_node.hpp"
#include "nav2_util/node_utils.hpp"
#include "nav2_util/robot_utils.hpp"
#include "nav_msgs/msg/path.hpp"
#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "std_msgs/msg/bool.hpp"
#include "tf2_ros/transform_listener.h"

#include "geometry_msgs/msg/twist.hpp"
#include "nav_msgs/msg/occupancy_grid.hpp"
#include "rcl_interfaces/msg/set_parameters_result.hpp"
#include "rclcpp_components/register_node_macro.hpp"
#include "std_msgs/msg/float32.hpp"
#include "tf2_geometry_msgs/tf2_geometry_msgs.hpp"
#include "tf2_ros/buffer.h"
#include <angles/angles.h>
#include <atomic>
#include <chrono>
#include <deque>
#include <functional>
#include <memory>
#include <mutex>
#include <thread>

enum class GoalType
{
  FIX_OUTSIDE_CHANEL_GOAL, // 通道外的固定停靠点
  FIX_INSIDE_CHANEL_GOAL,  // 通道内的固定停靠点
  ORIGINAL_GOAL,           // 普通自搜索停靠点
  CURRENT_POSITION_GOAL,   // 原地停车，直接使用找点给出的朝向
  INVALID_GOAL             // 无效的停靠点
};

enum class MovementMode
{
  FORWARD,
  BACK
};

class WeltModelNode
{
public:
  WeltModelNode();
  ~WeltModelNode();

  // 地图与碰撞检查实现位于 welt_collision.cpp。
  std::vector<geometry_msgs::msg::Point> getAllEdgePoints();
  bool check_rotation_is_reliable(double rotation_sign, double angle_predict);
  bool check_back_is_reliable();
  bool check_forward_is_reliable();

  double compute_angular_direction(double goal, double robot);
  geometry_msgs::msg::Pose2D getrobotpose();
  bool back_to_approach_goal();
  bool is_rotation_to_included_angle(double rotate_angular);
  void run();

  rclcpp::Node::SharedPtr get_node() const;

protected:
  rclcpp::node_interfaces::OnSetParametersCallbackHandle::SharedPtr dyn_params_handler_;
  rcl_interfaces::msg::SetParametersResult
  dynamicParametersCallback(std::vector<rclcpp::Parameter> parameters);

private:
  rclcpp_action::Server<capella_ros_msg::action::Welt>::SharedPtr welt_model_server_;
  rclcpp_action::GoalResponse
  hand_goal(const rclcpp_action::GoalUUID &uuid,
            std::shared_ptr<const capella_ros_msg::action::Welt::Goal> goal);
  rclcpp_action::CancelResponse
  cancel_goal(const std::shared_ptr<rclcpp_action::ServerGoalHandle<capella_ros_msg::action::Welt>>
                  goal_handle);
  void handle_accepted(
      const std::shared_ptr<rclcpp_action::ServerGoalHandle<capella_ros_msg::action::Welt>>
          goal_handle);
  void execute(const std::shared_ptr<rclcpp_action::ServerGoalHandle<capella_ros_msg::action::Welt>>
                   goal_handle);

  struct TaskInputs
  {
    std::mutex mutex;
    nav2_msgs::msg::Costmap::ConstSharedPtr map;
    geometry_msgs::msg::PolygonStamped::ConstSharedPtr footprint;
  };
  void startTaskSubscriptions();
  void stopTaskSubscriptions();
  bool waitForTaskInputs();
  bool refreshCostmap();

  std::shared_ptr<TaskInputs> inputs_;
  rclcpp::Subscription<nav2_msgs::msg::Costmap>::SharedPtr costmap_sub2_;
  rclcpp::Subscription<geometry_msgs::msg::PolygonStamped>::SharedPtr footprint_sub_;
  std::shared_ptr<nav2_costmap_2d::Costmap2D> costmap_;
  nav2_msgs::msg::Costmap::ConstSharedPtr converted_costmap_;
  std::shared_ptr<tf2_ros::Buffer> tf_;
  std::shared_ptr<tf2_ros::TransformListener> transform_listener_;
  std::shared_ptr<rclcpp::Node> node_;
  geometry_msgs::msg::PoseStamped goal_pose_;
  rclcpp::Publisher<geometry_msgs::msg::Twist>::SharedPtr cmd_vel_pub_;
  double goal_pose_theta;
  double footprint_w, footprint_h_back, footprint_h_front;

  // 运动、碰撞预测和超时参数。
  double move_predict_far_, move_predict_near_, width_extend_;
  double welt_timeout_, moving_timeout_, stop_timeout_;
  double linear_velocity_far_, linear_velocity_near_, angular_velocity_;
  double angular_velocity_min_;
  double goal_tolerance_, angle_tolerance_;
  double moving_to_goal_angle_threshold_;
  double collision_check_resolution_;

  double theta_rotate_to_goal;
  double distance_to_goal;

  GoalType goal_type_ = GoalType::ORIGINAL_GOAL;
  double fix_inside_goal_rotation_threshold_ = 15.0; // 旋转时
  double check_collision_rotation_threshold_ =
      15.0; // 判断旋转到目标点方向时是否有碰撞的阈值，即可以少判断的角度，能旋转到这个角度就算这个方向上的旋转过程中未有碰撞

  double fix_inside_goal_rotation_threshold_radian_;
  double check_collision_rotation_threshold_radian_;

  double angle2radian(double angle);

  double start_time_;

  using WeltGoalHandle = rclcpp_action::ServerGoalHandle<capella_ros_msg::action::Welt>;
  std::shared_ptr<WeltGoalHandle> current_goal_handle_;
  std::atomic<bool> goal_active_{false};
  std::atomic<bool> shutting_down_{false};
  std::thread goal_worker_;

  std::unordered_map<GoalType, std::string> goal_type_map_;

  bool isGoalCanceling() const;

  std::shared_ptr<rclcpp::CallbackGroup> callback_action;
  std::shared_ptr<rclcpp::CallbackGroup> callback_type;

  MovementMode mode_;
  MovementMode get_movement_mode(geometry_msgs::msg::Pose2D robot_pose,
                                 geometry_msgs::msg::Pose goal_pose);

  // 顺序执行流程及三个运动阶段；具体实现位于 welt_model_node.cpp
  bool reached_goal();
  bool executeApproach();

  double generate_bounded_angle(double min, double max, double angle, double angle_tolerance);

  bool handleRotationToGoal();

  bool handleMovingToGoal();

  bool handleFinalRotation();

  void publishStopCommand();
};
