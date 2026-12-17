
#include "robot_avoidance/robot_avoidance_node.hpp"
#include "robot_avoidance/visualization.hpp"
#include <rclcpp/executors/multi_threaded_executor.hpp>

#include <limits>

using namespace std::placeholders;
using namespace std::chrono_literals;
RobotAvoidanceNode::RobotAvoidanceNode()
{
  node_ = std::make_shared<rclcpp::Node>("robot_avoidance_node");
  RCLCPP_INFO(node_->get_logger(), "robot_avoidance_node started...");
  // declare parameter
  node_->declare_parameter("car_path_extend_max", 2.0);
  node_->declare_parameter("car_width_inflation", 0.5);
  node_->declare_parameter("distance_robot_to_rect", 1.5);
  node_->declare_parameter("debug", false);
  node_->declare_parameter("test_rate", 5.0);
  node_->declare_parameter("short_side_offset", 0.5);
  node_->declare_parameter("car_robot_max_dis", 10.0);
  node_->declare_parameter("out_of_rect_max_dis", 1.5);

  node_->declare_parameter("car_path_rect_r", 1.0);
  node_->declare_parameter("car_path_rect_g", 1.0);
  node_->declare_parameter("car_path_rect_b", 1.0);
  node_->declare_parameter("car_path_rect_a", 1.0);
  node_->declare_parameter("car_path_rect_scale_x", 1.0);

  node_->declare_parameter("car_path_rect_start_r", 1.0);
  node_->declare_parameter("car_path_rect_start_g", 1.0);
  node_->declare_parameter("car_path_rect_start_b", 1.0);
  node_->declare_parameter("car_path_rect_start_a", 1.0);
  node_->declare_parameter("car_path_rect_start_scale_x", 1.0);

  node_->declare_parameter("car_path_rect_end_r", 1.0);
  node_->declare_parameter("car_path_rect_end_g", 1.0);
  node_->declare_parameter("car_path_rect_end_b", 1.0);
  node_->declare_parameter("car_path_rect_end_a", 1.0);
  node_->declare_parameter("car_path_rect_end_scale_x", 1.0);

  node_->declare_parameter("avoidance_point_footprint_r", 1.0);
  node_->declare_parameter("avoidance_point_footprint_g", 1.0);
  node_->declare_parameter("avoidance_point_footprint_b", 1.0);
  node_->declare_parameter("avoidance_point_footprint_a", 1.0);
  node_->declare_parameter("avoidance_point_footprint_scale_x", 1.0);

  node_->declare_parameter("car_avoidance_demonstration", true);
  node_->declare_parameter("car_width_ratio", 1.0);
  node_->declare_parameter("car_length_ratio", 1.0);
  node_->declare_parameter("search_points_resolution", 0.1);
  node_->declare_parameter<std::string>("passability_centerline_strategy", "car_robot");
  node_->declare_parameter("nearest_side_search_radius", 10.0);
  node_->declare_parameter("passable_time_budget_sec", 2.0);
  node_->declare_parameter("passable_max_lateral", 40);
  node_->declare_parameter("passable_max_poses", 4000);
  node_->declare_parameter("passable_max_cells", 200000);

  // get parameter
  node_->get_parameter("car_path_extend_max", car_path_extend_max);
  node_->get_parameter("car_width_inflation", car_width_inflation);
  node_->get_parameter("distance_robot_to_rect", distance_robot_to_rect);
  node_->get_parameter("debug", debug);
  node_->get_parameter("test_rate", test_rate);
  node_->get_parameter("short_side_offset", short_side_offset);
  node_->get_parameter("car_robot_max_dis", car_robot_max_dis);  
  node_->get_parameter("out_of_rect_max_dis", out_of_rect_max_dis);

  node_->get_parameter("car_path_rect_r", car_path_rect_r);
  node_->get_parameter("car_path_rect_g", car_path_rect_g);
  node_->get_parameter("car_path_rect_b", car_path_rect_b);
  node_->get_parameter("car_path_rect_a", car_path_rect_a);
  node_->get_parameter("car_path_rect_scale_x", car_path_rect_scale_x);

  node_->get_parameter("car_path_rect_start_r", car_path_rect_start_r);
  node_->get_parameter("car_path_rect_start_g", car_path_rect_start_g);
  node_->get_parameter("car_path_rect_start_b", car_path_rect_start_b);
  node_->get_parameter("car_path_rect_start_a", car_path_rect_start_a);
  node_->get_parameter("car_path_rect_start_scale_x", car_path_rect_start_scale_x);

  node_->get_parameter("car_path_rect_end_r", car_path_rect_end_r);
  node_->get_parameter("car_path_rect_end_g", car_path_rect_end_g);
  node_->get_parameter("car_path_rect_end_b", car_path_rect_end_b);
  node_->get_parameter("car_path_rect_end_a", car_path_rect_end_a);
  node_->get_parameter("car_path_rect_end_scale_x", car_path_rect_end_scale_x);

  node_->get_parameter("avoidance_point_footprint_r", avoidance_point_footprint_r);
  node_->get_parameter("avoidance_point_footprint_g", avoidance_point_footprint_g);
  node_->get_parameter("avoidance_point_footprint_b", avoidance_point_footprint_b);
  node_->get_parameter("avoidance_point_footprint_a", avoidance_point_footprint_a);
  node_->get_parameter("avoidance_point_footprint_scale_x", avoidance_point_footprint_scale_x);

  node_->get_parameter("car_avoidance_demonstration", car_avoidance_demonstration);
  node_->get_parameter("car_length_ratio", car_length_ratio);
  node_->get_parameter("car_width_ratio", car_width_ratio);
  node_->get_parameter("search_points_resolution", search_points_resolution);
  node_->get_parameter("nearest_side_search_radius", nearest_side_search_radius);
  node_->get_parameter("passable_time_budget_sec", passable_time_budget_sec);
  node_->get_parameter("passable_max_lateral", passable_max_lateral);
  node_->get_parameter("passable_max_poses", passable_max_poses);
  node_->get_parameter("passable_max_cells", passable_max_cells);
  RCLCPP_INFO(node_->get_logger(), "car_avoidance_demonstration: %s", car_avoidance_demonstration?"true":"false");
  RCLCPP_INFO(node_->get_logger(), "nearest_side_search_radius: %f", nearest_side_search_radius);

  // timer_cb_group_ = node_->create_callback_group(
  //   rclcpp::CallbackGroupType::MutuallyExclusive);
  service_cb_group_ = node_->create_callback_group(
    rclcpp::CallbackGroupType::MutuallyExclusive);

  dyn_params_handler_ = node_->add_on_set_parameters_callback(std::bind(&RobotAvoidanceNode::dynamicParametersCallback, this, std::placeholders::_1));
  // 初始化发布器
  // publisher_ = node_->create_publisher<std_msgs::msg::Bool>("is_car_passable", rclcpp::QoS(rclcpp::KeepLast(1)).transient_local().reliable());
  // publisher_with_car_pose_ = node_->create_publisher<capella_ros_msg::msg::CarPassable>("is_car_passable_with_car_pose", rclcpp::QoS(rclcpp::KeepLast(1)).transient_local().reliable());
  plan_publisher_   = node_->create_publisher<nav_msgs::msg::Path>("car_path", 1);
  points_publisher_ = node_->create_publisher<nav_msgs::msg::Path>("points_path", 1);
  car_path_rect_publisher_ = node_->create_publisher<visualization_msgs::msg::Marker>("car_path_rect", rclcpp::QoS(1).transient_local().reliable());
  car_path_start_point_publisher_ = node_->create_publisher<visualization_msgs::msg::Marker>("car_path_start_point", rclcpp::QoS(1).transient_local().reliable());
  car_path_end_point_publisher_ = node_->create_publisher<visualization_msgs::msg::Marker>("car_path_end_point", rclcpp::QoS(1).transient_local().reliable());
  car_path_rect_start_publisher_ = node_->create_publisher<visualization_msgs::msg::Marker>("car_path_rect_start", rclcpp::QoS(1).transient_local().reliable());
  car_path_rect_end_publisher_ =   node_->create_publisher<visualization_msgs::msg::Marker>("car_path_rect_end", rclcpp::QoS(1).transient_local().reliable());
  avoidance_point_footprint_publisher_ =   node_->create_publisher<visualization_msgs::msg::Marker>("avoidance_point_footprint", rclcpp::QoS(1).transient_local().reliable());
  car_publisher_ =   node_->create_publisher<visualization_msgs::msg::Marker>("car_pose", rclcpp::QoS(1).transient_local().reliable());
  // 初始化服务
  service_ = node_->create_service<capella_ros_msg::srv::IsCarPassable>(
    "check_car_passable",
    std::bind(&RobotAvoidanceNode::handle_service, this,
              std::placeholders::_1, std::placeholders::_2, std::placeholders::_3),
    rmw_qos_profile_services_default,
    service_cb_group_);
}



