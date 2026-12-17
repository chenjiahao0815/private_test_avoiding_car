#include "welt_model/welt_model_node.hpp"

using namespace std::placeholders;
using rcl_interfaces::msg::ParameterType;

namespace
{
GoalType goalTypeFromZ(double z)
{
  if (std::abs(z - 10.0) < 1e-6) {return GoalType::ORIGINAL_GOAL;}
  if (std::abs(z - 20.0) < 1e-6) {return GoalType::FIX_INSIDE_CHANEL_GOAL;}
  if (std::abs(z - 30.0) < 1e-6) {return GoalType::FIX_OUTSIDE_CHANEL_GOAL;}
  if (std::abs(z - 40.0) < 1e-6) {return GoalType::CURRENT_POSITION_GOAL;}
  return GoalType::INVALID_GOAL;
}
}  // namespace

// 初始化节点、接口和参数
WeltModelNode::WeltModelNode()
{
  node_ = std::make_shared<rclcpp::Node>("welt_model_node");

  RCLCPP_INFO(node_->get_logger(), "贴边action started.");
  callback_type = node_->create_callback_group(rclcpp::CallbackGroupType::MutuallyExclusive);
  cmd_vel_pub_ = node_->create_publisher<geometry_msgs::msg::Twist>("cmd_vel", 1);

  callback_action = node_->create_callback_group(rclcpp::CallbackGroupType::MutuallyExclusive);
  welt_model_server_ = rclcpp_action::create_server<capella_ros_msg::action::Welt>(
      node_->get_node_base_interface(), node_->get_node_clock_interface(),
      node_->get_node_logging_interface(), node_->get_node_waitables_interface(), "welt_model_node",
      std::bind(&WeltModelNode::hand_goal, this, _1, _2),
      std::bind(&WeltModelNode::cancel_goal, this, _1),
      std::bind(&WeltModelNode::handle_accepted, this, _1), rcl_action_server_get_default_options(),
      callback_action);

  node_->declare_parameter("width_extend", 0.15);
  node_->declare_parameter("move_predict_far", 1.5);
  node_->declare_parameter("move_predict_near", 0.3);
  node_->declare_parameter("welt_timeout", 60.0);
  node_->declare_parameter("moving_timeout", 30.0);
  node_->declare_parameter("stop_timeout", 2.0);
  node_->declare_parameter("linear_velocity_far", 0.5);
  node_->declare_parameter("linear_velocity_near", 0.3);
  node_->declare_parameter("angular_velocity", 0.2);
  node_->declare_parameter("angular_velocity_min", 0.03);
  node_->declare_parameter("goal_tolerance", 0.2);
  node_->declare_parameter("angle_tolerance", 0.05);
  node_->declare_parameter("moving_to_goal_angle_threshold", 0.2);
  node_->declare_parameter("collision_check_resolution", 0.1);
  node_->declare_parameter("fix_inside_goal_rotation_threshold", 15.0);
  node_->declare_parameter("check_collision_rotation_threshold", 15.0);

  node_->get_parameter("width_extend", width_extend_);
  node_->get_parameter("move_predict_far", move_predict_far_);
  node_->get_parameter("move_predict_near", move_predict_near_);
  node_->get_parameter("welt_timeout", welt_timeout_);
  node_->get_parameter("moving_timeout", moving_timeout_);
  node_->get_parameter("stop_timeout", stop_timeout_);
  node_->get_parameter("linear_velocity_far", linear_velocity_far_);
  node_->get_parameter("linear_velocity_near", linear_velocity_near_);
  node_->get_parameter("angular_velocity", angular_velocity_);
  node_->get_parameter("angular_velocity_min", angular_velocity_min_);
  node_->get_parameter("goal_tolerance", goal_tolerance_);
  node_->get_parameter("angle_tolerance", angle_tolerance_);
  node_->get_parameter("moving_to_goal_angle_threshold", moving_to_goal_angle_threshold_);
  node_->get_parameter("collision_check_resolution", collision_check_resolution_);
  node_->get_parameter("fix_inside_goal_rotation_threshold", fix_inside_goal_rotation_threshold_);
  node_->get_parameter("check_collision_rotation_threshold", check_collision_rotation_threshold_);

  RCLCPP_INFO(node_->get_logger(), "=========== LIST PARAMS ===========");
  RCLCPP_INFO(node_->get_logger(), "width_extend: %f", width_extend_);
  RCLCPP_INFO(node_->get_logger(), "move_predict_far: %f", move_predict_far_);
  RCLCPP_INFO(node_->get_logger(), "move_predict_near: %f", move_predict_near_);
  RCLCPP_INFO(node_->get_logger(), "welt_timeout: %f", welt_timeout_);
  RCLCPP_INFO(node_->get_logger(), "moving_timeout: %f", moving_timeout_);
  RCLCPP_INFO(node_->get_logger(), "stop_timeout: %f", stop_timeout_);
  RCLCPP_INFO(node_->get_logger(), "linear_velocity_far: %f", linear_velocity_far_);
  RCLCPP_INFO(node_->get_logger(), "linear_velocity_near: %f", linear_velocity_near_);
  RCLCPP_INFO(node_->get_logger(), "angular_velocity: %f", angular_velocity_);
  RCLCPP_INFO(node_->get_logger(), "angular_velocity_min: %f", angular_velocity_min_);
  RCLCPP_INFO(node_->get_logger(), "goal_tolerance: %f", goal_tolerance_);
  RCLCPP_INFO(node_->get_logger(), "angle_tolerance: %f", angle_tolerance_);
  RCLCPP_INFO(node_->get_logger(), "moving_to_goal_angle_threshold: %f",
              moving_to_goal_angle_threshold_);
  RCLCPP_INFO(node_->get_logger(), "collision_check_resolution: %f", collision_check_resolution_);
  RCLCPP_INFO(node_->get_logger(), "fix_inside_goal_rotation_threshold: %f",
              fix_inside_goal_rotation_threshold_);
  RCLCPP_INFO(node_->get_logger(), "check_collision_rotation_threshold: %f",
              check_collision_rotation_threshold_);

  fix_inside_goal_rotation_threshold_radian_ = angle2radian(fix_inside_goal_rotation_threshold_);
  check_collision_rotation_threshold_radian_ = angle2radian(check_collision_rotation_threshold_);

  dyn_params_handler_ = node_->add_on_set_parameters_callback(
      std::bind(&WeltModelNode::dynamicParametersCallback, this, std::placeholders::_1));

  goal_type_map_ = {{GoalType::FIX_INSIDE_CHANEL_GOAL, "fix_inside_chanel"},
                    {GoalType::FIX_OUTSIDE_CHANEL_GOAL, "fix_outside_chanel"},
                    {GoalType::ORIGINAL_GOAL, "original_goal"},
                    {GoalType::CURRENT_POSITION_GOAL, "current_position"},
                    {GoalType::INVALID_GOAL, "invalid_goal"}};
}

