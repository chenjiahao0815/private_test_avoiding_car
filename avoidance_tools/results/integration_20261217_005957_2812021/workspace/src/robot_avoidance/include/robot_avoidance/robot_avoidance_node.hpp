#include "robot_avoidance/passable_check.hpp"
#include "rclcpp/rclcpp.hpp"
#include "nav2_costmap_2d/costmap_2d_ros.hpp"
#include "nav2_costmap_2d/costmap_topic_collision_checker.hpp"
#include "nav2_costmap_2d/footprint.hpp"
#include "nav2_util/lifecycle_node.hpp"
#include "nav_msgs/msg/path.hpp"
#include "nav2_util/geometry_utils.hpp"
#include "nav2_util/robot_utils.hpp"
#include "geometry_msgs/msg/pose_stamped.hpp"
#include "tf2_ros/transform_listener.h"
#include "nav2_costmap_2d/exceptions.hpp"
#include "angles/angles.h"
#include "visualization_msgs/msg/marker.hpp"
#include "capella_ros_msg/msg/device_status.hpp"
#include "capella_ros_service_interfaces/msg/charge_state.hpp"
#include "std_msgs/msg/bool.hpp"

#include "pluginlib/class_loader.hpp"
#include "tf2_ros/buffer.h"
#include "nav2_util/node_utils.hpp"
#include "capella_ros_msg/srv/is_car_passable.hpp"
#include "geometry_msgs/msg/vector3.hpp"
#include "tf2_geometry_msgs/tf2_geometry_msgs.hpp"
#include "capella_ros_msg/msg/car_detect_array.hpp"  
#include "capella_ros_msg/msg/car_detect_single.hpp"  
#include "capella_ros_msg/msg/car_passable.hpp"
#include "garage_utils_msgs/msg/polygons.hpp"
#include "garage_road_model/road_model_query.hpp"
#include <garage_road_model/msg/road_model_array.hpp>

#include "garage_road_model/centerlines.hpp"
#include <chrono>
#include <map>
#include <mutex>
using rcl_interfaces::msg::ParameterType;
using std::placeholders::_1;

class RobotAvoidanceNode
{
        private:
                struct RoadCenterlines {
                  geometry_msgs::msg::Polygon boundary;
                  std::vector<garage_road_model::CenterlinePath> paths;
                  // 只有互斥的通行服务回调读写选线记录。
                  garage_road_model::CenterlineSelection previous;
                };
        public:
                RobotAvoidanceNode();
                void handle_service(
                    const std::shared_ptr<rmw_request_id_t> request_header,
                    const std::shared_ptr<capella_ros_msg::srv::IsCarPassable::Request> request,
                    const std::shared_ptr<capella_ros_msg::srv::IsCarPassable::Response> response);
                double point_to_line_distance_smart(double px, double py, double x1, double y1, double x2, double y2);
                bool isPointInRectangle(double x, double y, garage_utils_msgs::msg::Polygons rectangle);
                bool isPointInSinglePolygon(double x, double y, const geometry_msgs::msg::Polygon & polygon);
                bool check_passable(
                  double car_length, double car_width, geometry_msgs::msg::PoseStamped car_pose,
                  geometry_msgs::msg::PoseStamped robot_pose, bool request,
                  std::chrono::steady_clock::time_point started);