// void RobotAvoidanceNode::timerCallback()
// {
//   double update_time = node_->get_clock()->now().seconds() - end_time_;

//   if (update_time > 5.0)
//   {
//     is_passable_current = true;
//     if (is_passable_current != is_passable_last)
//     {
//       auto pass_msg = std_msgs::msg::Bool();
//       auto pass_msg_with_car_pose = capella_ros_msg::msg::CarPassable();
//       pass_msg.data = is_passable_current;
//       pass_msg_with_car_pose.passable = is_passable_current;
//       pass_msg_with_car_pose.car_information = capella_ros_msg::msg::CarDetectArray();
//       // publisher_->publish(pass_msg);
//       // publisher_with_car_pose_->publish(pass_msg_with_car_pose);
//       is_passable_last = is_passable_current;
//       RCLCPP_INFO(node_->get_logger(), "超过5秒未收到/car_information,且上次通过性判断是false,重置为true");
//     }
//   }
// }

// 通行可靠性服务，返回bool
void RobotAvoidanceNode::handle_service(
    const std::shared_ptr<rmw_request_id_t> request_header,
    const std::shared_ptr<capella_ros_msg::srv::IsCarPassable::Request> request,
    const std::shared_ptr<capella_ros_msg::srv::IsCarPassable::Response> response)
{
  (void)request_header;
  bool using_inputs = false;
  try
  {
    const auto request_started = std::chrono::steady_clock::now();
    RCLCPP_INFO(node_->get_logger(), "Received request for service /check_car_passable");
    double start_time, end_time;
    geometry_msgs::msg::PoseStamped car_pose = request->car_pose;
    geometry_msgs::msg::PoseStamped robot_pose = request->robot_pose;
    RCLCPP_INFO(node_->get_logger(), "寻找的避让点位置：%f,%f", robot_pose.pose.position.x, robot_pose.pose.position.y);
    double car_size_x = request->size.x;
    double car_size_y = request->size.y;
    RCLCPP_INFO(node_->get_logger(), "车子长宽：%f, %f, 设置长宽：%f, %f", request->size.x, request->size.y, car_size_x, car_size_y);

    // 检查路径可行性
    RCLCPP_INFO(node_->get_logger(), "开始检测避让点是否可以通行...");
    start_time = node_->get_clock()->now().seconds();
    bool is_passable;
    if (car_avoidance_demonstration)
    {
      if (!request->find_parking_point)
      {
        RCLCPP_INFO(node_->get_logger(), "当前处于避让演示模式，且不是寻找停车位节点发送的请求，直接返回false");
        is_passable = false;
      }
      else
      {
        RCLCPP_INFO(node_->get_logger(), "当前处于避让演示模式，且是寻找停车位节点发送的请求，直接返回true");
        is_passable = true;
      }
    }
    else
    {
      RCLCPP_INFO(node_->get_logger(), "当前处于正常避车模式");
      // 修改car_size_x, car_size_y,避免在check_passable()中修改car_size_x, car_size_y
      car_size_x = car_size_x * car_length_ratio;
      car_size_y = car_size_y * car_width_ratio + car_width_inflation;
      using_inputs = true;
      beginRequestInputs();
      is_passable = waitForRequestInputs(request_started) &&
        check_passable(car_size_x, car_size_y, car_pose, robot_pose, true, request_started);
    }
    end_time = node_->get_clock()->now().seconds();
    RCLCPP_INFO(node_->get_logger(), "*********检测避让点是否可以通行所耗时间: %f seconds", end_time - start_time);
    response->is_car_passable = is_passable;
  }
  catch (const tf2::TransformException &ex)
  {
    RCLCPP_ERROR(node_->get_logger(), "TF转换失败: %s", ex.what());
    response->is_car_passable = false;
  }
  catch (const std::exception &ex)
  {
    RCLCPP_ERROR(node_->get_logger(), "处理请求时出错: %s", ex.what());
    response->is_car_passable = false;
  }
  if (using_inputs) {finishRequestInputs();}
}

