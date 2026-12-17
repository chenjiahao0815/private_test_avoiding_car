#include "welt_model/welt_model_node.hpp"

bool WeltModelNode::refreshCostmap()
{
  nav2_msgs::msg::Costmap::ConstSharedPtr map;
  {
    std::lock_guard<std::mutex> lock(inputs_->mutex);
    map = inputs_->map;
  }
  if (!map || map->header.frame_id != "map" || map->metadata.size_x == 0 ||
    map->metadata.size_y == 0 || !std::isfinite(map->metadata.resolution) ||
    map->metadata.resolution <= 0.0 ||
    !std::isfinite(map->metadata.origin.position.x) || !std::isfinite(map->metadata.origin.position.y) ||
    map->data.size() != static_cast<size_t>(map->metadata.size_x) * map->metadata.size_y)
  {
    return false;
  }
  const auto stamp = rclcpp::Time(map->header.stamp, node_->get_clock()->get_clock_type());
  if (stamp.nanoseconds() == 0 || std::abs((node_->now() - stamp).seconds()) > 1.0) {
    return false;
  }
  if (map != converted_costmap_) {
    costmap_ = std::make_shared<nav2_costmap_2d::Costmap2D>(
      map->metadata.size_x, map->metadata.size_y, map->metadata.resolution,
      map->metadata.origin.position.x, map->metadata.origin.position.y);
    std::copy(map->data.begin(), map->data.end(), costmap_->getCharMap());
    converted_costmap_ = std::move(map);
  }
  return true;
}

std::vector<geometry_msgs::msg::Point> WeltModelNode::getAllEdgePoints()   // 根据机器人尺寸生成车体边界采样点
{
  std::vector<geometry_msgs::msg::Point> new_footprint;
  const int num_points = 4;
  const double xs[num_points] = {footprint_h_front, footprint_h_front, -footprint_h_back,
                                 -footprint_h_back};
  const double ys[num_points] = {footprint_w, -footprint_w, -footprint_w, footprint_w};
  for (int i = 0; i < num_points; ++i)
  {
    geometry_msgs::msg::Point point;
    point.x = xs[i];
    point.y = ys[i];
    new_footprint.push_back(point);
  }
  std::vector<geometry_msgs::msg::Point> edge_points;
  for (size_t i = 0; i < new_footprint.size(); ++i)
  {
    geometry_msgs::msg::Point start = new_footprint[i];
    geometry_msgs::msg::Point end = new_footprint[(i + 1) % new_footprint.size()];
    double dx = end.x - start.x;
    double dy = end.y - start.y;
    double distance = std::sqrt(dx * dx + dy * dy);
    int num_points = static_cast<int>(distance / collision_check_resolution_) + 1;
    for (int j = 0; j < num_points; ++j)
    {
      geometry_msgs::msg::Point point;
      point.x = start.x + j * collision_check_resolution_ * dx / distance;
      point.y = start.y + j * collision_check_resolution_ * dy / distance;
      edge_points.push_back(point);
    }
  }
  return edge_points;
}

bool WeltModelNode::check_rotation_is_reliable(double rotation_sign, double angle_predict)   // 检查机器人原地旋转是否会碰撞
{
  try
  {
    geometry_msgs::msg::Pose2D robot_pose = getrobotpose();
    double robot_x = robot_pose.x;
    double robot_y = robot_pose.y;
    std::vector<geometry_msgs::msg::Point> edge_points = getAllEdgePoints();
    for (double t = collision_check_resolution_; t < angle_predict;
         t += collision_check_resolution_)
    {
      double cos_th = cos(robot_pose.theta + t * rotation_sign);
      double sin_th = sin(robot_pose.theta + t * rotation_sign);
      for (size_t i = 0; i < edge_points.size(); i++)
      {
        unsigned int map_x, map_y;
        double g_x = robot_x + edge_points[i].x * cos_th - edge_points[i].y * sin_th;
        double g_y = robot_y + edge_points[i].x * sin_th + edge_points[i].y * cos_th;
        if (costmap_->worldToMap(g_x, g_y, map_x, map_y) && costmap_->getCost(map_x, map_y) >= 254)
        {
          rclcpp::Clock steady_clock_{RCL_STEADY_TIME};
          auto now_time = steady_clock_.now().seconds();
          double time_remaining = welt_timeout_ - (now_time - start_time_);
          RCLCPP_INFO_THROTTLE(node_->get_logger(), *node_->get_clock(), 1000,
                               "旋转有碰撞风险, 剩余 %.1f秒超时, predict_angle: %.1f",
                               time_remaining, t);
          return false;
        }
      }
    }
    return true;
  }
  catch (const std::exception &e)
  {
    RCLCPP_ERROR(node_->get_logger(), "Error in get robot while check rotation: %s", e.what());
    return false;
  }
}

