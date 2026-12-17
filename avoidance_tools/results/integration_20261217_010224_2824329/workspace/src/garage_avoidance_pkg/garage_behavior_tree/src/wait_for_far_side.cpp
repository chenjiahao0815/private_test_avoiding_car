#include "garage_behavior_tree/wait_for_far_side.hpp"

#include <algorithm>
#include <cmath>
#include <memory>
#include <string>

#include "behaviortree_cpp_v3/bt_factory.h"
#include "capella_ros_msg/msg/car_detect_array.hpp"
#include "nav_msgs/msg/odometry.hpp"
#include "rclcpp/rclcpp.hpp"

namespace garage_utils_pkg
{
namespace
{

using Cars = capella_ros_msg::msg::CarDetectArray;
using Odometry = nav_msgs::msg::Odometry;

constexpr double kMovingObservationGap = 1.0;
constexpr double kOdomMaxAge = 0.30;
constexpr double kStationaryDuration = 0.20;
constexpr double kStopSpeed = 0.02;

double publicationTime(const rclcpp::MessageInfo & info)
{
  const auto stamp = info.get_rmw_message_info().source_timestamp;
  if (stamp <= 0) {
    return 0.0;
  }
  const double age = rclcpp::Clock(RCL_SYSTEM_TIME).now().seconds() - stamp * 1e-9;
  return age < -0.05 ? 0.0 : TrafficObservations::now() - std::max(age, 0.0);
}

// 按观测时间计时，避免停稳后才处理的积压消息把旧观测当成新车。
double observationTime(
  const rclcpp::Node & node, const builtin_interfaces::msg::Time & stamp, double sent_at)
{
  const rclcpp::Time source(stamp);
  if (source.nanoseconds() == 0) {
    return sent_at;
  }
  const double age = node.now().seconds() - source.seconds();
  if (age < -0.05) {
    return 0.0;
  }
  const double observed_at = TrafficObservations::now() - std::max(age, 0.0);
  return sent_at > 0.0 ? std::min(observed_at, sent_at) : observed_at;
}

class ObserveGarageTraffic : public BT::DecoratorNode
{
public:
  ObserveGarageTraffic(const std::string & name, const BT::NodeConfiguration & conf)
  : BT::DecoratorNode(name, conf),
    node_(conf.blackboard->get<rclcpp::Node::SharedPtr>("node")),
    traffic_(std::make_shared<TrafficObservations>())
  {
    conf.blackboard->set("garage_traffic", traffic_);
    callback_group_ = node_->create_callback_group(
      rclcpp::CallbackGroupType::MutuallyExclusive, false);
    executor_.add_callback_group(callback_group_, node_->get_node_base_interface());
    rclcpp::SubscriptionOptions options;
    options.callback_group = callback_group_;

    std::string moving_topic;
    std::string vehicle_topic;
    if (!getInput("moving_topic", moving_topic) || !getInput("vehicle_topic", vehicle_topic)) {
      throw BT::RuntimeError("ObserveGarageTraffic: 缺少车辆话题");
    }

    moving_sub_ = node_->create_subscription<Cars>(
      moving_topic, rclcpp::QoS(32),
      [this](Cars::ConstSharedPtr msg, const rclcpp::MessageInfo & info) {
        const double at = latestVehicle(*msg, publicationTime(info));
        if (at < traffic_->started_at || at <= traffic_->last_moving_at) {
          return;
        }
        if (at - traffic_->last_moving_at > kMovingObservationGap) {
          traffic_->moving_since = at;
        }
        traffic_->last_moving_at = at;
      }, options);
    vehicle_sub_ = node_->create_subscription<Cars>(
      vehicle_topic, rclcpp::QoS(32),
      [this](Cars::ConstSharedPtr msg, const rclcpp::MessageInfo & info) {
        const double at = latestVehicle(*msg, publicationTime(info));
        if (at >= traffic_->started_at) {
          traffic_->last_vehicle_at = std::max(traffic_->last_vehicle_at, at);
        }
      }, options);
    odom_sub_ = node_->create_subscription<Odometry>(
      "/odom", rclcpp::SensorDataQoS().keep_last(32),
      [this](Odometry::ConstSharedPtr msg, const rclcpp::MessageInfo & info) {
        const double at = observationTime(*node_, msg->header.stamp, publicationTime(info));
        if (at < traffic_->started_at || at <= traffic_->odom_at) {
          return;
        }
        const auto & twist = msg->twist.twist;
        const bool stationary = std::hypot(twist.linear.x, twist.linear.y) <= kStopSpeed &&
          std::abs(twist.angular.z) <= kStopSpeed;
        if (!stationary) {
          traffic_->stationary_since = 0.0;
        } else if (traffic_->stationary_since == 0.0 || at - traffic_->odom_at > kOdomMaxAge) {
          traffic_->stationary_since = at;
        }
        traffic_->odom_at = at;
      }, options);
  }