// 订阅边框信息
void RobotAvoidanceNode::polygons_callback(const garage_utils_msgs::msg::Polygons::SharedPtr msg)
{
  std::lock_guard<std::mutex> lock(snapshot_mutex_);
  if (all_polygons == *msg) {return;}
  all_polygons = *msg;
  RCLCPP_INFO(node_->get_logger(), "收到/garage_polygons，通道数量: %zu", all_polygons.polygons.size());
}

void RobotAvoidanceNode::road_models_callback(const garage_road_model::msg::RoadModelArray::SharedPtr msg)
// garage_road_model 节点发来的整批道路模型，转成内部缓存，供 check_passable 使用
{
  std::vector<garage_road_model::RoadModelData> roads;
  roads.reserve(msg->roads.size());
  auto networks = std::make_shared<RoadNetworks>();
  auto loadPoints = [](const geometry_msgs::msg::Polygon & polygon) {
      std::vector<Eigen::Vector2d> points;
      points.reserve(polygon.points.size());
      for (const auto & point : polygon.points) {
        points.emplace_back(point.x, point.y);
      }
      return points;
    };
  for (const auto & item : msg->roads) {
    garage_road_model::RoadModelData road;
    road.source_index = item.source_index;
    road.start_cap = loadPoints(item.start_cap);
    road.end_cap = loadPoints(item.end_cap);
    auto loadSide = [&](const garage_road_model::msg::SideBoundary & side) {
        garage_road_model::SideBoundary out;
        out.raw = loadPoints(side.raw);
        out.length = side.length;
        for (const auto & sample : side.samples) {
          garage_road_model::RoadSampleData data;
          data.x = sample.x;
          data.y = sample.y;
          data.yaw = sample.yaw;
          data.s = sample.s;
          data.corner = sample.corner;
          out.samples.push_back(data);
        }
        return out;
      };
    road.side_a = loadSide(item.side_a);
    road.side_b = loadSide(item.side_b);
    roads.push_back(std::move(road));

    // 归属由道路模型确定。跳过建模失败的通道后，数组下标可能与 source_index 不同。
    if (item.centerlines.empty()) {continue;}
    auto entry = std::make_shared<RoadCenterlines>();
    for (const auto & line : item.centerlines) {
      auto & path = entry->paths.emplace_back();
      path.reserve(line.poses.size());
      for (const auto & pose : line.poses) {
        path.emplace_back(pose.pose.position.x, pose.pose.position.y);
      }
    }
    if (networks_) {
      const auto old = networks_->find(item.source_index);
      if (old != networks_->end() && old->second->paths == entry->paths) {
        entry = old->second;
      }
    }
    networks->emplace(item.source_index, std::move(entry));
  }
  std::lock_guard<std::mutex> lock(snapshot_mutex_);
  cached_roads_ = std::move(roads);
  networks_ = std::move(networks);
  cached_frame_id_ = msg->header.frame_id;
  RCLCPP_INFO(node_->get_logger(), "收到/garage_road_models，数量 %zu，frame %s",
    cached_roads_.size(), cached_frame_id_.c_str());
}

