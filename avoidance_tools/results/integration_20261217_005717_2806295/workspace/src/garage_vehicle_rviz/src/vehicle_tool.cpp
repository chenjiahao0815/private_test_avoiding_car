#include "vehicle_tool.hpp"

#include <cmath>

#include "pluginlib/class_list_macros.hpp"
#include "rviz_common/display_context.hpp"
#include "rviz_common/load_resource.hpp"
#include "rviz_common/render_panel.hpp"
#include "rviz_common/viewport_mouse_event.hpp"
#include "rviz_rendering/viewport_projection_finder.hpp"

namespace garage_vehicle_rviz
{
void VehicleTool::onInitialize()
{
  setName("仿真车辆");
  setIcon(rviz_common::loadPixmap("package://garage_vehicle_rviz/icons/classes/VehicleTool.svg"));
  setCursor(Qt::CrossCursor);
}

void VehicleTool::activate()
{
  setStatus("车辆仿真面板 | 左键单击放置或选车，拖动指定朝向，右键退出");
}

void VehicleTool::deactivate()
{
  dragging_ = false;
}

int VehicleTool::processMouseEvent(rviz_common::ViewportMouseEvent & event)
{
  if (event.rightDown()) {return Finished;}
  if (!event.leftDown() && !event.leftUp()) {return 0;}
  const auto frame = context_->getFixedFrame();
  if (frame != "map" && frame != "/map") {
    dragging_ = false;
    setStatus("请将 RViz 的 Fixed Frame 设为 map，再放置车辆。");
    return 0;
  }
  const auto point = rviz_rendering::ViewportProjectionFinder()
    .getViewportPointProjectionOnXYPlane(event.panel->getRenderWindow(), event.x, event.y);
  if (!point.first) {
    dragging_ = false;
    setStatus("鼠标未指向地图平面。");
    return 0;
  }
  const QPoint pixel(event.x, event.y);
  if (event.leftDown()) {
    press_ = pixel;
    x_ = point.second.x;
    y_ = point.second.y;
    dragging_ = true;
  } else if (dragging_) {
    dragging_ = false;
    const bool directed = (pixel - press_).manhattanLength() > 5 * event.device_pixel_ratio;
    Q_EMIT picked(x_, y_, std::atan2(point.second.y - y_, point.second.x - x_),
      directed, event.shift());
  }
  return Render;
}
}  // namespace garage_vehicle_rviz

PLUGINLIB_EXPORT_CLASS(garage_vehicle_rviz::VehicleTool, rviz_common::Tool)