WeltModelNode::~WeltModelNode()
{
  shutting_down_ = true;
  if (goal_worker_.joinable()) {goal_worker_.join();}
}

void WeltModelNode::startTaskSubscriptions()
{
  inputs_ = std::make_shared<TaskInputs>();
  const std::weak_ptr<TaskInputs> inputs = inputs_;
  tf_ = std::make_shared<tf2_ros::Buffer>(node_->get_clock());
  transform_listener_ = std::make_shared<tf2_ros::TransformListener>(*tf_, node_);
  rclcpp::SubscriptionOptions options;
  options.callback_group = callback_type;
  footprint_sub_ = node_->create_subscription<geometry_msgs::msg::PolygonStamped>(
    "/global_costmap/published_footprint", rclcpp::SystemDefaultsQoS(),
    [inputs](geometry_msgs::msg::PolygonStamped::ConstSharedPtr msg) {
      if (auto state = inputs.lock()) {
        std::lock_guard<std::mutex> lock(state->mutex);
        state->footprint = std::move(msg);
      }
    }, options);
  costmap_sub2_ = node_->create_subscription<nav2_msgs::msg::Costmap>(
    "/local_costmap/costmap_raw", rclcpp::QoS(1).reliable().transient_local(),
    [inputs](nav2_msgs::msg::Costmap::ConstSharedPtr msg) {
      if (auto state = inputs.lock()) {
        std::lock_guard<std::mutex> lock(state->mutex);
        state->map = std::move(msg);
      }
    }, options);
}

void WeltModelNode::stopTaskSubscriptions()
{
  footprint_sub_.reset();
  costmap_sub2_.reset();
  inputs_.reset();
  converted_costmap_.reset();
  costmap_.reset();
  transform_listener_.reset();
  tf_.reset();
}

bool WeltModelNode::waitForTaskInputs()
{
  const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds(2);
  while (!isGoalCanceling() && std::chrono::steady_clock::now() < deadline) {
    geometry_msgs::msg::PolygonStamped::ConstSharedPtr footprint;
    {
      std::lock_guard<std::mutex> lock(inputs_->mutex);
      footprint = inputs_->footprint;
    }
    if (footprint && footprint->polygon.points.size() >= 3 && refreshCostmap()) {
      try {
        const auto local = footprint->header.frame_id == "base_link" ? *footprint :
          tf_->transform(*footprint, "base_link", tf2::durationFromSec(0.0));
        const auto footprint_stamp = rclcpp::Time(
          local.header.stamp, node_->get_clock()->get_clock_type());
        const auto transform = tf_->lookupTransform("map", "base_link", tf2::TimePointZero);
        const auto pose_stamp = rclcpp::Time(transform.header.stamp, node_->get_clock()->get_clock_type());
        if (footprint_stamp.nanoseconds() != 0 && pose_stamp.nanoseconds() != 0 &&
          std::abs((node_->now() - footprint_stamp).seconds()) <= 1.0 &&
          std::abs((node_->now() - pose_stamp).seconds()) <= 1.0 &&
          std::all_of(local.polygon.points.begin(), local.polygon.points.end(), [](const auto & point) {
            return std::isfinite(point.x) && std::isfinite(point.y);
          }))
        {
          const auto & points = local.polygon.points;
          footprint_h_front = std::max(std::abs(points[0].x), std::abs(points[2].x));
          footprint_h_back = std::min(std::abs(points[0].x), std::abs(points[2].x));
          footprint_w = std::abs(points[0].y);
          return true;
        }
      } catch (const tf2::TransformException &) {
        // 等待能和 footprint 时间戳配对的 TF。
      }
    }
    std::this_thread::sleep_for(std::chrono::milliseconds(25));
  }
  if (!isGoalCanceling()) {
    RCLCPP_WARN(node_->get_logger(), "贴边任务等待局部地图、footprint 或 TF 超时");
  }
  return false;
}