// 订阅车子信息，检查通行可靠性，并发布话题
void RobotAvoidanceNode::detection_callback(const capella_ros_msg::msg::CarDetectArray::SharedPtr msg)
{
  RCLCPP_INFO(node_->get_logger(), "收到/car_information话题!");
  const auto request_started = std::chrono::steady_clock::now();
  start_time_ = node_->get_clock()->now().seconds();

  try
  {
    geometry_msgs::msg::PoseStamped robot_pose;
    if (!nav2_util::getCurrentPose(robot_pose, *tf_, "map", "base_link"))
    {
      RCLCPP_ERROR(node_->get_logger(), "Failed to get robot pose!");
      return;
    }
    geometry_msgs::msg::PoseStamped car_pose = msg->results[0].pose;
    double car_size_x = msg->results[0].size.x;
    double car_size_y = msg->results[0].size.y;
    std_msgs::msg::Bool pass_msg;
    capella_ros_msg::msg::CarPassable pass_msg_with_car_pose;
    RCLCPP_INFO(node_->get_logger(), "开始检测当前机器人点是否会阻碍车辆通行...");

    if (car_avoidance_demonstration)
    {
      is_passable_current = false;
    }
    else
    {
      // 修改car_size_x, car_size_y,避免在check_passable()中修改car_size_x, car_size_y
      car_size_x = car_size_x * car_length_ratio;
      car_size_y = car_size_y * car_width_ratio + car_width_inflation;
      is_passable_current = check_passable(car_size_x, car_size_y, car_pose, robot_pose, false, request_started);
    }
    
    end_time_ = node_->get_clock()->now().seconds();
    RCLCPP_INFO(node_->get_logger(), "*********检测机器人当前位置是否可以通行所耗时间: %f seconds", end_time_ - start_time_);
  
    pass_msg.data = is_passable_current;
    pass_msg_with_car_pose.passable = is_passable_current;
    pass_msg_with_car_pose.car_information = *msg;
    // publisher_->publish(pass_msg);
    RCLCPP_INFO(node_->get_logger(), "发布话题：/is_car_passable_with_car_pose, 值: %s", is_passable_current?"true":"false");
    // publisher_with_car_pose_->publish(pass_msg_with_car_pose);
    is_passable_last = is_passable_current;
    
  }
  catch (const tf2::TransformException &ex)
  {
    RCLCPP_ERROR(node_->get_logger(), "TF error: %s", ex.what());
  }
  catch (const std::exception &ex)
  {
    RCLCPP_ERROR(node_->get_logger(), "Detection error: %s", ex.what());
  }
}

