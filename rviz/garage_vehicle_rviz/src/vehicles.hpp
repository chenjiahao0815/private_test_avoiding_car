#pragma once

#include <optional>
#include <vector>

#include "capella_ros_msg/msg/car_detect_array.hpp"
#include "visualization_msgs/msg/marker_array.hpp"

namespace garage_vehicle_rviz
{
using Cars = capella_ros_msg::msg::CarDetectArray;
using Markers = visualization_msgs::msg::MarkerArray;
using Stamp = builtin_interfaces::msg::Time;

struct Pose
{
  double x, y, yaw;
  Pose toWorld(const Pose & local) const;
  Pose toLocal(const Pose & world) const;
};

struct Options
{
  bool information, all, follow;
  double length, width;
};

struct Vehicle
{
  int id;
  Options options;
  Pose anchor;  // 固定车存 map 位姿，跟随车存点击时相对于 base_link 的位姿。
  std::optional<Pose> mapPose(const std::optional<Pose> & base) const;
};

struct Frame
{
  Cars information, all;
  Markers markers;
  bool send_information{false}, send_all{false};
  int paused{0};
};

// 全部状态由 RViz 的 GUI 线程持有。显示、选中和话题共用同一个车身位姿。
class Vehicles
{
public:
  const std::vector<Vehicle> & items() const {return vehicles_;}
  int add(Options options, Pose clicked, const std::optional<Pose> & base);
  int hit(double x, double y, const std::optional<Pose> & base) const;
  void remove(int id);
  void clear() {vehicles_.clear();}
  Frame nextFrame(const std::optional<Pose> & base, Stamp stamp, int selected);

private:
  std::vector<Vehicle> vehicles_;
  int next_id_{1};
  bool had_information_{false}, had_all_{false};
  std::vector<int> drawn_;
};
}  // namespace garage_vehicle_rviz