// Action 生命周期：接收、取消和启动任务
rclcpp_action::GoalResponse
WeltModelNode::hand_goal(const rclcpp_action::GoalUUID &uuid,
                         std::shared_ptr<const capella_ros_msg::action::Welt::Goal> goal)
{
  (void)uuid;
  const auto type = goalTypeFromZ(goal->goal_pose.pose.position.z);
  if (type == GoalType::INVALID_GOAL || goal_active_.exchange(true))
  {
    return rclcpp_action::GoalResponse::REJECT;
  }
  goal_type_ = type;
  return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
}

rclcpp_action::CancelResponse WeltModelNode::cancel_goal(
    const std::shared_ptr<rclcpp_action::ServerGoalHandle<capella_ros_msg::action::Welt>>
        goal_handle)
{
  (void)goal_handle;
  RCLCPP_INFO(node_->get_logger(), "收到 cancel 请求，将中断贴边执行");
  return rclcpp_action::CancelResponse::ACCEPT;
}

void WeltModelNode::handle_accepted(
    const std::shared_ptr<rclcpp_action::ServerGoalHandle<capella_ros_msg::action::Welt>>
        goal_handle)
{
  if (goal_worker_.joinable()) {goal_worker_.join();}
  rclcpp::Clock steady_clock_{RCL_STEADY_TIME};
  start_time_ = steady_clock_.now().seconds();
  RCLCPP_INFO(node_->get_logger(), "开始执行贴边action");

  const auto & goal_pose = goal_handle->get_goal()->goal_pose;
  RCLCPP_INFO(node_->get_logger(), "goal_type: %s", goal_type_map_[goal_type_].c_str());
  RCLCPP_INFO(node_->get_logger(), "The goal received: (%.2f, %.2f, %.2f), goal_yaw: %.2f",
              goal_pose.pose.position.x, goal_pose.pose.position.y, goal_pose.pose.position.z,
              tf2::getYaw(goal_pose.pose.orientation));
  goal_worker_ = std::thread([this, goal_handle]() {execute(goal_handle);});
}

// 准备任务，并按顺序执行靠边
void WeltModelNode::execute(
    const std::shared_ptr<rclcpp_action::ServerGoalHandle<capella_ros_msg::action::Welt>>
        goal_handle)
{
  current_goal_handle_ = goal_handle;
  auto result = std::make_shared<capella_ros_msg::action::Welt::Result>();
  bool succeeded = false;
  bool started = false;
  try {
    if (!isGoalCanceling()) {
      started = true;
      startTaskSubscriptions();
      if (waitForTaskInputs()) {
        goal_pose_ = goal_handle->get_goal()->goal_pose;
        goal_pose_theta = tf2::getYaw(goal_pose_.pose.orientation);
        succeeded = executeApproach();
      }
    }
  } catch (const std::exception & e) {
    RCLCPP_ERROR(node_->get_logger(), "贴边任务执行失败: %s", e.what());
  }

  if (started && rclcpp::ok()) {
    try {
      publishStopCommand();
    } catch (const std::exception & e) {
      RCLCPP_ERROR(node_->get_logger(), "退出贴边时发布停车指令失败: %s", e.what());
      succeeded = false;
    }
  }
  stopTaskSubscriptions();
  current_goal_handle_.reset();
  goal_active_ = false;
  if (!rclcpp::ok()) {return;}
  if (goal_handle->is_canceling()) {
    goal_handle->canceled(result);
  } else if (succeeded) {
    goal_handle->succeed(result);
  } else {
    goal_handle->abort(result);
  }
}

// 靠边顺序：首次转向、移动接近、最终停车转向
bool WeltModelNode::executeApproach()
{
  const auto robot_pose = getrobotpose();
  const double dx = goal_pose_.pose.position.x - robot_pose.x;
  const double dy = goal_pose_.pose.position.y - robot_pose.y;
  if (goal_type_ == GoalType::CURRENT_POSITION_GOAL)
  {
    // 原地只验证过当前位置的短转向。偏离超过一个栅格或需要掉头时，交回停车复查。
    const double offset = std::hypot(dx, dy);
    const double turn = std::abs(angles::shortest_angular_distance(robot_pose.theta, goal_pose_theta));
    if (!(offset <= costmap_->getResolution() && turn <= M_PI / 2.0))
    {
      RCLCPP_WARN(node_->get_logger(), "原地停车目标已偏离，距离 %.3f m，转角 %.3f rad", offset, turn);
      return false;
    }
    return handleFinalRotation();
  }

  mode_ = get_movement_mode(robot_pose, goal_pose_.pose);
  const double sign = mode_ == MovementMode::BACK ? -1.0 : 1.0;
  theta_rotate_to_goal = std::atan2(sign * dy, sign * dx);
  if (mode_ == MovementMode::BACK &&
    (goal_type_ == GoalType::FIX_INSIDE_CHANEL_GOAL || goal_type_ == GoalType::ORIGINAL_GOAL))
  {
    goal_pose_theta = angles::normalize_angle(goal_pose_theta + M_PI);
  }

  if (!reached_goal())
  {
    if (!handleRotationToGoal())
    {
      return false;
    }
    if (!handleMovingToGoal())
    {
      return false;
    }
  }
  if (!handleFinalRotation())
  {
    return false;
  }
  return true;
}