void RobotAvoidanceNode::device_status_callback(const capella_ros_msg::msg::DeviceStatus::SharedPtr msg)
{
  this->charging_current = msg->charging_current;
  RCLCPP_INFO_THROTTLE(node_->get_logger(), *node_->get_clock(), 1800000, "charging_current: %d", charging_current);
}

void RobotAvoidanceNode::charger_state_callback(const capella_ros_service_interfaces::msg::ChargeState::SharedPtr msg)
{
  this->has_contact = msg->has_contact;
}

void RobotAvoidanceNode::charger_position_bool_callback(const std_msgs::msg::Bool::SharedPtr msg)
{
  this->charger_position_bool = msg->data;
}

// 点到线段的最小距离
double RobotAvoidanceNode::point_to_line_distance_smart(double px, double py, double x1, double y1, double x2, double y2)
{
  double fx, fy; // 点到线段的垂线与线段所在的直线的交点
  double t;      // fy = y1 + t * (y2 - y1); fx = x1 + t * (x2 - x1)
  double dx = x2 - x1;
  double dy = y2 - y1;
  // 线段的两个端点为同一个点
  if (x1 == x2 && y1 == y2)
  {
    fx = x1;
    fy = y1;
    return std::sqrt(std::pow(px - fx, 2) + std::pow(py - fy, 2));
  }
  else
  {
    double vx = px - x1;
    double vy = py - y1;
    t = (vx * dx + vy * dy) / (dx * dx + dy * dy);
    fx = x1 + t * (x2 - x1);
    fy = y1 + t * (y2 - y1);
  }
  // t在0到1之间，说明垂足在线段上
  if (t > 0 && t <= 1.0)
  {
    return std::sqrt(std::pow(px - fx, 2) + std::pow(py - fy, 2));
  }
  else
  {
    return std::min(std::sqrt(std::pow(px - x1, 2) + std::pow(py - y1, 2)), std::sqrt(std::pow(px - x2, 2) + std::pow(py - y2, 2)));
  }
}

double RobotAvoidanceNode::distanceToPolygon(
  double x, double y, const geometry_msgs::msg::Polygon & polygon)
{
  double distance = std::numeric_limits<double>::infinity();
  for (size_t j = 0; j < polygon.points.size(); ++j) {
    const auto & a = polygon.points[j];
    const auto & b = polygon.points[(j + 1) % polygon.points.size()];
    distance = std::min(distance, point_to_line_distance_smart(x, y, a.x, a.y, b.x, b.y));
  }
  return distance;
}

// 优先选包含该点且边界最近的通道。只有所有通道都不包含该点时才用外部容差。
int RobotAvoidanceNode::get_current_polygon(
  double x, double y, const garage_utils_msgs::msg::Polygons & polygons, double dis_thr)
{
  int inside = -1;
  int outside = -1;
  double inside_distance = std::numeric_limits<double>::infinity();
  double outside_distance = dis_thr;
  for (size_t i = 0; i < polygons.polygons.size(); ++i) {
    const auto & polygon = polygons.polygons[i];
    if (polygon.points.size() < 3) {continue;}

    const double distance = distanceToPolygon(x, y, polygon);
    if (distance == 0.0 || isPointInSinglePolygon(x, y, polygon)) {
      if (distance < inside_distance) {
        inside = static_cast<int>(i);
        inside_distance = distance;
      }
    } else if (distance < outside_distance) {
      outside = static_cast<int>(i);
      outside_distance = distance;
    }
  }
  return inside >= 0 ? inside : outside;
}

