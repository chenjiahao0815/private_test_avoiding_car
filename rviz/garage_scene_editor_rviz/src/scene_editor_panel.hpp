#pragma once
#include <rviz_common/panel.hpp>
#include <memory>
namespace garage_scene_editor_rviz {
class SceneEditorController;
class SceneEditorPanel : public rviz_common::Panel {
  Q_OBJECT
 public:
  void onInitialize() override;

 private:
  void useTool(QString name);
  std::shared_ptr<SceneEditorController> editor_;
};
}  // namespace garage_scene_editor_rviz
