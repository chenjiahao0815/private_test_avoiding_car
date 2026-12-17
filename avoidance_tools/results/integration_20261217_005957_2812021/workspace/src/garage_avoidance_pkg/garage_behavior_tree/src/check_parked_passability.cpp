#include "garage_behavior_tree/check_parked_passability.hpp"

#include <cmath>
#include "behaviortree_cpp_v3/bt_factory.h"
#include "nav2_util/robot_utils.hpp"
#include "tf2/utils.h"
#include "tf2_geometry_msgs/tf2_geometry_msgs.hpp"

namespace garage_utils_pkg
{

using namespace std::chrono_literals;

CheckParkedPassability::CheckParkedPassability(
  const std::string & name, const BT::NodeConfiguration & config)
: BT::StatefulActionNode(name, config),
  node_(config.blackboard->get<rclcpp::Node::SharedPtr>("node")),
  tf_(config.blackboard->get<tf2_ros::Buffer::SharedPtr>("tf_buffer")),
  timeout_(config.blackboard->get<std::chrono::milliseconds>("server_timeout"))
{
  group_ = node_->create_callback_group(rclcpp::CallbackGroupType::MutuallyExclusive, false);
  executor_.add_callback_group(group_, node_->get_node_base_interface());
  client_ = node_->create_client<Service>("/check_car_passable", rmw_qos_profile_services_default, group_);
}

BT::PortsList CheckParkedPassability::providedPorts()
{
  return {BT::InputPort<geometry_msgs::msg::PoseStamped>("car_pose"),
          BT::InputPort<geometry_msgs::msg::Vector3>("car_size")};
}

BT::NodeStatus CheckParkedPassability::onStart()
{
  next_attempt_ = Clock::now();
  return onRunning();
}

BT::NodeStatus CheckParkedPassability::onRunning()
{
  const auto now = Clock::now();
  if (pending_) {
    if (now >= deadline_) {
      client_->remove_pending_request(*pending_);
      pending_.reset();
      next_attempt_ = now + 1s;
      RCLCPP_WARN(node_->get_logger(), "停车复查服务未回复，保持停车并重试");
      return BT::NodeStatus::RUNNING;
    }
    executor_.spin_some();
    if (pending_->future.wait_for(0s) == std::future_status::ready) {
      auto future = std::move(pending_->future);
      pending_.reset();
      Service::Response::SharedPtr reply;
      try {
        reply = future.get();
      } catch (const std::future_error & error) {
        RCLCPP_WARN(node_->get_logger(), "停车复查未取得回复：%s", error.what());
        next_attempt_ = now + 1s;
        return BT::NodeStatus::RUNNING;
      }
      const bool passable = reply->is_car_passable;
      RCLCPP_INFO(node_->get_logger(), "实际停车位姿复查：%s", passable ? "可通行，进入等车" : "未通过，重新找点");
      return passable ? BT::NodeStatus::SUCCESS : BT::NodeStatus::FAILURE;
    }
    return BT::NodeStatus::RUNNING;
  }
  if (now < next_attempt_) {return BT::NodeStatus::RUNNING;}
  next_attempt_ = now + 1s;

  auto request = std::make_shared<Service::Request>();
  if (!client_->service_is_ready() || !getInput("car_pose", request->car_pose) ||
      !getInput("car_size", request->size) ||
      !nav2_util::getCurrentPose(request->robot_pose, *tf_, "map", "base_link", 0.0)) {
    RCLCPP_WARN_THROTTLE(node_->get_logger(), *node_->get_clock(), 5000,
      "停车复查等待通行服务、目标车信息或机器人 TF");
    return BT::NodeStatus::RUNNING;
  }
  const rclcpp::Time stamp(request->robot_pose.header.stamp, node_->get_clock()->get_clock_type());
  if (stamp.nanoseconds() == 0 || std::abs((node_->now() - stamp).seconds()) > 1.0) {
    RCLCPP_WARN_THROTTLE(node_->get_logger(), *node_->get_clock(), 5000, "停车复查等待新鲜的机器人 TF");
    return BT::NodeStatus::RUNNING;
  }
  // 和 Find 检查停车点使用同一通行规则，坐标及朝向来自停稳后的 TF。
  request->find_parking_point = true;
  const auto & pose = request->robot_pose.pose;
  RCLCPP_INFO(node_->get_logger(), "停车复查实际位姿 (%.3f, %.3f, yaw=%.3f)",
    pose.position.x, pose.position.y, tf2::getYaw(pose.orientation));
  try {
    pending_.emplace(client_->async_send_request(request));
    deadline_ = now + timeout_;
  } catch (const rclcpp::exceptions::RCLError & error) {
    RCLCPP_WARN(node_->get_logger(), "停车复查请求发送失败，保持停车并重试：%s", error.what());
  }
  return BT::NodeStatus::RUNNING;
}

void CheckParkedPassability::onHalted()
{
  if (pending_) {
    client_->remove_pending_request(*pending_);
    pending_.reset();
  }
}

}  // namespace garage_utils_pkg

BT_REGISTER_NODES(factory)
{
  factory.registerNodeType<garage_utils_pkg::CheckParkedPassability>("CheckParkedPassability");
}