// 判断某一个点坐标是否存在于任意一个矩形框内
bool RobotAvoidanceNode::isPointInRectangle(double x, double y, garage_utils_msgs::msg::Polygons rectangle)
{
  for (size_t i = 0; i < rectangle.polygons.size(); i++)
  {
    if (isPointInSinglePolygon(x, y, rectangle.polygons[i]))
    {
      return true;
    }
  }
  return false;
}

// 判断机器人是否在单个矩形框内
bool RobotAvoidanceNode::isPointInSinglePolygon(double x, double y, const geometry_msgs::msg::Polygon & polygon)
{
  int n = polygon.points.size();
  bool inside = false;
  for (int i = 0, j = n - 1; i < n; j = i++)
  {
    if (((polygon.points[i].y > y) != (polygon.points[j].y > y)) &&
        (x < (polygon.points[j].x - polygon.points[i].x) * (y - polygon.points[i].y) / (polygon.points[j].y - polygon.points[i].y) + polygon.points[i].x))
    {
      inside = !inside;
    }
  }
  return inside;
}

bool RobotAvoidanceNode::checkSAT(const std::vector<std::pair<double, double>>& a,
                                  const std::vector<std::pair<double, double>>& b)
                                  //对两个凸多边形，如果存在一条投影轴把它们完全分开，就判定不相交
{
    for (size_t i = 0; i < a.size(); ++i) {
        size_t j = (i + 1) % a.size();
        double dx = a[j].first - a[i].first;
        double dy = a[j].second - a[i].second;
        double nx = -dy;
        double ny = dx;
        
        // 投影多边形 a
        double min_a = a[0].first * nx + a[0].second * ny;
        double max_a = min_a;
        for (const auto& p : a) {
            double dot = p.first * nx + p.second * ny;
            min_a = std::min(min_a, dot);
            max_a = std::max(max_a, dot);
        }
        
        // 投影多边形 b
        double min_b = b[0].first * nx + b[0].second * ny;
        double max_b = min_b;
        for (const auto& p : b) {
            double dot = p.first * nx + p.second * ny;
            min_b = std::min(min_b, dot);
            max_b = std::max(max_b, dot);
        }
        
        // 如果有分离轴，则不相交
        if (max_a < min_b || max_b < min_a) {
            return false;
        }
    }
    return true;
}

bool RobotAvoidanceNode::is_intersect(const geometry_msgs::msg::Polygon& p1, 
               const geometry_msgs::msg::Polygon& p2) {
    // 处理边缘情况：空多边形   判断两个凸多边形有没有重叠
    if (p1.points.empty() || p2.points.empty()) return false;
    
    // 将矩形转换为凸包表示（ROS的Polygon默认是凸包）
    std::vector<std::pair<double, double>> poly1;
    std::vector<std::pair<double, double>> poly2;
    
    for (const auto& point : p1.points) {
        poly1.emplace_back(point.x, point.y);
    }
    for (const auto& point : p2.points) {
        poly2.emplace_back(point.x, point.y);
    }
    
    // 使用分离轴定理(SAT)判断凸包相交
    if (!checkSAT(poly1, poly2)) return false;
    if (!checkSAT(poly2, poly1)) return false;
    
    return true;
}

// 同向和反向都视为沿同一条路，比较两条局部切线的锐角。
static bool crossingDirections(double a, double b)
{
  const double angle = std::abs(angles::shortest_angular_distance(a, b));
  return std::min(angle, M_PI - angle) > M_PI_4;
}

