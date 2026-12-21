#include <gtest/gtest.h>
#include <cmath>
#include <string>
#include <utility>
#include <vector>

#include "vehicles.hpp"

namespace garage_vehicle_rviz
{
namespace
{
constexpr Options kFixed{true, false, false, 4.5, 1.8};
constexpr Options kFollow{false, true, true, 4.5, 1.8};
constexpr Pose kOrigin{0, 0, 0};

TEST(Vehicles, TopicsAreIndependentOfMotion)
{
  Vehicles cars;
  cars.add(kFixed, {1, 0, 0}, kOrigin);
  cars.add(kFollow, {2, 0, 0}, kOrigin);
  cars.add({true, false, true, 4, 2}, {3, 0, 0}, kOrigin);
  cars.add({false, true, false, 4, 2}, {4, 0, 0}, kOrigin);
  cars.add({true, true, false, 4, 2}, {5, 0, 0}, kOrigin);
  auto frame = cars.nextFrame(Pose{10, 0, 0}, Stamp{}, 0);
  ASSERT_EQ(frame.information.results.size(), 3u);
  ASSERT_EQ(frame.all.results.size(), 3u);
  EXPECT_EQ(frame.information.results[0].pose.pose.position.x, 1);
  EXPECT_EQ(frame.information.results[1].pose.pose.position.x, 13);
  EXPECT_EQ(frame.all.results[0].pose.pose.position.x, 12);
  EXPECT_EQ(frame.all.results[1].pose.pose.position.x, 4);
  EXPECT_EQ(frame.information.results[2], frame.all.results[2]);
}

TEST(Vehicles, FollowsTranslationAndRotationFromNonzeroPose)
{
  Vehicles cars;
  const Pose start{4, 5, M_PI_2};
  const Pose clicked{3, 8, M_PI_2};
  cars.add(kFixed, clicked, start);
  const auto id = cars.add(kFollow, clicked, start);
  const Pose current{2, -3, M_PI};
  Stamp stamp;
  stamp.sec = 123;
  const auto frame = cars.nextFrame(current, stamp, id);
  const auto & msg = frame.all.results.at(0);
  EXPECT_EQ(msg.pose.header.frame_id, "map");
  EXPECT_EQ(msg.pose.header.stamp, stamp);
  EXPECT_NEAR(msg.pose.pose.position.x, -1.0, 1e-8);
  EXPECT_NEAR(msg.pose.pose.position.y, -4.0, 1e-8);
  EXPECT_NEAR(msg.pose.pose.orientation.z, 1.0, 1e-8);
  EXPECT_EQ(msg.pose.pose.position.z, 100.0);
  EXPECT_EQ(frame.information.results.at(0).pose.pose.position.z, 200.0);
  EXPECT_EQ(frame.information.results.at(0).pose.pose.position.x, 3);
  EXPECT_EQ(frame.information.results.at(0).pose.pose.position.y, 8);
  EXPECT_EQ(cars.hit(-1, -4, current), id);
  EXPECT_EQ(msg.size.x, 4.5);
  EXPECT_EQ(msg.size.y, 1.8);
  EXPECT_EQ(msg.speed.header.frame_id, "base_link");
  for (const auto & m : frame.markers.markers) {
    if (m.id == id) {
      EXPECT_EQ(m.pose.position.x, msg.pose.pose.position.x);
      EXPECT_EQ(m.pose.position.y, msg.pose.pose.position.y);
      EXPECT_LT(m.pose.position.z, 1);
    }
  }
}

TEST(Vehicles, SelectionRespectsHeadingAndOverlap)
{
  Vehicles cars;
  auto id = cars.add(kFixed, {5, 7, M_PI_2}, {});
  EXPECT_EQ(cars.hit(5, 9, {}), id);
  EXPECT_EQ(cars.hit(7, 7, {}), 0);
  auto second = cars.add(kFixed, {5, 7, 0}, {});
  EXPECT_EQ(cars.hit(5, 7, {}), second);
  cars.remove(second);
  EXPECT_EQ(cars.hit(5, 7, {}), id);
}

TEST(Vehicles, CannotInventMissingRobotTransform)
{
  Vehicles cars;
  EXPECT_EQ(cars.add(kFollow, kOrigin, {}), 0);
  EXPECT_EQ(cars.add({false, false, false, 4, 2}, kOrigin, {}), 0);
  cars.add(kFixed, kOrigin, {});
  cars.add(kFollow, {5, 0, 0}, kOrigin);
  cars.nextFrame(kOrigin, Stamp{}, 0);
  auto paused = cars.nextFrame({}, Stamp{}, 0);
  EXPECT_EQ(paused.paused, 1);
  EXPECT_EQ(paused.information.results.size(), 1u);
  EXPECT_TRUE(paused.send_all);
  EXPECT_TRUE(paused.all.results.empty());
  auto resumed = cars.nextFrame(Pose{1, 0, 0}, Stamp{}, 0);
  EXPECT_EQ(resumed.all.results.at(0).pose.pose.position.x, 6);
}

using Labels = std::vector<std::pair<int, std::string>>;

Labels labels(const Frame & frame)
{
  Labels result;
  for (const auto & marker : frame.markers.markers) {
    if (marker.ns == "number" && marker.action == visualization_msgs::msg::Marker::ADD) {
      result.emplace_back(marker.id, marker.text);
    }
  }
  return result;
}

TEST(Vehicles, FirstCarAfterClearingFifteenIsNumberOne)
{
  Vehicles cars;
  for (int i = 0; i < 15; ++i) {
    cars.add(kFixed, {i * 6.0, 0, 0}, kOrigin);
  }
  cars.nextFrame(kOrigin, Stamp{}, 0);
  cars.clear();
  EXPECT_TRUE(labels(cars.nextFrame(kOrigin, Stamp{}, 0)).empty());
  const int id = cars.add(kFixed, kOrigin, kOrigin);
  EXPECT_EQ(labels(cars.nextFrame(kOrigin, Stamp{}, id)), (Labels{{id, "1"}}));
}

TEST(Vehicles, DeletionRenumbersLabelsButKeepsSelectionAndMarkerIdentity)
{
  Vehicles cars;
  const int first = cars.add(kFixed, kOrigin, kOrigin);
  const int middle = cars.add(kFollow, {6, 0, 0}, kOrigin);
  const int last = cars.add(kFixed, {12, 0, 0}, kOrigin);
  EXPECT_EQ(labels(cars.nextFrame(kOrigin, Stamp{}, last)),
    (Labels{{first, "1"}, {middle, "2"}, {last, "3"}}));
  cars.remove(middle);
  const auto after = cars.nextFrame(kOrigin, Stamp{}, last);
  EXPECT_EQ(labels(after), (Labels{{first, "1"}, {last, "2"}}));
  EXPECT_EQ(cars.hit(12, 0, kOrigin), last);
  for (const auto & marker : after.markers.markers) {
    if (marker.action == visualization_msgs::msg::Marker::DELETE) {
      EXPECT_EQ(marker.id, middle);
    }
  }
  cars.remove(first);
  const int next = cars.add(kFollow, {18, 0, 0}, kOrigin);
  EXPECT_EQ(labels(cars.nextFrame(kOrigin, Stamp{}, next)), (Labels{{last, "1"}, {next, "2"}}));
  cars.remove(cars.hit(12, 0, kOrigin));
  EXPECT_EQ(labels(cars.nextFrame(kOrigin, Stamp{}, next)), (Labels{{next, "1"}}));
  cars.remove(next);
  const int only = cars.add(kFixed, kOrigin, kOrigin);
  EXPECT_EQ(labels(cars.nextFrame(kOrigin, Stamp{}, only)), (Labels{{only, "1"}}));
}

TEST(Vehicles, MissingTransformDoesNotRenumberCarsThatWereNotDeleted)
{
  Vehicles cars;
  const int moving = cars.add(kFollow, kOrigin, kOrigin);
  const int fixed = cars.add(kFixed, {10, 0, 0}, kOrigin);
  EXPECT_EQ(labels(cars.nextFrame({}, Stamp{}, fixed)), (Labels{{fixed, "2"}}));
  EXPECT_EQ(labels(cars.nextFrame(kOrigin, Stamp{}, fixed)), (Labels{{moving, "1"}, {fixed, "2"}}));
}

TEST(Vehicles, RemoveOnlySelectedAndClearBothTopicsWithoutIdleHeartbeat)
{
  Vehicles cars;
  auto first = cars.add(kFixed, kOrigin, kOrigin);
  auto second = cars.add(kFixed, {6, 0, 0}, kOrigin);
  cars.add(kFollow, {12, 0, 0}, kOrigin);
  cars.nextFrame(kOrigin, Stamp{}, first);
  cars.remove(first);
  const auto frame = cars.nextFrame(kOrigin, Stamp{}, 0);
  ASSERT_EQ(frame.information.results.size(), 1u);
  EXPECT_EQ(frame.information.results.front().pose.pose.position.x, 6);
  EXPECT_EQ(frame.all.results.size(), 1u);
  EXPECT_EQ(cars.hit(6, 0, {}), second);
  int deleted = 0;
  for (const auto & marker : frame.markers.markers) {
    if (marker.action == visualization_msgs::msg::Marker::DELETE) {
      EXPECT_EQ(marker.id, first);
      ++deleted;
    }
  }
  EXPECT_EQ(deleted, 4);
  cars.clear();
  const auto last = cars.nextFrame({}, Stamp{}, 0);
  EXPECT_TRUE(last.send_all && last.send_information);
  EXPECT_TRUE(last.all.results.empty() && last.information.results.empty());
  EXPECT_EQ(last.markers.markers.size(), 8u);
  const auto idle = cars.nextFrame({}, Stamp{}, 0);
  EXPECT_FALSE(idle.send_all || idle.send_information);
  EXPECT_TRUE(idle.markers.markers.empty());
}
}  // namespace
}  // namespace garage_vehicle_rviz
