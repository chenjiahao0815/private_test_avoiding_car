#pragma once

#include <QPointer>
#include "rviz_common/panel.hpp"
#include "rclcpp/rclcpp.hpp"
#include "vehicles.hpp"

class QCheckBox;
class QDoubleSpinBox;
class QLabel;
class QListWidget;
class QPushButton;
namespace rviz_common {class Tool;}
namespace garage_vehicle_rviz
{
class VehicleTool;

class VehiclePanel : public rviz_common::Panel
{
  Q_OBJECT

public:
  explicit VehiclePanel(QWidget * parent = nullptr);
  ~VehiclePanel() override;
  void onInitialize() override;
  void load(const rviz_common::Config & config) override;

private:
  void bindTool(rviz_common::Tool * tool);
  void switchMode(bool place);
  void updateMode();
  void pick(double x, double y, double yaw, bool directed, bool force_add);
  void select(int id);
  void publish();
  void send(const Frame & frame);
  std::optional<Pose> robotPose(Stamp & stamp) const;

  Vehicles cars_;
  int selected_{0};
  bool placing_{true};
  QPointer<VehicleTool> tool_;
  QCheckBox * information_;
  QCheckBox * all_;
  QPushButton * fixed_;
  QPushButton * follow_;
  QDoubleSpinBox * length_;
  QDoubleSpinBox * width_;
  QPushButton * place_;
  QPushButton * choose_;
  QListWidget * list_;
  QPushButton * remove_;
  QPushButton * clear_;
  QLabel * hint_;
  QLabel * summary_;
  rclcpp::Node::SharedPtr node_;
  rclcpp::Publisher<Cars>::SharedPtr information_pub_, all_pub_;
  rclcpp::Publisher<Markers>::SharedPtr markers_pub_;
};
}  // namespace garage_vehicle_rviz
