#pragma once
#include <rviz_common/tool.hpp>
#include <memory>
namespace garage_scene_editor_rviz {
class SceneEditorController;
class ObstacleTool : public rviz_common::Tool {
  Q_OBJECT
 public:
  void onInitialize() override;
  void activate() override;
  void deactivate() override;
  int processMouseEvent(rviz_common::ViewportMouseEvent& event) override;
  int processKeyEvent(QKeyEvent* event, rviz_common::RenderPanel*) override;

 private:
  std::shared_ptr<SceneEditorController> controller_;
  bool drawing_ = false;
};
}  // namespace garage_scene_editor_rviz
