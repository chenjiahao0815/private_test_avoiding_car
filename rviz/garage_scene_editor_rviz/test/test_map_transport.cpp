#include "map_transport.hpp"
#include <gtest/gtest.h>
#include <QCoreApplication>
#include <QTemporaryDir>
#include <QTimer>
#include <fstream>

namespace garage_scene_editor_rviz {
namespace fs = std::filesystem;
TEST(Transport, LocalAndShared) {
  TransportOptions o;
  EXPECT_EQ(planTransfer("中文 空格.yaml", o).yaml,
            QString::fromStdString(fs::absolute("中文 空格.yaml").string()));
  o.mode = Mode::SharedDirectory;
  o.host_root = "/tmp/maps";
  o.container_root = "/容器 目录";
  EXPECT_EQ(planTransfer("/tmp/maps/子 目录/a.yaml", o).yaml, "/容器 目录/子 目录/a.yaml");
  EXPECT_THROW(planTransfer("/tmp/maps2/a.yaml", o), std::invalid_argument);
  EXPECT_THROW(planTransfer("/tmp/maps/../a.yaml", o), std::invalid_argument);
  QTemporaryDir dir;
  o.host_root = dir.path().toStdString();
  fs::create_directory_symlink("/tmp", o.host_root / "escape");
  EXPECT_THROW(planTransfer(o.host_root / "escape/a.yaml", o), std::invalid_argument);
  fs::create_symlink("/etc/passwd", o.host_root / "a.png");
  EXPECT_THROW(planTransfer(o.host_root / "a.yaml", o), std::invalid_argument);
}
TEST(Transport, DockerArguments) {
  TransportOptions o;
  o.mode = Mode::DockerCopy;
  o.container_root = "/目标 root";
  auto p = planTransfer("/tmp/地图 a.yaml", o);
  EXPECT_EQ(p.yaml, "/目标 root/地图 a.yaml");
  ASSERT_EQ(p.commands.size(), 3u);
  EXPECT_EQ(p.commands[0],
            QStringList({"exec", "capella-ros-core-1", "mkdir", "-p", "/目标 root"}));
  EXPECT_EQ(p.commands[1],
            QStringList({"cp", "/tmp/地图 a.png", o.container + ":/目标 root/地图 a.png"}));
  EXPECT_EQ(p.commands[2], QStringList({"cp", "/tmp/地图 a.yaml", o.container + ":" + p.yaml}));
  o.container = "--help";
  EXPECT_THROW(planTransfer("/tmp/a.yaml", o), std::invalid_argument);
}
TEST(Transport, FailureStopsBeforeYamlAndCancel) {
  int argc = 1;
  char name[] = "test";
  char* argv[] = {name, nullptr};
  QCoreApplication app(argc, argv);
  QTemporaryDir dir;
  auto script = fs::path(dir.path().toStdString()) / "docker";
  std::ofstream(script) << "#!/bin/sh\ncase \"$2\" in *.png) echo PNG_ERROR >&2; exit 7;; *.yaml) "
                           "touch \"$2\";; esac\n";
  fs::permissions(script, fs::perms::owner_all);
  const auto old = qgetenv("PATH");
  qputenv("PATH", dir.path().toUtf8() + ":" + old);
  TransportOptions o;
  o.mode = Mode::DockerCopy;
  MapTransport t;
  QStringList errors;
  int ready = 0;
  QObject::connect(&t, &MapTransport::ready, [&] {
    ++ready;
    app.quit();
  });
  QObject::connect(&t, &MapTransport::failed, [&](QString e) {
    errors << e;
    app.quit();
  });
  QTimer::singleShot(3000, &app, &QCoreApplication::quit);
  auto plan = planTransfer(script.parent_path() / "a.yaml", o);
  t.start(plan);
  app.exec();
  t.start(plan);
  t.cancel();
  app.processEvents();
  qputenv("PATH", old);
  EXPECT_EQ(ready, 0);
  ASSERT_EQ(errors.size(), 2);
  EXPECT_TRUE(errors[0].contains("PNG_ERROR"));
  EXPECT_TRUE(errors[1].contains("取消"));
  EXPECT_FALSE(fs::exists(script.parent_path() / "a.yaml"));
}
}  // namespace garage_scene_editor_rviz