// 阶段一：转向适合前进或倒退接近目标的方向
bool WeltModelNode::handleRotationToGoal()
{
  rclcpp::Clock steady_clock_{RCL_STEADY_TIME};
  bool update_action = false;
  RCLCPP_INFO(rclcpp::get_logger("welt_test"), "进入第一次旋转程序");
  RCLCPP_INFO(rclcpp::get_logger("welt_test"), "theta_rotate_to_goal_old: %f",
              theta_rotate_to_goal);

  geometry_msgs::msg::Pose2D robot_pose;
  robot_pose = getrobotpose();
  if (mode_ == MovementMode::BACK)
  {
    theta_rotate_to_goal = std::atan2(robot_pose.y - goal_pose_.pose.position.y,
                                      robot_pose.x - goal_pose_.pose.position.x);
  }
  else if (mode_ == MovementMode::FORWARD)
  {
    theta_rotate_to_goal = std::atan2(goal_pose_.pose.position.y - robot_pose.y,
                                      goal_pose_.pose.position.x - robot_pose.x);
  }
  RCLCPP_INFO(rclcpp::get_logger("welt_test"), "theta_rotate_to_goal_new: %f",
              theta_rotate_to_goal);

  if (!is_rotation_to_included_angle(theta_rotate_to_goal))
  {
    RCLCPP_INFO(rclcpp::get_logger("welt_test"), "开始第一次旋转");
    update_action = true;
  }

  while (update_action)
  {
    try
    {
      if (isGoalCanceling())
      {
        RCLCPP_INFO(rclcpp::get_logger("welt_test"), "第一次旋转程序收到取消请求");
        publishStopCommand();
        return false;
      }
      if (steady_clock_.now().seconds() - start_time_ > welt_timeout_)
      {
        RCLCPP_INFO(rclcpp::get_logger("welt_test"), "第一次旋转程序超时");
        return false;
      }
      if (!refreshCostmap()) {
        RCLCPP_WARN(node_->get_logger(), "贴边控制失去有效的局部地图");
        return false;
      }
      geometry_msgs::msg::Pose2D robot_pose = getrobotpose();
      double difference = compute_angular_direction(theta_rotate_to_goal, robot_pose.theta);
      double rotation_sign = difference > 0 ? 1.0 : -1.0;

      if (std::abs(difference) < angle_tolerance_)
      {
        RCLCPP_INFO(rclcpp::get_logger("welt_test"), "完成并退出第一次旋转");
        publishStopCommand();
        return true;
      }

      geometry_msgs::msg::Twist cmd_vel;
      cmd_vel.linear.x = 0;
      cmd_vel.angular.z =
          check_rotation_is_reliable(rotation_sign, std::min(0.2, std::abs(difference)))
              ? angular_velocity_ * rotation_sign
              : 0;
      cmd_vel_pub_->publish(cmd_vel);
    }
    catch (const std::exception &e)
    {
      RCLCPP_ERROR(rclcpp::get_logger("welt_test"), "Error in rotation to goal: %s", e.what());
      return false;
    }
    rclcpp::Rate(10).sleep();
  }
  RCLCPP_INFO(rclcpp::get_logger("welt_test"), "本身方向一致，不需要旋转，退出第一次旋转程序");
  return true;
}

