#pragma once
#include "scene_editor_controller.hpp"
#include <pluginlib/class_list_macros.hpp>
#include <rviz_common/display_context.hpp>
#include <rviz_common/load_resource.hpp>
#include <rviz_common/render_panel.hpp>
#include <rviz_common/viewport_mouse_event.hpp>
#include <rviz_rendering/viewport_projection_finder.hpp>
#include <QKeyEvent>
namespace garage_scene_editor_rviz {
inline void checkFrame(rviz_common::DisplayContext* ctx) {
  auto frame = ctx->getFixedFrame();
  if (frame != "map" && frame != "/map") throw std::runtime_error("请先将 Fixed Frame 设为 map");
}
inline Point project(rviz_common::ViewportMouseEvent& event) {
  auto hit = rviz_rendering::ViewportProjectionFinder().getViewportPointProjectionOnXYPlane(
      event.panel->getRenderWindow(), event.x, event.y);
  if (!hit.first) throw std::runtime_error("鼠标未指向地图平面");
  return {hit.second.x, hit.second.y};
}
}  // namespace garage_scene_editor_rviz
