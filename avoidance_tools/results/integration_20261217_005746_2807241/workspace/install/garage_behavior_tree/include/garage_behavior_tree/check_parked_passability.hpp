#pragma once

#include <chrono>
#include <optional>

#include "behaviortree_cpp_v3/action_node.h"
#include "capella_ros_msg/srv/is_car_passable.hpp"
#include "rclcpp/rclcpp.hpp"
#include "tf2_ros/buffer.h"

namespace garage_utils_pkg
{

class CheckParkedPassability : public BT::StatefulActionNode
{
public:
  CheckParkedPassability(const std::string & name, const BT::NodeConfiguration & config);
  static BT::PortsList providedPorts();

private:
  BT::NodeStatus onStart() override;
  BT::NodeStatus onRunning() override;
  void onHalted() override;

  using Service = capella_ros_msg::srv::IsCarPassable;
  using Client = rclcpp::Client<Service>;
  using Clock = std::chrono::steady_clock;

  rclcpp::Node::SharedPtr node_;
  tf2_ros::Buffer::SharedPtr tf_;
  rclcpp::CallbackGroup::SharedPtr group_;
  rclcpp::executors::SingleThreadedExecutor executor_;
  Client::SharedPtr client_;
  std::optional<Client::FutureAndRequestId> pending_;
  Clock::time_point deadline_, next_attempt_;
  std::chrono::milliseconds timeout_;
};

}  // namespace garage_utils_pkg