// 阶段二：直接接近目标，保留实时碰撞检查和现有退出条件
bool WeltModelNode::handleMovingToGoal()
{
  rclcpp::Clock steady_clock_{RCL_STEADY_TIME};
  double current_state_start_time = steady_clock_.now().seconds(); // 记录moving的起始时间

  double stop_time_start = 0.0;
  bool stop_time_recorded = false;

  RCLCPP_INFO(rclcpp::get_logger("welt_test"), "进入前往goal程序");
  try
  {
    while (true)
    {
      if (isGoalCanceling())
      {
        RCLCPP_INFO(rclcpp::get_logger("welt_test"), "moving过程中收到取消请求");
        publishStopCommand();
        return false;
      }
      if (!refreshCostmap()) {
        RCLCPP_WARN(node_->get_logger(), "贴边控制失去有效的局部地图");
        return false;
      }
      geometry_msgs::msg::Pose2D robot_pose = getrobotpose();
      double robot_x = robot_pose.x;
      double robot_y = robot_pose.y;
      double robot_theta = robot_pose.theta;
      double cos_th = cos(robot_theta);
      double sin_th = sin(robot_theta);
      double distance_to_goal = sqrt(pow(goal_pose_.pose.position.x - robot_x, 2) +
                                     pow(goal_pose_.pose.position.y - robot_y, 2));

      const double step = mode_ == MovementMode::BACK ? -0.2 : 0.2;
      const double pre_robot_x = robot_x + step * cos_th;
      const double pre_robot_y = robot_y + step * sin_th;

      double pre_distance = sqrt(pow(goal_pose_.pose.position.x - pre_robot_x, 2) +
                                 pow(goal_pose_.pose.position.y - pre_robot_y, 2));

      double now_time = steady_clock_.now().seconds();

      if (now_time - start_time_ > welt_timeout_)
      {
        RCLCPP_INFO(rclcpp::get_logger("welt_test"),
                    "moving过程中触发welt action 超时（ %f seconds ), 结束moving动作",
                    welt_timeout_);
        break; // 该函数中所有意外结束都返回true,优先保证机器人能继续执行最后一步旋转程序
      }

      bool goal_tolerance_valid = distance_to_goal < goal_tolerance_;
      bool approaching_to_goal = pre_distance < distance_to_goal;

      const bool moving_is_reliable = mode_ == MovementMode::BACK ?
        check_back_is_reliable() : check_forward_is_reliable();

      if (!moving_is_reliable)
      {
        if (!stop_time_recorded)
        {
          stop_time_recorded = true;
          stop_time_start = now_time;
          RCLCPP_INFO(rclcpp::get_logger("welt_test"), "记录停止moving的起始时间: %f",
                      stop_time_start);
        }
      }
      else
      {
        stop_time_recorded = false;
      }

      if (stop_time_recorded && (now_time - stop_time_start > stop_timeout_))
      {
        RCLCPP_INFO(rclcpp::get_logger("welt_test"),
                    "停止moving的持续时间超过 %f seconds,结束moving动作", stop_timeout_);
        break;
      }

      if (now_time - current_state_start_time > moving_timeout_)
      {
        RCLCPP_INFO(rclcpp::get_logger("welt_test"),
                    "moving的持续时间超过 %f seconds,结束moving动作", moving_timeout_);
        break;
      }

      geometry_msgs::msg::Twist cmd_vel;
      if (approaching_to_goal)
      {
        if (!goal_tolerance_valid)
        {
          if (moving_is_reliable)
          {
            distance_to_goal = std::sqrt(std::pow(robot_pose.x - goal_pose_.pose.position.x, 2) +
                                         std::pow(robot_pose.y - goal_pose_.pose.position.y, 2));
            double linear_velocity = linear_velocity_near_;
            if (distance_to_goal >=
                move_predict_far_ + (linear_velocity_far_ - linear_velocity_near_))
            {
              linear_velocity = linear_velocity_far_;
            }
            else if (distance_to_goal >= move_predict_far_)
            {
              linear_velocity = linear_velocity_near_ + (distance_to_goal - move_predict_far_);
            }
            else if (distance_to_goal < move_predict_far_)
            {
              linear_velocity = linear_velocity_near_;
            }

            if (mode_ == MovementMode::BACK)
            {
              theta_rotate_to_goal = std::atan2(robot_pose.y - goal_pose_.pose.position.y,
                                                robot_pose.x - goal_pose_.pose.position.x);
              double theta_diff =
                  angles::shortest_angular_distance(robot_theta, theta_rotate_to_goal);
              if (distance_to_goal > 0.5)
              {
                cmd_vel.angular.z =
                    generate_bounded_angle(angular_velocity_min_, angular_velocity_, theta_diff,
                                           moving_to_goal_angle_threshold_);
              }

              cmd_vel.linear.x = -linear_velocity;
            }
            else if (mode_ == MovementMode::FORWARD)
            {
              cmd_vel.linear.x = linear_velocity;
              theta_rotate_to_goal = std::atan2(goal_pose_.pose.position.y - robot_pose.y,
                                                goal_pose_.pose.position.x - robot_pose.x);
              double theta_diff =
                  angles::shortest_angular_distance(robot_theta, theta_rotate_to_goal);
              if (distance_to_goal > 0.5)
              {
                cmd_vel.angular.z =
                    generate_bounded_angle(angular_velocity_min_, angular_velocity_, theta_diff,
                                           moving_to_goal_angle_threshold_);
              }
            }
          }
          else
          {
            cmd_vel.linear.x = 0.0;
            cmd_vel.angular.z = 0.0;
          }
        }
        else
        {
          (rclcpp::get_logger("welt_test"), "goal_tolerance_valid: true, break.");
          break;
        }
      }
      else
      {
        geometry_msgs::msg::Twist cmd_vel;
        RCLCPP_INFO(rclcpp::get_logger("welt_test"), "approaching_to_goal: false, break.");
        break;
      }

      cmd_vel_pub_->publish(cmd_vel);
      rclcpp::Rate(10).sleep();
    }
    RCLCPP_INFO(rclcpp::get_logger("welt_test"), "完成并退出前往目标点程序");
    publishStopCommand();
    return true;
  }
  catch (const std::exception &e)
  {
    RCLCPP_ERROR(rclcpp::get_logger("welt_test"), "Error in backing to goal: %s", e.what());
    return false;
  }
}

