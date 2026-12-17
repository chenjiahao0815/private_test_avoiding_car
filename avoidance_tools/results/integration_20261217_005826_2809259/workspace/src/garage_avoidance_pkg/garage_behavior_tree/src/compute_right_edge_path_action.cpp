// Copyright (c) 2018 Intel Corporation
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#include <algorithm>
#include <memory>
#include "behaviortree_cpp_v3/action_node.h"
#include <string>

#include "garage_behavior_tree/compute_right_edge_path_action.hpp"

namespace garage_utils_pkg
{

ComputeRightEdgePathAction::ComputeRightEdgePathAction(
  const std::string & xml_tag_name,
  const std::string & action_name,
  const BT::NodeConfiguration & conf)
: BtActionNode<garage_utils_msgs::action::ComputeRightEdgePath>(xml_tag_name, action_name, conf)
{
}

void ComputeRightEdgePathAction::on_tick()
{
  getInput("polygons", goal_.polygons);
  getInput("car_pose", goal_.car_pose);
  // RCLCPP_INFO(node_->get_logger(), "on tick set state %d", garage_utils_msgs::msg::State::GENERATE_PATH);
  setOutput("state", garage_utils_msgs::msg::State::GENERATE_PATH);

}

BT::NodeStatus ComputeRightEdgePathAction::on_success()
{
  setOutput("garage_path", result_.result->path);
  setOutput("goals", result_.result->poses);
  RCLCPP_INFO(node_->get_logger(), "path size: %zd", result_.result->path.poses.size());
  RCLCPP_INFO(node_->get_logger(), "goal size: %zd", result_.result->poses.size());
  return BT::NodeStatus::SUCCESS;
}

BT::NodeStatus ComputeRightEdgePathAction::on_aborted()
{
  nav_msgs::msg::Path empty_path;
  setOutput("garage_path", empty_path);
  std::vector<geometry_msgs::msg::PoseStamped> empty_poses;
  setOutput("goals", empty_poses);
  return BT::NodeStatus::FAILURE;
}

BT::NodeStatus ComputeRightEdgePathAction::on_cancelled()
{
  nav_msgs::msg::Path empty_path;
  setOutput("garage_path", empty_path);
  std::vector<geometry_msgs::msg::PoseStamped> empty_poses;
  setOutput("goals", empty_poses);
  return BT::NodeStatus::SUCCESS;
}

void ComputeRightEdgePathAction::halt()
{
  nav_msgs::msg::Path empty_path;
  setOutput("garage_path", empty_path);
  std::vector<geometry_msgs::msg::PoseStamped> empty_poses;
  setOutput("goals", empty_poses);
  BtActionNode::halt();
}

// 多点通道已有逐段扫掠过的路径，直接交给控制器，避免规划器在 U 形转弯处抄近路。
class UseFittedEdgePath : public BT::SyncActionNode
{
public:
  using BT::SyncActionNode::SyncActionNode;

  static BT::PortsList providedPorts()
  {
    return {BT::InputPort<std::vector<geometry_msgs::msg::Polygon>>("polygons"),
      BT::InputPort<nav_msgs::msg::Path>("edge_path"), BT::OutputPort<nav_msgs::msg::Path>("path")};
  }

  BT::NodeStatus tick() override
  {
    const auto polygons = getInput<std::vector<geometry_msgs::msg::Polygon>>("polygons");
    if (!polygons || std::none_of(polygons.value().begin(), polygons.value().end(),
      [](const auto & poly) {return poly.points.size() > 4;})) {
      return BT::NodeStatus::FAILURE;
    }
    auto path = getInput<nav_msgs::msg::Path>("edge_path");
    if (!path || path.value().poses.empty()) {return BT::NodeStatus::FAILURE;}
    for (auto & pose : path.value().poses) {pose.pose.position.z = 0.0;}
    setOutput("path", path.value());
    return BT::NodeStatus::SUCCESS;
  }
};

}  // namespace garage_utils_pkg

#include "behaviortree_cpp_v3/bt_factory.h"
BT_REGISTER_NODES(factory)
{
  factory.registerNodeType<garage_utils_pkg::UseFittedEdgePath>("UseFittedEdgePath");
  BT::NodeBuilder builder =
    [](const std::string & name, const BT::NodeConfiguration & config)
    {
      return std::make_unique<garage_utils_pkg::ComputeRightEdgePathAction>(
        name, "compute_right_edge_path_action_server", config);
    };

  factory.registerBuilder<garage_utils_pkg::ComputeRightEdgePathAction>(
    "ComputeRightEdgePath", builder);
}
