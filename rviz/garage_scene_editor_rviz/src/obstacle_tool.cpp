#include "obstacle_tool.hpp"
#include "tool_point.hpp"

namespace garage_scene_editor_rviz {
void ObstacleTool::onInitialize() {
  controller_ = SceneEditorController::acquire(context_);
  setName("绘制障碍");
  setIcon(
      rviz_common::loadPixmap("package://garage_scene_editor_rviz/icons/classes/ObstacleTool.svg"));
  setCursor(Qt::CrossCursor);
  access_all_keys_ = true;
}
void ObstacleTool::activate() { setStatus("左键按住绘制障碍 · Esc 取消笔画 · 右键退出"); }
void ObstacleTool::deactivate() {
  if (drawing_) controller_->cancelStroke();
  drawing_ = false;
}
int ObstacleTool::processKeyEvent(QKeyEvent* e, rviz_common::RenderPanel*) {
  if (e->key() == Qt::Key_Escape) deactivate();
  return Render;
}
int ObstacleTool::processMouseEvent(rviz_common::ViewportMouseEvent& e) {
  if (e.rightDown()) {
    deactivate();
    return Finished;
  }
  if (!drawing_ && !e.leftDown()) return 0;
  try {
    checkFrame(context_);
    auto p = project(e);
    if (e.leftDown()) {
      drawing_ = true;
      controller_->begin(p);
    } else if (e.leftUp()) {
      controller_->drag(p);
      controller_->commit();
      drawing_ = false;
    } else if (e.left())
      controller_->drag(p);
    else
      deactivate();
  } catch (const std::exception& ex) {
    deactivate();
    setStatus(ex.what());
    emit controller_->mapStatus(ex.what());
  }
  return Render;
}
}  // namespace garage_scene_editor_rviz
PLUGINLIB_EXPORT_CLASS(garage_scene_editor_rviz::ObstacleTool, rviz_common::Tool)