bool WeltModelNode::check_back_is_reliable()   // 检查机器人后退是否会碰撞
{
  try
  {
    geometry_msgs::msg::Pose2D robot_pose = getrobotpose();
    double robot_x = robot_pose.x;
    double robot_y = robot_pose.y;
    double cos_th = cos(robot_pose.theta);
    double sin_th = sin(robot_pose.theta);

    distance_to_goal = sqrt(pow(goal_pose_.pose.position.x - robot_pose.x, 2) +
                            pow(goal_pose_.pose.position.y - robot_pose.y, 2));
    double distance_predict;
    if (distance_to_goal >= move_predict_far_ + (linear_velocity_far_ - linear_velocity_near_))
    {
      distance_predict = move_predict_far_; // 真正远处
    }
    else if (distance_to_goal >= move_predict_far_)
    {
      double ratio =
          (distance_to_goal - move_predict_far_) / (linear_velocity_far_ - linear_velocity_near_);
      distance_predict = move_predict_near_ + ratio * (move_predict_far_ - move_predict_near_);
    }
    else
    {
      distance_predict = move_predict_near_; // 近处用小预测距离
    }

    for (double x = -footprint_h_back - distance_predict; x <= footprint_h_back;
         x += collision_check_resolution_)
    {
      for (double y = -footprint_w - width_extend_; y < footprint_w + width_extend_;
           y += collision_check_resolution_)
      {
        unsigned int map_x, map_y;
        double g_x = robot_x + x * cos_th - y * sin_th;
        double g_y = robot_y + x * sin_th + y * cos_th;
        if (costmap_->worldToMap(g_x, g_y, map_x, map_y) && costmap_->getCost(map_x, map_y) >= 254)
        {
          RCLCPP_INFO_THROTTLE(node_->get_logger(), *node_->get_clock(), 1000, "后退有障碍物, \
                        g_x: %f, g_y: %f, robot_x: %f, robot_y: %f, robot_theta: %f",
                               g_x, g_y, robot_x, robot_y, robot_pose.theta);
          return false;
        }
      }
    }
    return true;
  }
  catch (const std::exception &e)
  {
    RCLCPP_ERROR(node_->get_logger(), "Error in get robot while check back: %s", e.what());
    return false;
  }
}

bool WeltModelNode::check_forward_is_reliable()   // 检查机器人前进是否会碰撞
{
  try
  {
    geometry_msgs::msg::Pose2D robot_pose = getrobotpose();
    double robot_x = robot_pose.x;
    double robot_y = robot_pose.y;
    double cos_th = cos(robot_pose.theta);
    double sin_th = sin(robot_pose.theta);

    distance_to_goal = sqrt(pow(goal_pose_.pose.position.x - robot_pose.x, 2) +
                            pow(goal_pose_.pose.position.y - robot_pose.y, 2));
    double distance_predict;
    if (distance_to_goal >= move_predict_far_ + (linear_velocity_far_ - linear_velocity_near_))
    {
      distance_predict = move_predict_far_; // 真正远处
    }
    else if (distance_to_goal >= move_predict_far_)
    {
      double ratio =
          (distance_to_goal - move_predict_far_) / (linear_velocity_far_ - linear_velocity_near_);
      distance_predict = move_predict_near_ + ratio * (move_predict_far_ - move_predict_near_);
    }
    else
    {
      distance_predict = move_predict_near_; // 近处用小预测距离
    }

    for (double x = footprint_h_front; x <= footprint_h_front + distance_predict;
         x += collision_check_resolution_)
    {
      for (double y = -footprint_w - width_extend_; y < footprint_w + width_extend_;
           y += collision_check_resolution_)
      {
        unsigned int map_x, map_y;
        double g_x = robot_x + x * cos_th - y * sin_th;
        double g_y = robot_y + x * sin_th + y * cos_th;
        if (costmap_->worldToMap(g_x, g_y, map_x, map_y) && costmap_->getCost(map_x, map_y) >= 254)
        {
          RCLCPP_INFO_THROTTLE(node_->get_logger(), *node_->get_clock(), 1000, "前进有障碍物, \
                        g_x: %f, g_y: %f, robot_x: %f, robot_y: %f, robot_theta: %f",
                               g_x, g_y, robot_x, robot_y, robot_pose.theta);
          return false;
        }
      }
    }
    return true;
  }
  catch (const std::exception &e)
  {
    RCLCPP_ERROR(node_->get_logger(), "Error in get robot while check back: %s", e.what());
    return false;
  }
}