// 阶段三：按目标类型选择旋转策略，调整停车朝向
bool WeltModelNode::handleFinalRotation()
{
  rclcpp::Clock steady_clock_{RCL_STEADY_TIME};
  RCLCPP_INFO(rclcpp::get_logger("welt_test"), "进入最后旋转程序");
  bool update_action = false;
  if (!is_rotation_to_included_angle(goal_pose_theta))
  {
    RCLCPP_INFO(rclcpp::get_logger("welt_test"), "开始最后旋转程序");
    update_action = true;
  }
  while (update_action)
  {
    try
    {
      if (isGoalCanceling())
      {
        RCLCPP_INFO(rclcpp::get_logger("welt_test"), "最后旋转程序收到取消请求");
        publishStopCommand();
        return false;
      }
      if (steady_clock_.now().seconds() - start_time_ > welt_timeout_)
      {
        RCLCPP_INFO(rclcpp::get_logger("welt_test"), "最后旋转程序超时");
        return false;
      }
      if (!refreshCostmap()) {
        RCLCPP_WARN(node_->get_logger(), "贴边控制失去有效的局部地图");
        return false;
      }
      geometry_msgs::msg::Pose2D robot_pose = getrobotpose();
      double difference = compute_angular_direction(goal_pose_theta, robot_pose.theta);
      double rotation_sign = difference > 0 ? 1.0 : -1.0;
      RCLCPP_INFO(node_->get_logger(), "nearest angle => difference: %.2f, rotation_sign: %s",
                  difference, rotation_sign > 0 ? "+" : "-");

      if (std::abs(difference) < angle_tolerance_)
      {
        RCLCPP_INFO(rclcpp::get_logger("welt_test"), "完成并退出最后旋转程序");
        publishStopCommand();
        return true;
      }

      geometry_msgs::msg::Twist cmd_vel;
      cmd_vel.linear.x = 0;
      switch (goal_type_)
      {
      case GoalType::CURRENT_POSITION_GOAL:
      case GoalType::ORIGINAL_GOAL:
      {
        cmd_vel.angular.z =
            check_rotation_is_reliable(rotation_sign, std::min(0.2, std::abs(difference)))
                ? angular_velocity_ * rotation_sign
                : 0;
        break;
      }
      case GoalType::FIX_INSIDE_CHANEL_GOAL:
      {
        /** 优先朝离目标方向的最近的方向旋转，
            如果朝目标方向的旋转角度的绝对值大于（pi/2 - fix_inside_goal_rotation_threshold_）
            且旋转角度小的方向上会发生碰撞时
            则考虑反方向上旋转的碰撞情况
        */
        double diff_abs = std::abs(difference);
        RCLCPP_INFO(node_->get_logger(), "diff_abs: %.2f, ", diff_abs);

        bool allow_opposite_rotation = false;
        if (diff_abs > M_PI / 2.0 - fix_inside_goal_rotation_threshold_radian_)
        {
          RCLCPP_INFO(node_->get_logger(), "nearest angle is big enough.");
          RCLCPP_INFO(node_->get_logger(), "check collision for nearest angle");
          bool rotation_original =
              check_rotation_is_reliable(rotation_sign,
                                         diff_abs - check_collision_rotation_threshold_radian_)
                  ? true
                  : false;
          double goal_theta_oppsite = angles::normalize_angle(goal_pose_theta + M_PI);
          auto current_robot_pose = getrobotpose();
          double current_robot_pose_theta = angles::normalize_angle(current_robot_pose.theta);
          double current_difference =
              angles::shortest_angular_distance(current_robot_pose_theta, goal_theta_oppsite);
          double rot_sign = (current_difference > 0) ? 1.0 : -1.0;
          RCLCPP_INFO(node_->get_logger(), "check collision for fastest angle");
          bool rotation_oppsite =
              check_rotation_is_reliable(rot_sign, std::abs(current_difference) -
                                                       check_collision_rotation_threshold_radian_)
                  ? true
                  : false;
          allow_opposite_rotation = !rotation_original && rotation_oppsite;
          RCLCPP_INFO(node_->get_logger(),
                      "rotation_original: %s, rotation_oppsite: %s, allow_opposite_rotation: %s",
                      rotation_original ? "true" : "false", rotation_oppsite ? "true" : "false",
                      allow_opposite_rotation ? "true" : "false");
        }
        else
        {
          RCLCPP_INFO(node_->get_logger(), "nearest angle is small enough.");
          allow_opposite_rotation = false;
        }

        if (!allow_opposite_rotation)
        {
          RCLCPP_INFO(node_->get_logger(), "rotate to nearest angle, rotation_sign: %s",
                      rotation_sign > 0 ? "+" : "-");
          cmd_vel.angular.z =
              check_rotation_is_reliable(rotation_sign, std::min(0.2, std::abs(difference)))
                  ? angular_velocity_ * rotation_sign
                  : 0;
        }
        else
        {
          RCLCPP_INFO(node_->get_logger(),
                      "goal_pose_theta is changed by plus M_PI and nomalized.");
          goal_pose_theta = angles::normalize_angle(goal_pose_theta + M_PI);
          auto current_robot_pose = getrobotpose();
          double current_robot_pose_theta = angles::normalize_angle(current_robot_pose.theta);
          difference = angles::shortest_angular_distance(current_robot_pose_theta, goal_pose_theta);
          rotation_sign = difference > 0 ? 1.0 : -1.0;
          RCLCPP_INFO(node_->get_logger(), "oppsite angle => difference: %.2f, rotation_sign: %s",
                      difference, rotation_sign > 0 ? "+" : "-");
          cmd_vel.angular.z =
              check_rotation_is_reliable(rotation_sign, std::min(0.2, std::abs(difference)))
                  ? angular_velocity_ * rotation_sign
                  : 0;
        }
        break;
      }
      case GoalType::FIX_OUTSIDE_CHANEL_GOAL:
      {
        double diff_abs = std::abs(difference);
        RCLCPP_INFO(node_->get_logger(), "diff_abs: %.2f, ", diff_abs);

        bool allow_opposite_rotation = false;
        RCLCPP_INFO(node_->get_logger(), "check collision for nearest angle");
        bool rotation_original =
            check_rotation_is_reliable(rotation_sign,
                                       diff_abs - check_collision_rotation_threshold_radian_)
                ? true
                : false;
        RCLCPP_INFO(node_->get_logger(), "check collision for fastest angle");
        bool rotation_oppsite =
            check_rotation_is_reliable(
                rotation_sign * -1.0,
                std::min(M_PI * 2.0 - diff_abs - check_collision_rotation_threshold_radian_,
                         M_PI * 0.5))
                ? true
                : false;
        allow_opposite_rotation = !rotation_original && rotation_oppsite;
        RCLCPP_INFO(node_->get_logger(),
                    "rotation_original: %s, rotation_oppsite: %s, allow_opposite_rotation: %s",
                    rotation_original ? "true" : "false", rotation_oppsite ? "true" : "false",
                    allow_opposite_rotation ? "true" : "false");

        if (!allow_opposite_rotation)
        {
          RCLCPP_INFO(node_->get_logger(), "rotate to nearest angle, rotation_sign: %s",
                      rotation_sign > 0 ? "+" : "-");
          cmd_vel.angular.z = check_rotation_is_reliable(rotation_sign, std::min(0.2, diff_abs))
                                  ? angular_velocity_ * rotation_sign
                                  : 0;
        }
        else
        {
          difference = M_PI * 2.0 - diff_abs;
          rotation_sign = rotation_sign * -1.0;
          RCLCPP_INFO(node_->get_logger(), "rotate to fastest angle, rotation_sign: %s",
                      rotation_sign > 0 ? "+" : "-");
          cmd_vel.angular.z =
              check_rotation_is_reliable(rotation_sign, std::min(0.2, std::abs(difference)))
                  ? angular_velocity_ * rotation_sign
                  : 0;
        }
        break;
      }
      case GoalType::INVALID_GOAL:
        return false;
      }
      cmd_vel_pub_->publish(cmd_vel);
    }
    catch (const std::exception &e)
    {
      RCLCPP_ERROR(rclcpp::get_logger("welt_test"), "Error in final rotation: %s", e.what());
      return false;
    }
    rclcpp::Rate(10).sleep();
  }
  RCLCPP_INFO(rclcpp::get_logger("welt_test"), "本身方向一致，退出最后旋转程序");
  return true;
}

