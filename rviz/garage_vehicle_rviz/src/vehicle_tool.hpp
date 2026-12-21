#pragma once

#include <QPoint>
#include "rviz_common/tool.hpp"

namespace garage_vehicle_rviz
{
class VehicleTool : public rviz_common::Tool
{
  Q_OBJECT

public:
  void onInitialize() override;
  void activate() override;
  void deactivate() override;
  int processMouseEvent(rviz_common::ViewportMouseEvent & event) override;

Q_SIGNALS:
  void picked(double x, double y, double yaw, bool directed, bool force_add);

private:
  bool dragging_{false};
  QPoint press_;
  double x_{0}, y_{0};
};
}  // namespace garage_vehicle_rviz