bool RobotAvoidanceNode::fork_in_the_road(
  const garage_utils_msgs::msg::Polygons & polygons,
  const std::vector<garage_road_model::RoadModelData> & roads, int robot_index)
{
  const auto & current = polygons.polygons[robot_index];
  for (size_t i = 0; i < polygons.polygons.size(); ++i) {
    const auto & other = polygons.polygons[i];
    if (other == current) {continue;}
    if (distanceToPolygon(robot_x, robot_y, other) < distance_robot_to_rect) {
      return true;
    }

    // 宽路口中央可能离两侧边界都很远。仅在通道重叠时区分交叉和并行。
    if (!isPointInSinglePolygon(robot_x, robot_y, other)) {continue;}
    double current_heading = 0.0;
    double other_heading = 0.0;
    std::string reason;
    const Eigen::Vector2d point(robot_x, robot_y);
    if (!sideHeading(roads, polygons, robot_index, point, current_heading, reason) ||
        !sideHeading(roads, polygons, static_cast<int>(i), point, other_heading, reason)) {
      RCLCPP_INFO(node_->get_logger(), "重叠通道方向不明确，禁止停车：%s", reason.c_str()); 
      return true;
    }
    if (crossingDirections(current_heading, other_heading)) {return true;}
  }
  return false;
}

bool RobotAvoidanceNode::check_passable(
  double car_length, double car_width, geometry_msgs::msg::PoseStamped car_pose,
  geometry_msgs::msg::PoseStamped robot_pose, bool request,
  std::chrono::steady_clock::time_point started)
{
  RCLCPP_INFO(node_->get_logger(), "Begin check passableness. Data source: %s", request ? "service" : "topic");

  // 机器人充电时不执行 避车动作
  if (!request)
  {
    is_charging = has_contact || charger_position_bool || charging_current > 0;
    if (is_charging)
    {
      RCLCPP_INFO_THROTTLE(node_->get_logger(), *node_->get_clock(), 1000, "机器人正在充电，不执行避车动作, pub /is_car_passible true, charging_current: %d, has_contact: %s, charger_position_bool: %s",
         charging_current, has_contact ? "true" : "false", charger_position_bool ? "true" : "false");
      return true;
    }
  }

  // 获取机器人和车子的位姿信息
  robot_x = robot_pose.pose.position.x;
  robot_y = robot_pose.pose.position.y;
  robot_theta = tf2::getYaw(robot_pose.pose.orientation);  
  car_x = car_pose.pose.position.x;
  car_y = car_pose.pose.position.y;
  if (!std::isfinite(car_x) || !std::isfinite(car_y) || !std::isfinite(robot_x) ||
    !std::isfinite(robot_y) || !std::isfinite(robot_theta)) {return false;}
  if (car_pose.pose.position.z == 100.0)
  {
    RCLCPP_INFO(node_->get_logger(), "前摄像头看见车");
  }
  else if (car_pose.pose.position.z == 200.0)
  {
    RCLCPP_INFO(node_->get_logger(), "后摄像头看见车");
  }
  RCLCPP_INFO(node_->get_logger(), "robot_x: %f, robot_y: %f, robot_theta: %f", robot_x, robot_y, robot_theta);
  RCLCPP_INFO(node_->get_logger(), "car_x: %f, car_y: %f", car_x, car_y);
  RCLCPP_INFO(node_->get_logger(), "car_length: %f, car_width: %f", car_length, car_width);

  garage_utils_msgs::msg::Polygons polygons_now;
  std::vector<garage_road_model::RoadModelData> roads_now;
  std::string frame_now;
  std::shared_ptr<const RoadNetworks> networks;
  {
    std::lock_guard<std::mutex> lock(snapshot_mutex_);
    polygons_now = all_polygons;
    roads_now = cached_roads_;
    frame_now = cached_frame_id_;
    networks = networks_;
  }

  if (!polygons_now.polygons.empty() && roads_now.empty()) {
    RCLCPP_INFO(node_->get_logger(), "当前没有可用道路模型，返回不可通过");
    return false;
  }

  const int robot_index = get_current_polygon(robot_x, robot_y, polygons_now, out_of_rect_max_dis);
  if (robot_index < 0) {
    RCLCPP_INFO(node_->get_logger(), "robot is not in any polygon, return true.");
    return true;
  }

  // 岔路口禁停优先于跨通道放行，始终相对于机器人选中的通道判断。
  if (fork_in_the_road(polygons_now, roads_now, robot_index)) {
    RCLCPP_INFO(node_->get_logger(), "避让点在岔路口, return false");
    return false;
  }

  const int car_index = get_current_polygon(car_x, car_y, polygons_now, out_of_rect_max_dis);
  if (car_index < 0) {
    RCLCPP_INFO(node_->get_logger(), "car is not in any polygon, return true.");
    return true;
  }
  RCLCPP_INFO(node_->get_logger(), "通道选择：汽车 %d，机器人 %d", car_index, robot_index);
  if (frame_now != "map") {
    RCLCPP_INFO(node_->get_logger(), "道路模型坐标系是 %s，没有做坐标变换，返回不可通过", frame_now.c_str());
    return false;
  }
  if ((!car_pose.header.frame_id.empty() && car_pose.header.frame_id != "map") ||
      (!robot_pose.header.frame_id.empty() && robot_pose.header.frame_id != "map")) {
    RCLCPP_INFO(node_->get_logger(), "请求位姿不在 map 坐标系，返回不可通过");
    return false;
  }
  car_publisher_->publish(robot_avoidance::makeCarPose(node_->now(), car_x, car_y));
  if (!std::isfinite(car_length) || !std::isfinite(car_width) ||
      car_length <= 0.0 || car_width <= car_width_inflation) {
    RCLCPP_WARN(node_->get_logger(), "car width/length == 0.0, error, return false");
    return false;
  }

  if (!prepareRobotFootprint(request)) {return false;}

  int check_index = robot_index;
  if (car_index != robot_index) {
    double car_heading = 0.0;
    double robot_heading = 0.0;
    std::string reason;
    if (!sideHeading(roads_now, polygons_now, car_index, {car_x, car_y}, car_heading, reason) ||
        !sideHeading(roads_now, polygons_now, robot_index, {robot_x, robot_y}, robot_heading, reason)) {
      RCLCPP_INFO(node_->get_logger(), "跨通道方向不可用：%s，返回不可通过", reason.c_str());
      return false;
    }

    if (crossingDirections(car_heading, robot_heading)) {
      // 交叉道路按来车通道检查。轮廓仍占道时，继续在来车道路上试放汽车。
      check_index = car_index;
    }
  }

  if (!polygonsTouch(robot_footprint_polygon, polygons_now.polygons[check_index])) {
    RCLCPP_INFO(node_->get_logger(), "机器人轮廓未占用通道 %d，返回可通过", check_index);
    return true;
  }
  if (std::chrono::steady_clock::now() >= started + std::chrono::duration<double>(passable_time_budget_sec)) {
    RCLCPP_INFO(node_->get_logger(), "通过性检查超时，返回不可通过");
    return false;
  }
  auto * network = networks && car_index == check_index && networks->count(check_index) ?
    networks->at(check_index).get() : nullptr;
  RCLCPP_INFO(node_->get_logger(), "机器人轮廓占用通道 %d，继续检查汽车能否通过", check_index);
  return checkPassageRoutes(
    polygons_now, roads_now, network, check_index, car_length, car_width,
    tf2::getYaw(car_pose.pose.orientation), started);
}

