#pragma once
#include <std_msgs/msg/header.hpp>
#include "polygon_geometry.hpp"
#include <QElapsedTimer>
#include <QTimer>
#include <nav2_msgs/msg/costmap.hpp>
#include <nav2_msgs/srv/load_map.hpp>
#include <rclcpp/rclcpp.hpp>
#include <optional>

namespace garage_scene_editor_rviz {
// The node belongs exclusively to the editor. Spin from the Qt thread only.
class MapLoader : public QObject {
  Q_OBJECT
 public:
  using Transform = std::function<std::optional<Point>(const std_msgs::msg::Header&, Point)>;
  explicit MapLoader(rclcpp::Node::SharedPtr node, Transform transform = {});
  void load(QString service, QString yaml, std::optional<Point> target);
 signals:
  void status(QString text);
  void finished(QString text);

 private:
  using Load = nav2_msgs::srv::LoadMap;
  using Grid = nav_msgs::msg::OccupancyGrid;
  using Cost = nav2_msgs::msg::Costmap;
  void tick();
  void finish(QString text);
  void check(const Cost& grid, bool local);
  rclcpp::Node::SharedPtr node_;
  rclcpp::executors::SingleThreadedExecutor executor_;
  Transform transform_;
  QTimer timer_;
  QElapsedTimer elapsed_;
  rclcpp::Client<Load>::SharedPtr client_;
  std::optional<rclcpp::Client<Load>::FutureAndRequestId> future_;
  rclcpp::Subscription<Grid>::SharedPtr map_sub_;
  rclcpp::Subscription<Cost>::SharedPtr local_, global_;
  Grid::ConstSharedPtr map_;
  Load::Response::SharedPtr response_;
  std::optional<Point> target_;
  QString yaml_, local_text_, global_text_;
  bool local_done_ = false, global_done_ = false;
};
}  // namespace garage_scene_editor_rviz