                void run();
                int get_current_polygon(
                  double x, double y, const garage_utils_msgs::msg::Polygons & polygons, double dis_thr);
                void transform_footprint_to_polygon(std::vector<geometry_msgs::msg::Point> footprint_origin, geometry_msgs::msg::Polygon &footprint_polygon);
                double distanceToPolygon(double x, double y, const geometry_msgs::msg::Polygon & polygon);
                bool fork_in_the_road(
                  const garage_utils_msgs::msg::Polygons & polygons,
                  const std::vector<garage_road_model::RoadModelData> & roads, int robot_index);
                bool polygonsTouch(
                  const geometry_msgs::msg::Polygon & robot,
                  const geometry_msgs::msg::Polygon & corridor) const;
                int matchRoadModel(
                  int source_index,
                  const std::vector<garage_road_model::RoadModelData> & models,
                  std::string & reason) const;
                bool sideHeading(
                  const std::vector<garage_road_model::RoadModelData> & models,
                  const garage_utils_msgs::msg::Polygons & polygons,
                  int polygon_index,
                  const Eigen::Vector2d & point,
                  double & yaw,
                  std::string & reason) const;
                bool checkPassageRoutes(
                  const garage_utils_msgs::msg::Polygons & polygons,
                  const std::vector<garage_road_model::RoadModelData> & models,
                  RoadCenterlines * centerlines,
                  int corridor_index,
                  double car_length,
                  double car_width,
                  double car_yaw,
                  std::chrono::steady_clock::time_point started);
                std::shared_ptr<rclcpp::Node> node_;
        protected:
                rclcpp::node_interfaces::OnSetParametersCallbackHandle::SharedPtr dyn_params_handler_;
                rcl_interfaces::msg::SetParametersResult dynamicParametersCallback(std::vector<rclcpp::Parameter> parameters);
        private:
                bool prepareRobotFootprint(bool request);
                bool checkCenterlinePassage(
                  robot_avoidance::PassageCheck & check, RoadCenterlines & centerlines,
                  double car_length, double car_width, double car_yaw);
                bool checkSidePassage(
                  robot_avoidance::PassageCheck & check,
                  const std::vector<garage_road_model::RoadModelData> & models,
                  int corridor_index, double car_length, double car_width);
                bool shapeBlocked(
                  robot_avoidance::PassageCheck & check,
                  const std::vector<Eigen::Vector2d> & shape, std::string & why);
                bool passageFailure(const std::string & reason) const;
                void publishBody(const geometry_msgs::msg::Polygon & body, float r, float g, float b);

                // cost和ros
                using RequestClock = std::chrono::steady_clock;
                void beginRequestInputs();
                bool waitForRequestInputs(RequestClock::time_point started);
                void finishRequestInputs();
                void releaseIdleInputs();
                std::mutex input_mutex_;
                uint64_t input_generation_{0};
                bool request_active_{false};
                RequestClock::time_point idle_deadline_;
                rclcpp::TimerBase::SharedPtr idle_timer_;
                rclcpp::Subscription<nav2_msgs::msg::Costmap>::SharedPtr costmap_sub_;
                rclcpp::Subscription<geometry_msgs::msg::PolygonStamped>::SharedPtr footprint_sub_;
                nav2_msgs::msg::Costmap::ConstSharedPtr latest_costmap_;
                nav2_msgs::msg::Costmap::ConstSharedPtr converted_costmap_;
                geometry_msgs::msg::PolygonStamped::ConstSharedPtr latest_footprint_;
                std::shared_ptr<nav2_costmap_2d::Costmap2D> request_costmap_;
                bool polygons_received_{false};
                bool road_models_received_{false};
                std::shared_ptr<tf2_ros::Buffer> tf_;
                std::shared_ptr<tf2_ros::TransformListener> transform_listener_;
                // 发布器
                // rclcpp::Publisher<std_msgs::msg::Bool>::SharedPtr publisher_;
                // rclcpp::Publisher<capella_ros_msg::msg::CarPassable>::SharedPtr publisher_with_car_pose_;
                rclcpp::Publisher<nav_msgs::msg::Path>::SharedPtr plan_publisher_;
                rclcpp::Publisher<nav_msgs::msg::Path>::SharedPtr points_publisher_;
                rclcpp::Publisher<visualization_msgs::msg::Marker>::SharedPtr car_path_rect_publisher_;
                rclcpp::Publisher<visualization_msgs::msg::Marker>::SharedPtr car_path_start_point_publisher_;
                rclcpp::Publisher<visualization_msgs::msg::Marker>::SharedPtr car_path_end_point_publisher_;
                rclcpp::Publisher<visualization_msgs::msg::Marker>::SharedPtr car_path_rect_start_publisher_;
                rclcpp::Publisher<visualization_msgs::msg::Marker>::SharedPtr car_path_rect_end_publisher_;
                rclcpp::Publisher<visualization_msgs::msg::Marker>::SharedPtr avoidance_point_footprint_publisher_;
                rclcpp::Publisher<visualization_msgs::msg::Marker>::SharedPtr car_publisher_;