rcl_interfaces::msg::SetParametersResult RobotAvoidanceNode::dynamicParametersCallback(std::vector<rclcpp::Parameter> parameters)
{
  rcl_interfaces::msg::SetParametersResult result;

  for (auto parameter : parameters)
  {
    const auto &type = parameter.get_type();
    const auto &name = parameter.get_name();

    if (type == ParameterType::PARAMETER_DOUBLE)
    {
      if (name == "car_path_extend_max")
      {
        car_path_extend_max = parameter.as_double();
      }
      else if (name == "car_width_inflation")
      {
        car_width_inflation = parameter.as_double();
      }
      else if (name == "distance_robot_to_rect")
      {
        distance_robot_to_rect = parameter.as_double();
      }
    }
  }

  result.successful = true;
  return result;
}
void RobotAvoidanceNode::run()
{
  rclcpp::spin(node_);
}

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<RobotAvoidanceNode>();
    rclcpp::executors::MultiThreadedExecutor executor(rclcpp::ExecutorOptions{}, 2);
    executor.add_node(node->node_);
    executor.spin();
    rclcpp::shutdown();
    return 0;
}

// for test
// ros2 topic pub /car_information capella_ros_msg/msg/CarDetectArray "{results: [{pose: {pose: {position: {x: 1.0, y: 1.0}}}, size: {x: 3.0, y: 2.0}}]}" -1
// ros2 service call /check_car_passable capella_ros_msg/srv/IsCarPassable "{robot_pose: {pose: {position: {x: -4, y: 0.0}}}, car_pose: {pose: {position: {x: 0, y: 2}}}, size: {x: 3.0, y: 2.0}}"