// 运动辅助：前后退选择、位姿、角度和速度计算
MovementMode WeltModelNode::get_movement_mode(geometry_msgs::msg::Pose2D robot_pose,
                                              geometry_msgs::msg::Pose goal_pose)
{
  double robot_theta = robot_pose.theta;
  double robot_to_goal_theta =
      std::atan2(goal_pose.position.y - robot_pose.y, goal_pose.position.x - robot_pose.x);
  double theta_distance_abs =
      std::abs(angles::shortest_angular_distance(robot_theta, robot_to_goal_theta));
  if (theta_distance_abs >= M_PI / 2.0)
  {
    RCLCPP_INFO(rclcpp::get_logger("welt_test"), "moving mode: back.");
    return MovementMode::BACK;
  }
  else
  {
    RCLCPP_INFO(rclcpp::get_logger("welt_test"), "moving mode: forward.");
    return MovementMode::FORWARD;
  }
}

geometry_msgs::msg::Pose2D WeltModelNode::getrobotpose()
{
  geometry_msgs::msg::PoseStamped pose;
  if (!nav2_util::getCurrentPose(pose, *tf_, "map", "base_link") ||
    std::abs((node_->now() - rclcpp::Time(pose.header.stamp, node_->get_clock()->get_clock_type())).seconds()) > 1.0)
  {
    RCLCPP_ERROR(node_->get_logger(), "Failed to get robot pose!");
    throw std::runtime_error("Failed to get robot pose");
  }
  geometry_msgs::msg::Pose2D robot_pose;
  robot_pose.x = pose.pose.position.x;
  robot_pose.y = pose.pose.position.y;
  robot_pose.theta = tf2::getYaw(pose.pose.orientation);
  return robot_pose;
}

bool WeltModelNode::reached_goal()
{
  const auto robot_pose = getrobotpose();
  return std::hypot(goal_pose_.pose.position.x - robot_pose.x,
    goal_pose_.pose.position.y - robot_pose.y) < 0.5;
}

bool WeltModelNode::is_rotation_to_included_angle(double rotate_angular)
{
  const auto robot_pose = getrobotpose();
  const double difference = compute_angular_direction(rotate_angular, robot_pose.theta);
  return std::abs(difference) < angle_tolerance_;
}

double WeltModelNode::compute_angular_direction(double goal, double robot)
{
  double difference = goal - robot;
  if (difference < -M_PI)
  {
    difference = 2 * M_PI + difference;
  }
  if (difference > M_PI)
  {
    difference = -2 * M_PI + difference;
  }
  return difference;
}

