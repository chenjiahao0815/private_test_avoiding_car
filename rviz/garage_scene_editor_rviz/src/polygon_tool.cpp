#include "polygon_tool.hpp"
#include "tool_point.hpp"

namespace garage_scene_editor_rviz {
void PolygonTool::onInitialize() {
  controller_ = SceneEditorController::acquire(context_);
  setName("绘制通道");
  setIcon(
      rviz_common::loadPixmap("package://garage_scene_editor_rviz/icons/classes/PolygonTool.svg"));
  setCursor(Qt::CrossCursor);
  access_all_keys_ = true;
}
void PolygonTool::activate() { setStatus("左键加点 · Backspace 回退 · Esc 取消 · 右键闭合或退出"); }
void PolygonTool::deactivate() { controller_->cancelDraft(); }
int PolygonTool::processKeyEvent(QKeyEvent* e, rviz_common::RenderPanel*) {
  if (e->type() == QEvent::KeyPress) {
    if (e->key() == Qt::Key_Escape) controller_->cancelDraft();
    if (e->key() == Qt::Key_Backspace) controller_->backspace();
  }
  return Render;
}
int PolygonTool::processMouseEvent(rviz_common::ViewportMouseEvent& e) {
  if (e.rightDown() && !controller_->hasDraft()) return Finished;
  if (!controller_->hasDraft() && !e.leftDown()) return 0;
  try {
    checkFrame(context_);
    if (e.rightDown())
      controller_->closeDraft();
    else if (e.leftDown())
      controller_->vertex(project(e));
    else
      controller_->motion(project(e));
  } catch (const std::exception& ex) {
    setStatus(ex.what());
    emit controller_->laneStatus(ex.what());
  }
  return Render;
}
}  // namespace garage_scene_editor_rviz
PLUGINLIB_EXPORT_CLASS(garage_scene_editor_rviz::PolygonTool, rviz_common::Tool)