                bool is_intersect(const geometry_msgs::msg::Polygon& p1, const geometry_msgs::msg::Polygon& p2);
                bool checkSAT(const std::vector<std::pair<double, double>>& a,
                                  const std::vector<std::pair<double, double>>& b);
                
                // 服务
                rclcpp::Service<capella_ros_msg::srv::IsCarPassable>::SharedPtr service_;
                
                // 订阅器
                rclcpp::Subscription<garage_utils_msgs::msg::Polygons>::SharedPtr polygons_sub_;
                rclcpp::Subscription<garage_road_model::msg::RoadModelArray>::SharedPtr road_models_sub_;
                using RoadNetworks = std::map<uint32_t, std::shared_ptr<RoadCenterlines>>;
                std::shared_ptr<const RoadNetworks> networks_;

                void polygons_callback(const garage_utils_msgs::msg::Polygons::SharedPtr msg);
                void road_models_callback(const garage_road_model::msg::RoadModelArray::SharedPtr msg);
                void detection_callback(const capella_ros_msg::msg::CarDetectArray::SharedPtr msg);
                void device_status_callback(const capella_ros_msg::msg::DeviceStatus::SharedPtr msg);
                void charger_state_callback(const capella_ros_service_interfaces::msg::ChargeState::SharedPtr msg);
                void charger_position_bool_callback(const std_msgs::msg::Bool::SharedPtr msg);

                // rclcpp::TimerBase::SharedPtr timer_;
                // void timerCallback();

                // rclcpp::CallbackGroup::SharedPtr timer_cb_group_;
                rclcpp::CallbackGroup::SharedPtr service_cb_group_;
                // 私有变量
                std::vector<geometry_msgs::msg::Point> robot_footprint;
                std::vector<geometry_msgs::msg::Point> robot_footprint_map;
                geometry_msgs::msg::Polygon robot_footprint_polygon;
                garage_utils_msgs::msg::Polygons all_polygons;
                std::mutex snapshot_mutex_;
                std::vector<garage_road_model::RoadModelData> cached_roads_;
                std::string cached_frame_id_;
                
                bool is_passable_current = true;
                bool is_passable_last = false;
                double start_time_;
                double end_time_;
                double car_x, car_y;
                double robot_x, robot_y, robot_theta;

                

                // params 
                double car_path_extend_max;
                double short_side_offset;
                double car_width_inflation;
                double distance_robot_to_rect;
                bool debug;
                double test_rate;
                double car_robot_max_dis;
                double out_of_rect_max_dis;

                double car_path_rect_r;
                double car_path_rect_g;
                double car_path_rect_b;
                double car_path_rect_a;
                double car_path_rect_scale_x;

                double car_path_rect_start_r;
                double car_path_rect_start_g;
                double car_path_rect_start_b;
                double car_path_rect_start_a;
                double car_path_rect_start_scale_x;

                double car_path_rect_end_r;
                double car_path_rect_end_g;
                double car_path_rect_end_b;
                double car_path_rect_end_a;
                double car_path_rect_end_scale_x;

                double avoidance_point_footprint_r;
                double avoidance_point_footprint_g;
                double avoidance_point_footprint_b;
                double avoidance_point_footprint_a;
                double avoidance_point_footprint_scale_x;

                double car_width_ratio;
                double car_length_ratio;
                double search_points_resolution;
                double nearest_side_search_radius{10.0};
                double passable_time_budget_sec{2.0};
                int passable_max_lateral{40};
                int passable_max_poses{4000};
                int passable_max_cells{200000};

                // static const uint8_t INSCRIBED_INFLATED_OBSTACLE = 253;
                // static const uint8_t NO_INFORMATION = 255;
                // static constexpr unsigned char LETHAL_OBSTACLE = 254;

                bool car_avoidance_demonstration;
                bool is_charging = false;
                int charging_current;
                bool has_contact = false;
                bool charger_position_bool = false;

};
