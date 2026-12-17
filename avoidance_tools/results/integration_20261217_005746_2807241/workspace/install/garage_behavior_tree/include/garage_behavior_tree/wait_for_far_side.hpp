#ifndef GARAGE_BEHAVIOR_TREE__WAIT_FOR_FAR_SIDE_HPP_
#define GARAGE_BEHAVIOR_TREE__WAIT_FOR_FAR_SIDE_HPP_

#include <chrono>

#include "behaviortree_cpp_v3/action_node.h"

namespace garage_utils_pkg
{

// 双侧避车期间由观察节点更新，时间均在同一稳态时钟上。
struct TrafficObservations
{
  static double now()
  {
    return std::chrono::duration<double>(
      std::chrono::steady_clock::now().time_since_epoch()).count();
  }
  double started_at = 0.0;
  double last_moving_at = 0.0;
  double moving_since = 0.0;
  double last_vehicle_at = 0.0;
  double odom_at = 0.0;
  double stationary_since = 0.0;
  double right_started_at = 0.0;
  double far_reopen_quiet_sec = 0.0;
};

// 停稳后根据新动车观测决定是否放行已保存的远侧点。
class WaitForFarSide : public BT::StatefulActionNode
{
public:
  using BT::StatefulActionNode::StatefulActionNode;
  BT::NodeStatus onStart() override;
  BT::NodeStatus onRunning() override;
  void onHalted() override;

  static BT::PortsList providedPorts()
  {
    return {
      BT::InputPort<double>("clear_sec", 3.0, "连续多少秒没有动态车可以放行"),
      BT::InputPort<double>("busy_sec", 4.0, "连续多少秒有动态车则改靠右"),
      BT::InputPort<double>("max_wait", 15.0, "停稳后达到该时长仍有新动车上报则改靠右"),
    };
  }

private:
  double clear_sec_ = 3.0;
  double busy_sec_ = 4.0;
  double max_wait_ = 15.0;
  double entered_at_ = 0.0;
  double stopped_at_ = 0.0;
};

}  // namespace garage_utils_pkg

#endif  // GARAGE_BEHAVIOR_TREE__WAIT_FOR_FAR_SIDE_HPP_