double WeltModelNode::generate_bounded_angle(double min, double max, double angle,
                                             double angle_tolerance)
{
  double angle_abs = std::abs(angle);
  if (angle_abs < angle_tolerance)
  {
    return 0.0;
  }
  else
  {
    double angle_ret = std::min(std::max(min, angle_abs), max);
    return std::copysign(angle_ret, angle);
  }
}

double WeltModelNode::angle2radian(double angle) { return angle * M_PI / 180.0; }

bool WeltModelNode::isGoalCanceling() const
{
  return shutting_down_ || !rclcpp::ok() ||
         (current_goal_handle_ && current_goal_handle_->is_canceling());
}

void WeltModelNode::publishStopCommand()
{
  geometry_msgs::msg::Twist cmd_vel;
  cmd_vel.linear.x = 0;
  cmd_vel.angular.z = 0;
  cmd_vel_pub_->publish(cmd_vel);
}

rclcpp::Node::SharedPtr WeltModelNode::get_node() const { return node_; }

bool WeltModelNode::back_to_approach_goal()
{
  try
  {
    geometry_msgs::msg::Pose2D robot_pose = getrobotpose();
    double robot_x = robot_pose.x;
    double robot_y = robot_pose.y;
    double cos_th = cos(robot_pose.theta);
    double sin_th = sin(robot_pose.theta);
    double current_distance = sqrt(pow(goal_pose_.pose.position.x - robot_x, 2) +
                                   pow(goal_pose_.pose.position.y - robot_y, 2));
    double pre_robot_x = robot_x - 0.2 * cos_th;
    double pre_robot_y = robot_y - 0.2 * sin_th;
    double pre_distance = sqrt(pow(goal_pose_.pose.position.x - pre_robot_x, 2) +
                               pow(goal_pose_.pose.position.y - pre_robot_y, 2));

    if (current_distance > 0.5 && pre_distance < current_distance)
    {
      return false;
    }
    return true;
  }
  catch (const std::exception &e)
  {
    RCLCPP_ERROR(node_->get_logger(), "Error in get robot while back to goal: %s", e.what());
    return false;
  }

}

// 动态参数更新
rcl_interfaces::msg::SetParametersResult
WeltModelNode::dynamicParametersCallback(std::vector<rclcpp::Parameter> parameters)
{
  rcl_interfaces::msg::SetParametersResult result;

  for (auto parameter : parameters)
  {
    const auto &type = parameter.get_type();
    const auto &name = parameter.get_name();

    if (type == ParameterType::PARAMETER_DOUBLE)
    {
      if (name == "width_extend")
      {
        width_extend_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated width_extend to: %f", width_extend_);
      }
      else if (name == "move_predict_far")
      {
        move_predict_far_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated move_predict_far to: %f", move_predict_far_);
      }
      else if (name == "move_predict_near")
      {
        move_predict_near_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated move_predict_near to: %f", move_predict_near_);
      }
      else if (name == "welt_timeout")
      {
        welt_timeout_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated welt_timeout to: %f", welt_timeout_);
      }
      else if (name == "moving_timeout")
      {
        moving_timeout_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated moving_timeout to: %f", moving_timeout_);
      }
      else if (name == "stop_timeout")
      {
        stop_timeout_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated stop_timeout to: %f", stop_timeout_);
      }
      else if (name == "linear_velocity_far")
      {
        linear_velocity_far_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated linear_velocity_far to: %f",
                    linear_velocity_far_);
      }
      else if (name == "linear_velocity_near")
      {
        linear_velocity_near_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated linear_velocity_near to: %f",
                    linear_velocity_near_);
      }
      else if (name == "angular_velocity")
      {
        angular_velocity_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated angular_velocity to: %f", angular_velocity_);
      }
      else if (name == "goal_tolerance")
      {
        goal_tolerance_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated goal_tolerance to: %f", goal_tolerance_);
      }
      else if (name == "angle_tolerance")
      {
        angle_tolerance_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated angle_tolerance to: %f", angle_tolerance_);
      }
      else if (name == "moving_to_goal_angle_threshold")
      {
        moving_to_goal_angle_threshold_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated moving_to_goal_angle_threshold to: %f",
                    moving_to_goal_angle_threshold_);
      }
      else if (name == "collision_check_resolution")
      {
        collision_check_resolution_ = parameter.as_double();
        RCLCPP_INFO(node_->get_logger(), "Updated collision_check_resolution to: %f",
                    collision_check_resolution_);
      }
      else if (name == "fix_inside_goal_rotation_threshold")
      {
        fix_inside_goal_rotation_threshold_ = parameter.as_double();
        fix_inside_goal_rotation_threshold_radian_ =
            angle2radian(fix_inside_goal_rotation_threshold_);
      }
      else if (name == "check_collision_rotation_threshold")
      {
        check_collision_rotation_threshold_ = parameter.as_double();
        check_collision_rotation_threshold_radian_ =
            angle2radian(check_collision_rotation_threshold_);
      }
    }
  }

  result.successful = true;
  return result;
}

void WeltModelNode::run()
{
  rclcpp::executors::MultiThreadedExecutor executor;
  executor.add_callback_group(callback_type, node_->get_node_base_interface());
  executor.add_callback_group(callback_action, node_->get_node_base_interface());
  executor.add_node(node_);
  executor.spin();
}
