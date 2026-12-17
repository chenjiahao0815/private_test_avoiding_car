#include "garage_road_model/road_end_edges_from_centerlines.hpp"

#include <gtest/gtest.h>
#include <algorithm>

namespace garage_road_model
{
namespace
{
const RoadPolyline cross{{-10,-1}, {-1,-1}, {-1,-10}, {1,-10}, {1,-1}, {10,-1},
  {10,1}, {1,1}, {1,10}, {-1,10}, {-1,1}, {-10,1}};
const RoadPolyline horizontal{{-10,0}, {0,0}, {10,0}};
const RoadPolyline vertical{{0,-10}, {0,0}, {0,10}};

TEST(RoadEndEdgesFromCenterlines, LongSingleEndedBranchLosesToThroughLine)
{
  RoadPolyline tee{{-5,-1}, {-1,-1}, {-1,-30}, {1,-30}, {1,-1}, {5,-1}, {5,0}, {5,1}, {-5,1}};
  RoadPolyline main{{-4.9,0}, {0,0}, {4.9,0}};
  RoadPolyline branch{{0,-29.9}, {0,0.05}};
  RoadEndDecision decision;
  auto road = buildRoadModelFromCenterlines(tee, 2, {}, {branch, main}, nullptr, decision);
  ASSERT_TRUE(road.valid) << road.reason;
  ASSERT_EQ(decision.lines.size(), 2u);
  EXPECT_EQ(decision.lines[0].matched_ends, 1);
  EXPECT_EQ(decision.lines[1].matched_ends, 2);
  EXPECT_EQ(road.start_cap.front().x(), -5);
  EXPECT_EQ(road.end_cap.size(), 3u);
  std::reverse(main.begin(), main.end());
  std::reverse(tee.begin(), tee.end());
  auto reversed = buildRoadModelFromCenterlines(tee, 2, {}, {main, branch}, nullptr, decision);
  EXPECT_EQ(reversed.start_cap, road.start_cap);
  EXPECT_EQ(reversed.end_cap, road.end_cap);
}

TEST(RoadEndEdgesFromCenterlines, UsesArcLengthThenPreviousThenStableCoordinates)
{
  RoadEndDecision decision;
  auto tied = buildRoadModelFromCenterlines(cross, 0, {}, {vertical,horizontal}, nullptr, decision);
  ASSERT_TRUE(tied.valid);
  EXPECT_EQ(tied.start_cap.front().x(), -10);
  auto old = buildRoadModelFromCenterlines(cross, 0, {}, {vertical}, nullptr, decision);
  auto same = buildRoadModelFromCenterlines(cross, 0, {}, {horizontal,vertical}, &old, decision);
  EXPECT_EQ(same.start_cap, old.start_cap);
  RoadPolyline curved{{-9.95,0},{-9,0},{-6,0.8},{-4,-0.8},{0,0},{9,0},{9.95,0}};
  auto changed = buildRoadModelFromCenterlines(cross, 0, {}, {vertical,curved}, &old, decision);
  EXPECT_GT(decision.lines[1].length, decision.lines[0].length);
  EXPECT_EQ(changed.start_cap, tied.start_cap);
}

TEST(RoadEndEdgesFromCenterlines, ExtendsInteriorLineBeyondToleranceAndReplacesPreviousEnds)
{
  RoadEndDecision decision;
  auto old = buildRoadModelFromCenterlines(cross, 0, {}, {vertical}, nullptr, decision);
  RoadPolyline partial{{-6,0}, {6,0}};
  auto road = buildRoadModelFromCenterlines(cross, 0, {}, {partial}, &old, decision);
  ASSERT_TRUE(road.valid) << road.reason;
  ASSERT_EQ(decision.lines.size(), 1u);
  EXPECT_EQ(decision.lines[0].matched_ends, 2);
  EXPECT_DOUBLE_EQ(decision.lines[0].length, 12.0);
  EXPECT_EQ(road.start_cap.front().x(), -10);
  EXPECT_EQ(road.end_cap.front().x(), 10);
}

TEST(RoadEndEdgesFromCenterlines, StopsAtFirstBoundaryOfConcaveRoad)
{
  RoadPolyline u{{-8,-10}, {8,-10}, {8,10}, {4,10}, {4,-6}, {-4,-6}, {-4,10}, {-8,10}};
  RoadPolyline line{{-6.5,0}, {-5.5,0}};
  RoadEndDecision decision;
  auto road = buildRoadModelFromCenterlines(u, 0, {}, {line}, nullptr, decision);
  ASSERT_TRUE(road.valid) << road.reason;
  EXPECT_EQ(road.start_cap.front().x(), -8);
  EXPECT_EQ(road.end_cap.front().x(), -4);
}

TEST(RoadEndEdgesFromCenterlines, RejectsCornerHitsAndRetainsPrevious)
{
  RoadEndDecision decision;
  auto old = buildRoadModelFromCenterlines(cross, 0, {}, {vertical}, nullptr, decision);
  RoadPolyline corner{{-9.5,0}, {-10,1}};
  RoadPolyline along_wall{{-8,1}, {-10,1}};
  for (const auto & lines : std::vector<std::vector<RoadPolyline>>{{corner,along_wall}, {}}) {
    auto road = buildRoadModelFromCenterlines(cross, 0, {}, lines, &old, decision);
    ASSERT_TRUE(road.valid);
    if (!lines.empty()) {
      ASSERT_EQ(decision.lines.size(), 2u);
      EXPECT_EQ(decision.lines[0].matched_ends, 1);  // 另一端向外延长后命中下侧边。
      EXPECT_EQ(decision.lines[1].matched_ends, 0);
    }
    EXPECT_EQ(road.start_cap, old.start_cap);
    EXPECT_EQ(road.end_cap, old.end_cap);
  }
}

TEST(RoadEndEdgesFromCenterlines, DuplicateAndParallelLinesKeepTheirEnds)
{
  RoadEndDecision decision;
  RoadPolyline duplicate{{-10,0},{-10,0},{10,0},{10,0}};
  auto road = buildRoadModelFromCenterlines(cross, 0, {}, {horizontal,duplicate}, nullptr, decision);
  ASSERT_TRUE(road.valid);
  for (const auto & line : decision.lines) {EXPECT_EQ(line.matched_ends, 2);}
}

}  // namespace
}  // namespace garage_road_model
