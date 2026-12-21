#pragma once
#include "map_transport.hpp"
#include "centerline_generator.hpp"
#include <memory>
#include <QStringList>

namespace rclcpp {
class Node;
}
namespace rviz_common {
class DisplayContext;
}
namespace garage_scene_editor_rviz {
struct Settings {
  TransportOptions transport;
  QString service = "/map_server/load_map";
  int brush = 3;
  bool immediate = false;
};
class SceneEditorController : public QObject {
  Q_OBJECT
 public:
  static std::shared_ptr<SceneEditorController> acquire(rviz_common::DisplayContext* context);
  explicit SceneEditorController(std::shared_ptr<rclcpp::Node> node,
                                 rviz_common::DisplayContext* context = nullptr);
  ~SceneEditorController() override;
  Settings settings;
  double resolution() const;
  QString baseFile() const;
  void openMap(QString file);
  void begin(Point p);
  void drag(Point p);
  void commit();
  void cancelStroke();
  void undo();
  void restore();
  void apply();
  void cancelTransfers();
  void vertex(Point p);
  void motion(Point p);
  void backspace();
  void cancelDraft();
  bool hasDraft() const;
  void closeDraft();
  void importLane(QString file);
  void exportLane(QString file);
  void select(int index);
  int selected() const;
  QStringList rows() const;
  void remove(bool all);
  void compute(GenerateOptions options);
  void publish(QString polygons, QString paths, bool clear);
 signals:
  void changed();
  void mapStatus(QString text);
  void laneStatus(QString text);

 private:
  struct State;
  std::unique_ptr<State> s;
  void refresh();
  void preview();
  void startNext();
  void complete(QString text);
  void edited();
  void checkSelected() const;
};
}  // namespace garage_scene_editor_rviz
