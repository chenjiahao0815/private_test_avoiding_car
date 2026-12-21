#pragma once
#include <QObject>
#include <QStringList>
#include <filesystem>
#include <vector>
class QProcess;

namespace garage_scene_editor_rviz {
enum class Mode { Local, SharedDirectory, DockerCopy };
struct TransportOptions {
  Mode mode = Mode::Local;
  std::filesystem::path host_root;
  std::filesystem::path container_root = "/data/garage_scene_editor/maps/";
  QString container = "capella-ros-core-1";
};
struct TransferPlan {
  QString yaml;
  std::vector<QStringList> commands;
};
// MapEditor writes a sibling PNG with the YAML stem.
TransferPlan planTransfer(const std::filesystem::path& yaml, const TransportOptions& options);

class MapTransport : public QObject {
  Q_OBJECT
 public:
  void start(TransferPlan plan);
  void cancel();
 signals:
  void ready(QString yaml);
  void failed(QString error);

 private:
  void next();
  void fail(QString error);
  QProcess* process_ = nullptr;
  TransferPlan plan_;
  size_t index_ = 0;
};
}  // namespace garage_scene_editor_rviz
