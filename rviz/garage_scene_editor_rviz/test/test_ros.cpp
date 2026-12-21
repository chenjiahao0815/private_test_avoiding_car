#include "map_loader.hpp"
#include "scene_editor_controller.hpp"
#include <QTemporaryDir>
#include <fstream>
#include "scene_publisher.hpp"
#include <QCoreApplication>
#include <QThread>
#include <gtest/gtest.h>

namespace garage_scene_editor_rviz {
using namespace std::chrono_literals;
using Polys = garage_utils_msgs::msg::Polygons;
using Lines = capella_ros_msg::msg::LaneCenterPaths;
using Markers = visualization_msgs::msg::MarkerArray;
using Load = nav2_msgs::srv::LoadMap;
using Grid = nav_msgs::msg::OccupancyGrid;
using Cost = nav2_msgs::msg::Costmap;

TEST(SceneRos, ControllerRevisionAndQueue) {
  auto server = std::make_shared<rclcpp::Node>("scene_queue");
  SceneEditorController c(std::make_shared<rclcpp::Node>("scene_editor_test"));
  auto draw = [&] {
    for (Point p : Path{{0, 0}, {12, 0}, {12, 3}, {0, 3}}) c.vertex(p);
    c.closeDraft();
  };
  QString message;
  QObject::connect(&c, &SceneEditorController::laneStatus, [&](QString text) { message = text; });
  auto wait = [&](QString word) {
    QElapsedTimer t;
    t.start();
    while (!message.contains(word) && t.elapsed() < 3000) {
      QCoreApplication::processEvents();
      QThread::msleep(5);
    }
    return message.contains(word);
  };
  draw();
  c.compute({});
  c.remove(true);
  draw();
  ASSERT_TRUE(wait("丢弃"));
  EXPECT_TRUE(c.rows().front().contains("未生成"));
  c.compute({});
  ASSERT_TRUE(wait("已生成"));
  QTemporaryDir dir;
  auto root = std::filesystem::path(dir.path().toStdString());
  c.exportLane(dir.filePath("通道.json"));
  EXPECT_EQ(readChannel(root / "通道.json").centerlines.size(), 1u);
  std::ofstream(root / "base.pgm") << "P2\n3 3\n255\n255 255 255 255 255 255 255 255 255\n";
  std::ofstream(root / "base.yaml") << "image: base.pgm\nresolution: 1\norigin: [0,0,0]\nnegate: "
                                       "0\noccupied_thresh: 0.65\nfree_thresh: 0.2\n";
  c.openMap(dir.filePath("base.yaml"));
  c.settings.immediate = true;
  c.settings.transport.mode = Mode::SharedDirectory;
  c.settings.transport.host_root = root;
  c.settings.transport.container_root = root;
  std::vector<std::string> requests;
  auto service = server->create_service<Load>(
      "/map_server/load_map", [&](Load::Request::SharedPtr req, Load::Response::SharedPtr res) {
        requests.push_back(req->map_url);
        res->result = Load::Response::RESULT_INVALID_MAP_DATA;
      });
  c.begin({1, 1});
  c.commit();
  c.undo();
  c.restore();
  rclcpp::executors::SingleThreadedExecutor executor;
  executor.add_node(server);
  int completed = 0;
  QObject::connect(&c, &SceneEditorController::mapStatus, [&](QString text) {
    if (text.contains("结果码 2")) ++completed;
  });
  for (int i = 0; i < 500 && completed < 3; ++i) {
    QCoreApplication::processEvents();
    executor.spin_some();
    QThread::msleep(10);
  }
  ASSERT_EQ(completed, 3);
  ASSERT_EQ(requests.size(), 3u);
  EXPECT_LT(requests[0], requests[1]);
  EXPECT_LT(requests[1], requests[2]);
  for (auto& path : requests) EXPECT_TRUE(std::filesystem::exists(path));
}

TEST(SceneRos, LatchedAndCleared) {
  auto node = std::make_shared<rclcpp::Node>("scene_test");
  ScenePublisher pub(node);
  Lanes lanes = {{{{{0, 0}, {4, 0}, {4, 6}, {0, 6}}, {{{2, 1}, {2, 3}}}}, "ok"}};
  pub.preview(lanes, 0, {}, {}, .1, {}, .3);
  pub.publish(lanes, "/garage_polygons", "/centerlines");
  auto qos = rclcpp::QoS(1).reliable().transient_local();
  Polys::ConstSharedPtr p;
  Lines::ConstSharedPtr l;
  Markers::ConstSharedPtr m;
  auto polygons = node->create_subscription<Polys>("/garage_polygons", qos,
                                                   [&](Polys::ConstSharedPtr msg) { p = msg; });
  auto paths = node->create_subscription<Lines>("/centerlines", qos,
                                                [&](Lines::ConstSharedPtr msg) { l = msg; });
  auto markers = node->create_subscription<Markers>("/garage_scene_editor/markers", qos,
                                                    [&](Markers::ConstSharedPtr msg) { m = msg; });
  rclcpp::executors::SingleThreadedExecutor executor;
  executor.add_node(node);
  auto wait = [&] {
    for (int i = 0; i < 300 && !(p && l && m); ++i) {
      executor.spin_some();
      QThread::msleep(10);
    }
    return p && l && m;
  };
  ASSERT_TRUE(wait());
  ASSERT_EQ(p->polygons.size(), 1u);
  EXPECT_EQ(p->polygons.front().points.size(), 4u);
  ASSERT_EQ(l->paths.size(), 1u);
  EXPECT_EQ(l->paths.front().header.frame_id, "map");
  ASSERT_EQ(l->paths.front().poses.size(), 2u);
  auto q = l->paths.front().poses.front().pose.orientation;
  EXPECT_NEAR(q.z, std::sqrt(.5), 1e-8);
  EXPECT_NEAR(q.w, std::sqrt(.5), 1e-8);
  EXPECT_GE(m->markers.size(), 4u);
  l.reset();
  p.reset();
  m.reset();
  pub.clearPublished();
  pub.preview({}, -1, {}, {}, .1, {}, .3);
  ASSERT_TRUE(wait());
  EXPECT_TRUE(p->polygons.empty());
  EXPECT_TRUE(l->paths.empty());
  ASSERT_EQ(m->markers.size(), 1u);
  EXPECT_EQ(m->markers[0].action, visualization_msgs::msg::Marker::DELETEALL);
}

TEST(SceneRos, LoadMapAndRollingWindow) {
  auto server = std::make_shared<rclcpp::Node>("scene_mock");
  auto map = server->create_publisher<Grid>("/map", rclcpp::QoS(1).transient_local());
  auto local =
      server->create_publisher<Cost>("/local_costmap/costmap_raw", rclcpp::QoS(1).best_effort());
  auto global =
      server->create_publisher<Cost>("/global_costmap/costmap_raw", rclcpp::QoS(1).best_effort());
  auto srv = server->create_service<Load>(
      "/map_server/load_map", [&](Load::Request::SharedPtr req, Load::Response::SharedPtr res) {
        if (req->map_url != "test.yaml") {
          res->result = Load::Response::RESULT_INVALID_MAP_DATA;
          return;
        }
        res->result = Load::Response::RESULT_SUCCESS;
        auto& g = res->map;
        g.header.frame_id = "map";
        g.info.width = g.info.height = 2;
        g.info.origin.orientation.w = 1;
        g.info.resolution = 1;
        g.data = {0, 0, 100, 0};
        map->publish(g);
      });
  rclcpp::executors::SingleThreadedExecutor executor;
  executor.add_node(server);
  MapLoader loader(std::make_shared<rclcpp::Node>("scene_client"));
  QString result;
  QObject::connect(&loader, &MapLoader::finished, [&](QString text) { result = text; });
  auto run = [&](QString file, double offset) {
    result.clear();
    loader.load("/map_server/load_map", file, Point(.5, 1.5));
    QElapsedTimer timer;
    timer.start();
    while (result.isEmpty() && timer.elapsed() < 6000) {
      executor.spin_some();
      Cost grid;
      grid.header.frame_id = "map";
      grid.metadata.size_x = grid.metadata.size_y = 2;
      grid.metadata.resolution = 1;
      grid.metadata.origin.orientation.w = 1;
      grid.data = {0, 0, 254, 0};
      global->publish(grid);
      grid.metadata.origin.position.x = offset;
      local->publish(grid);
      QCoreApplication::processEvents();
      QThread::msleep(20);
    }
    return result.toStdString();
  };
  auto outside = run("test.yaml", 10);
  EXPECT_NE(outside.find("超出局部地图范围"), std::string::npos) << outside;
  EXPECT_NE(outside.find("全局 254"), std::string::npos) << outside;
  auto inside = run("test.yaml", 0);
  EXPECT_NE(inside.find("局部 254"), std::string::npos) << inside;
  EXPECT_NE(run("bad", 0).find("结果码 2"), std::string::npos);
}
}  // namespace garage_scene_editor_rviz
int main(int argc, char** argv) {
  QCoreApplication app(argc, argv);
  testing::InitGoogleTest(&argc, argv);
  rclcpp::init(argc, argv);
  int result = RUN_ALL_TESTS();
  rclcpp::shutdown();
  return result;
}
