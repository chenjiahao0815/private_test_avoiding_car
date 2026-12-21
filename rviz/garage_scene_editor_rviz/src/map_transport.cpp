#include "map_transport.hpp"
#include <utility>
#include <QProcess>
#include <QRegularExpression>
#include <QTimer>

namespace garage_scene_editor_rviz {
namespace fs = std::filesystem;
namespace {
QString str(const fs::path& path) { return QString::fromStdString(path.string()); }
}  // namespace
TransferPlan planTransfer(const fs::path& file, const TransportOptions& opt) {
  if (file.filename().empty()) throw std::invalid_argument("缺少 YAML 文件名");
  const auto yaml = fs::weakly_canonical(fs::absolute(file));
  if (opt.mode == Mode::Local) return {str(yaml), {}};
  const auto root = opt.container_root.lexically_normal();
  if (!root.is_absolute()) throw std::invalid_argument("容器目录须为绝对路径");
  auto png = yaml;
  png.replace_extension(".png");
  if (opt.mode == Mode::SharedDirectory) {
    if (!opt.host_root.is_absolute()) throw std::invalid_argument("共享根目录须为绝对路径");
    const auto host = fs::weakly_canonical(opt.host_root);
    const auto rel = yaml.lexically_relative(host);
    if (rel.empty() || rel == "." || *rel.begin() == ".." || fs::weakly_canonical(png) != png)
      throw std::invalid_argument("地图越出共享目录或图片为符号链接");
    return {str(root / rel), {}};
  }
  const auto& name = opt.container;
  if (!QRegularExpression("^[a-zA-Z0-9][a-zA-Z0-9_.-]*$").match(name).hasMatch())
    throw std::invalid_argument("容器名无效");
  const auto remote = str(root / yaml.filename());
  return {remote,
          {{"exec", name, "mkdir", "-p", str(root)},
           {"cp", str(png), name + ":" + str(root / png.filename())},
           {"cp", str(yaml), name + ":" + remote}}};
}

void MapTransport::start(TransferPlan plan) {
  if (process_) throw std::logic_error("传输忙");
  plan_ = std::move(plan);
  index_ = 0;
  next();
}
void MapTransport::cancel() {
  if (process_) fail("已取消传输");
}
void MapTransport::fail(QString error) {
  auto p = std::exchange(process_, nullptr);
  p->disconnect(this);
  if (p->state() != QProcess::NotRunning) p->kill();
  p->deleteLater();
  emit failed(error);
}
void MapTransport::next() {
  if (index_ == plan_.commands.size()) {
    emit ready(plan_.yaml);
    return;
  }
  auto p = process_ = new QProcess(this);
  connect(p, &QProcess::errorOccurred, this, [this, p](QProcess::ProcessError) {
    fail("docker: " + p->errorString() + " " + QString::fromLocal8Bit(p->readAllStandardError()));
  });
  connect(p, qOverload<int, QProcess::ExitStatus>(&QProcess::finished), this,
          [this, p](int code, QProcess::ExitStatus status) {
            if (status != QProcess::NormalExit || code != 0) {
              fail(QString("docker 第 %1 步失败 (%2) ").arg(index_).arg(code) +
                   QString::fromLocal8Bit(p->readAllStandardError()));
              return;
            }
            p->deleteLater();
            process_ = nullptr;
            next();
          });
  QTimer::singleShot(60000, p, [this, p] {
    if (process_ == p) fail("docker 传输超时");
  });
  p->start("docker", plan_.commands[index_++]);
}
}  // namespace garage_scene_editor_rviz
