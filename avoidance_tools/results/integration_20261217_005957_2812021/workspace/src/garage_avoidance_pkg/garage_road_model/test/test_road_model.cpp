#include "garage_road_model/polygon_processor.hpp"
#include "garage_road_model/road_model_query.hpp"

#include <gtest/gtest.h>

#include <algorithm>
#include <cmath>

using namespace garage_road_model;

TEST(RoadModel, KeepsOriginalVerticesAndSamplesByArcLength)
{
  const auto model = buildRoadModel(
    {{0, 0}, {2.3, 0}, {5, 0.2}, {12, 0}, {12, 4}, {0, 4}}, 7, {});
  ASSERT_TRUE(model.valid) << model.reason;
  ASSERT_EQ(model.source_index, 7u);
  const bool lower_is_a = model.side_a.raw.size() > model.side_b.raw.size();
  const auto & side = lower_is_a ? model.side_a : model.side_b;
  ASSERT_EQ(side.raw.size(), 4u);
  double station = 0.0;
  for (size_t i = 0; i < side.raw.size(); ++i) {
    if (i > 0) {station += (side.raw[i] - side.raw[i - 1]).norm();}
    const auto sample = std::find_if(side.samples.begin(), side.samples.end(), [&](const auto & point) {
      return point.x == side.raw[i].x() && point.y == side.raw[i].y();
    });
    ASSERT_NE(sample, side.samples.end());
    EXPECT_NEAR(sample->s, station, 1e-10);
  }
  EXPECT_NEAR(side.length, station, 1e-10);
  for (size_t i = 1; i < side.samples.size(); ++i) {
    const auto & a = side.samples[i - 1];
    const auto & b = side.samples[i];
    EXPECT_GT(b.s, a.s);
    EXPECT_LE(b.s - a.s, 0.5 + 1e-10);
    EXPECT_NEAR(b.s - a.s, std::hypot(b.x - a.x, b.y - a.y), 1e-10);
  }

  const RoadModelQuery query(model);
  const auto pose = query.evaluateSide(lower_is_a ? SideId::A : SideId::B, 2.2);
  ASSERT_EQ(pose.status, QueryStatus::Ok);
  EXPECT_NEAR(pose.position.y(), 0.0, 1e-10);
  EXPECT_NEAR(pose.yaw, 0.0, 1e-10);
}

TEST(RoadModel, RejectsInvalidInput)
{
  const auto self_intersecting = buildRoadModel({{0, 0}, {12, 4}, {0, 4}, {12, 0}}, 0, {});
  EXPECT_FALSE(self_intersecting.valid);

  ModelConfig config;
  config.output_sample_spacing = 0.0;
  const auto bad_spacing = buildRoadModel({{0, 0}, {12, 0}, {12, 4}, {0, 4}}, 0, config);
  EXPECT_FALSE(bad_spacing.valid);
  EXPECT_EQ(bad_spacing.stage, "输出采样");
}