  static BT::PortsList providedPorts()
  {
    return {
      BT::InputPort<std::string>("moving_topic", "/car_information", "动车观测话题"),
      BT::InputPort<std::string>("vehicle_topic", "/car_information_all", "全量车辆观测话题")
    };
  }

  BT::NodeStatus tick() override
  {
    // 取消后复用的树可能仍是 RUNNING。新任务先清空观测，再处理队列中的消息。
    const auto board = config().blackboard;
    bool reset = false;
    board->get("reset_traffic", reset);
    if (reset || status() == BT::NodeStatus::IDLE) {
      *traffic_ = TrafficObservations{};
      traffic_->started_at = TrafficObservations::now();
      board->set("reset_traffic", false);
    }
    setStatus(BT::NodeStatus::RUNNING);
    executor_.spin_some();

    const auto result = child_node_->executeTick();
    if (result != BT::NodeStatus::RUNNING) {
      resetChild();
    }
    return result;
  }

private:
  double latestVehicle(const Cars & msg, double sent_at) const
  {
    double latest = 0.0;
    for (const auto & car : msg.results) {
      latest = std::max(latest, observationTime(*node_, car.pose.header.stamp, sent_at));
    }
    return latest;
  }

  rclcpp::Node::SharedPtr node_;
  std::shared_ptr<TrafficObservations> traffic_;
  rclcpp::CallbackGroup::SharedPtr callback_group_;
  rclcpp::executors::SingleThreadedExecutor executor_;
  rclcpp::Subscription<Cars>::SharedPtr moving_sub_;
  rclcpp::Subscription<Cars>::SharedPtr vehicle_sub_;
  rclcpp::Subscription<Odometry>::SharedPtr odom_sub_;
};

}  // namespace

BT::NodeStatus WaitForFarSide::onStart()
{
  if (!getInput("clear_sec", clear_sec_) || !getInput("busy_sec", busy_sec_) ||
    !getInput("max_wait", max_wait_) || !(clear_sec_ > 0.0 && busy_sec_ > 0.0 &&
    max_wait_ >= busy_sec_))
  {
    throw BT::RuntimeError("WaitForFarSide: 远侧等待时间配置无效");
  }
  entered_at_ = TrafficObservations::now();
  stopped_at_ = 0.0;
  return BT::NodeStatus::RUNNING;
}

BT::NodeStatus WaitForFarSide::onRunning()
{
  const auto board = config().blackboard;
  const auto traffic = board->get<std::shared_ptr<TrafficObservations>>("garage_traffic");
  const double now = TrafficObservations::now();
  const double stationary_since = std::max(entered_at_, traffic->stationary_since);
  if (traffic->stationary_since == 0.0 || now - traffic->odom_at > kOdomMaxAge ||
    traffic->odom_at - stationary_since < kStationaryDuration)
  {
    stopped_at_ = 0.0;
    return BT::NodeStatus::RUNNING;
  }
  if (stopped_at_ < stationary_since) {
    stopped_at_ = now;
  }

  const auto logger = board->get<rclcpp::Node::SharedPtr>("node")->get_logger();
  const double quiet_since = std::max(stopped_at_, traffic->last_moving_at);
  if (now - quiet_since >= clear_sec_) {
    RCLCPP_INFO(logger, "停稳后连续 %.1f 秒无新动车上报，使用已保存的远侧点", clear_sec_);
    return BT::NodeStatus::SUCCESS;
  }

  const double busy_since = std::max(stopped_at_, traffic->moving_since);
  const bool continuous_traffic = now - traffic->last_moving_at <= kMovingObservationGap &&
    traffic->last_moving_at - busy_since >= busy_sec_;
  const bool traffic_after_limit = traffic->last_moving_at - stopped_at_ >= max_wait_;
  if (continuous_traffic || traffic_after_limit) {
    traffic->far_reopen_quiet_sec = clear_sec_;
    board->set("far_give_up", true);
    RCLCPP_INFO(logger, "远侧等待期间仍有动车，放弃已保存的点并恢复靠右");
    return BT::NodeStatus::FAILURE;
  }
  return BT::NodeStatus::RUNNING;
}

void WaitForFarSide::onHalted()
{
  stopped_at_ = 0.0;
}

}  // namespace garage_utils_pkg

BT_REGISTER_NODES(factory)
{
  factory.registerNodeType<garage_utils_pkg::ObserveGarageTraffic>("ObserveGarageTraffic");
  factory.registerNodeType<garage_utils_pkg::WaitForFarSide>("WaitForFarSide");
}
