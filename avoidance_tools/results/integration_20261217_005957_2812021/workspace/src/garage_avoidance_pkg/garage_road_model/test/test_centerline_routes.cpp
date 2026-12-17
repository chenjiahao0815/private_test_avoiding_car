#include "garage_road_model/centerlines.hpp"
#include <gtest/gtest.h>

using namespace garage_road_model;
using Vec = Eigen::Vector2d;
namespace
{
PassageRoutes select(const CenterlineNetwork & graph, const std::string & mode, Vec car = {-5, 0},
                     Vec robot = {0, -3})
{
  CenterlineSelection previous;
  return selectPassageRoutes(graph, car, robot, previous, mode, 10.0, 2.0,
                             std::chrono::steady_clock::now() + std::chrono::seconds(1));
}

TEST(CenterlineRoutes, TJunctionSelectsOriginalLinesWithOrWithoutGap)
{
  const CenterlinePath main{{-12, 0}, {12, 0}};
  for (double gap : {0.0, 0.5}) {
    const CenterlinePath branch{{0, -gap}, {0, -10}};
    for (const auto & paths : std::vector<std::vector<CenterlinePath>>{
        {main, branch}, {branch, main}}) {
      const auto network = connectCenterlines(paths);
      ASSERT_EQ(2u, network.lines.size());
      EXPECT_EQ(paths[0], network.lines[0].points);
      EXPECT_EQ(paths[1], network.lines[1].points);
      const auto both = select(network, "car_robot");
      ASSERT_EQ(2u, both.routes.size()) << both.failure;
      for (const auto & point : both.routes[0].points) {EXPECT_DOUBLE_EQ(0., point.y());}
      for (const auto & point : both.routes[1].points) {
        EXPECT_DOUBLE_EQ(0., point.x());
        EXPECT_LE(point.y(), -gap);
      }
      EXPECT_EQ(1u, select(network, "car").routes.size());
      EXPECT_EQ(1u, select(network, "robot").routes.size());
      EXPECT_EQ(2u, select(network, "car_robot", {4.67, 0}).routes.size());
    }
  }
}

TEST(CenterlineRoutes, OnlyChecksTheMeetingSectionOfALongRoad)
{
  const auto graph = connectCenterlines({{{0, 0}, {100, 0}}});
  for (const double car_x : {5., 49., 51., 75.}) {
    const auto result = select(graph, "car_robot", {car_x, 0}, {50, 1});
    ASSERT_EQ(1u, result.routes.size()) << result.failure;
    const auto & points = result.routes.front().points;
    EXPECT_DOUBLE_EQ(car_x < 50. ? 47. : 53., points.front().x());
    EXPECT_DOUBLE_EQ(car_x < 50. ? 53. : 47., points.back().x());
  }
}

TEST(CenterlineRoutes, CombSelectsOnlyTheOccupiedTooth)
{
  const auto graph = connectCenterlines({{{-12, 0}, {30, 0}}, {{0, 0}, {0, -8}},
                                          {{7, 0}, {7, -8}}, {{14, 0}, {15, -3}, {16, -8}}});
  const auto both = select(graph, "car_robot", {-6, 0}, {15, -3});
  ASSERT_EQ(2u, both.routes.size()) << both.failure;
  bool found_bend = false;
  for (const auto & route : both.routes) {
    if (route.points.back().y() < -3.) {
      EXPECT_GT(route.points.back().x(), 15.);
      found_bend = true;
    }
  }
  EXPECT_TRUE(found_bend);
  EXPECT_EQ(2u, select(graph, "car_robot", {18, 0}, {0, -3}).routes.size());
  EXPECT_EQ(1u, select(graph, "car_robot", {-6, 0}, {6.5, 0}).routes.size());
}

TEST(CenterlineRoutes, ShortOccupiedSpurVetoesEvenAfterCarPasses)
{
  const auto graph = connectCenterlines({{{-15, 0}, {15, 0}}, {{0, 0}, {0, -6}}});
  const Vec robot(-0.43, -4.56);
  for (double car_x : {-11., 0.5, 4.67, 10.}) {
    EXPECT_EQ(1u, select(graph, "car", {car_x, 0}, robot).routes.size());
    for (const auto mode : {"robot", "car_robot"}) {
      EXPECT_EQ("会车点前后的中心线长度不足以容纳车身", select(graph, mode, {car_x, 0}, robot).failure);
    }
  }
}

TEST(CenterlineRoutes, CrossAndDisconnectedBranch)
{
  const auto cross = connectCenterlines({{{-10, 0}, {10, 0}}, {{0, -10}, {0, 10}}});
  EXPECT_EQ(2u, select(cross, "car_robot").routes.size());
  const auto disconnected = connectCenterlines({{{-10, 0}, {10, 0}}, {{0, -3}, {0, -10}}});
  const auto result = select(disconnected, "car_robot", {-5, 0}, {0, -6});
  ASSERT_EQ(2u, result.routes.size()) << result.failure;
  EXPECT_EQ(1u, select(disconnected, "car").routes.size());
}

TEST(CenterlineRoutes, RobotModeOnlyRequiresCandidateInRange)
{
  const auto network = connectCenterlines({{{0, 0}, {20, 0}}});
  EXPECT_EQ(1u, select(network, "robot", {100, 100}, {10, 0}).routes.size());
  EXPECT_TRUE(select(network, "car_robot", {100, 100}, {10, 0}).routes.empty());
}

TEST(CenterlineRoutes, EqualDistancesKeepPreviousLine)
{
  const auto network = connectCenterlines({{{-10, 0}, {10, 0}}, {{0, -10}, {0, 10}}});
  CenterlineSelection previous{1, 1};
  const auto result = selectPassageRoutes(network, {0, 0}, {0, 0}, previous, "car_robot",
    10.0, 2.0, std::chrono::steady_clock::now() + std::chrono::seconds(1));
  ASSERT_EQ(1u, result.routes.size()) << result.failure;
  for (const auto & point : result.routes.front().points) {EXPECT_DOUBLE_EQ(0., point.x());}
}
} // namespace
