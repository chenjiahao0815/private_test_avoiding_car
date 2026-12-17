#include "robot_avoidance/robot_avoidance_node.hpp"

#include <algorithm>
#include <cmath>
#include <thread>

using namespace std::chrono_literals;

void RobotAvoidanceNode::beginRequestInputs()
{
  std::lock_guard<std::mutex> lock(input_mutex_);
  request_active_ = true;
  if (idle_timer_) {idle_timer_->cancel();}
  if (costmap_sub_) {return;}

  const auto generation = ++input_generation_;
  tf_ = std::make_shared<tf2_ros::Buffer>(node_->get_clock());
  transform_listener_ = std::make_shared<tf2_ros::TransformListener>(*tf_, node_);
  const auto latched = rclcpp::QoS(1).reliable().transient_local();
  // 这些输入回调和空闲定时器都在默认互斥组，通行服务使用独立的回调组。
  polygons_sub_ = node_->create_subscription<garage_utils_msgs::msg::Polygons>(
    "garage_polygons", latched,
    [this, generation](garage_utils_msgs::msg::Polygons::SharedPtr msg) {
      std::lock_guard<std::mutex> lock(input_mutex_);
      if (generation != input_generation_) {return;}
      polygons_callback(msg);
      polygons_received_ = true;
    });
  road_models_sub_ = node_->create_subscription<garage_road_model::msg::RoadModelArray>(
    "/garage_road_models", latched,
    [this, generation](garage_road_model::msg::RoadModelArray::SharedPtr msg) {
      std::lock_guard<std::mutex> lock(input_mutex_);
      if (generation != input_generation_) {return;}
      road_models_callback(msg);
      road_models_received_ = true;
    });
  footprint_sub_ = node_->create_subscription<geometry_msgs::msg::PolygonStamped>(
    "/global_costmap/published_footprint", rclcpp::SystemDefaultsQoS(),
    [this, generation](geometry_msgs::msg::PolygonStamped::ConstSharedPtr msg) {
      std::lock_guard<std::mutex> lock(input_mutex_);
      if (generation == input_generation_) {latest_footprint_ = std::move(msg);}
    });
  costmap_sub_ = node_->create_subscription<nav2_msgs::msg::Costmap>(
    "/global_costmap/costmap_raw", latched,
    [this, generation](nav2_msgs::msg::Costmap::ConstSharedPtr msg) {
      std::lock_guard<std::mutex> lock(input_mutex_);
      if (generation == input_generation_) {latest_costmap_ = std::move(msg);}
    });
}

bool RobotAvoidanceNode::waitForRequestInputs(RequestClock::time_point started)
{
  const auto deadline = started + std::chrono::duration<double>(passable_time_budget_sec);
  const auto input_deadline = std::min(started + 1500ms,
      std::chrono::time_point_cast<RequestClock::duration>(deadline));
  const auto is_recent = [this](const builtin_interfaces::msg::Time & stamp, double max_age) {
      const auto time = rclcpp::Time(stamp, node_->get_clock()->get_clock_type());
      return time.nanoseconds() != 0 && std::abs((node_->now() - time).seconds()) <= max_age;
    };
  do {
    if (!rclcpp::ok() || RequestClock::now() >= deadline) {break;}
    geometry_msgs::msg::PolygonStamped::ConstSharedPtr footprint;
    nav2_msgs::msg::Costmap::ConstSharedPtr map;
    {
      std::lock_guard<std::mutex> lock(input_mutex_);
      if (polygons_received_ && road_models_received_) {
        std::lock_guard<std::mutex> snapshot_lock(snapshot_mutex_);
        if (all_polygons.polygons.empty() || !cached_roads_.empty()) {
          footprint = latest_footprint_;
          map = latest_costmap_;
        }
      }
    }
    if (footprint && footprint->polygon.points.size() >= 3 && is_recent(footprint->header.stamp, 1.0) &&
      map && map->header.frame_id == "map" && is_recent(map->header.stamp, 2.0) &&
      map->metadata.size_x > 0 && map->metadata.size_y > 0 &&
      std::isfinite(map->metadata.resolution) && map->metadata.resolution > 0.0 &&
      std::isfinite(map->metadata.origin.position.x) && std::isfinite(map->metadata.origin.position.y) &&
      map->data.size() == static_cast<size_t>(map->metadata.size_x) * map->metadata.size_y)
    {
      try {
        const auto local = footprint->header.frame_id == "base_link" ? *footprint :
          tf_->transform(*footprint, "base_link", tf2::durationFromSec(0.0));
        const auto & vertices = local.polygon.points;
        if (std::all_of(vertices.begin(), vertices.end(), [](const auto & point) {
            return std::isfinite(point.x) && std::isfinite(point.y);
          }))
        {
          robot_footprint = nav2_costmap_2d::toPointVector(
            std::make_shared<geometry_msgs::msg::Polygon>(local.polygon));
          robot_footprint_map = nav2_costmap_2d::toPointVector(
            std::make_shared<geometry_msgs::msg::Polygon>(footprint->polygon));
          if (map != converted_costmap_) {
            request_costmap_ = std::make_shared<nav2_costmap_2d::Costmap2D>(
              map->metadata.size_x, map->metadata.size_y, map->metadata.resolution,
              map->metadata.origin.position.x, map->metadata.origin.position.y);
            std::copy(map->data.begin(), map->data.end(), request_costmap_->getCharMap());
            converted_costmap_ = std::move(map);
          }
          return RequestClock::now() < deadline;
        }
      } catch (const tf2::TransformException &) {
        // TF 监听刚建立时，footprint 的时间戳可能比缓冲区的第一帧更早。
      }
    }
    std::this_thread::sleep_for(20ms);
  } while (RequestClock::now() < input_deadline);
  RCLCPP_WARN(node_->get_logger(), "通行检查输入未就绪：等待通道、道路模型、地图或 footprint/TF 超时");
  return false;
}

void RobotAvoidanceNode::finishRequestInputs()
{
  std::lock_guard<std::mutex> lock(input_mutex_);
  request_active_ = false;
  idle_deadline_ = RequestClock::now() + 2s;
  if (idle_timer_) {
    idle_timer_->reset();
  } else {
    idle_timer_ = node_->create_wall_timer(2s, [this]() {releaseIdleInputs();});
  }
}

void RobotAvoidanceNode::releaseIdleInputs()
{
  std::shared_ptr<tf2_ros::TransformListener> listener;
  std::shared_ptr<tf2_ros::Buffer> buffer;
  {
    std::lock_guard<std::mutex> lock(input_mutex_);
    if (request_active_ || RequestClock::now() < idle_deadline_) {return;}
    idle_timer_->cancel();
    ++input_generation_;
    footprint_sub_.reset();
    costmap_sub_.reset();
    polygons_sub_.reset();
    road_models_sub_.reset();
    latest_footprint_.reset();
    latest_costmap_.reset();
    converted_costmap_.reset();
    request_costmap_.reset();
    robot_footprint.clear();
    robot_footprint_map.clear();
    robot_footprint_polygon.points.clear();
    polygons_received_ = false;
    road_models_received_ = false;
    {
      std::lock_guard<std::mutex> snapshot_lock(snapshot_mutex_);
      all_polygons = garage_utils_msgs::msg::Polygons();
      cached_roads_.clear();
      cached_frame_id_.clear();
      networks_.reset();
    }
    buffer = std::move(tf_);
    listener = std::move(transform_listener_);
  }
  listener.reset();
}
