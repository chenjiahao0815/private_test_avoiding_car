#include "polygon_geometry.hpp"
#include <gtest/gtest.h>

namespace garage_scene_editor_rviz {
namespace {
TEST(Geometry, NormalizesTriangle) {
  const Path triangle{{0, 0}, {4, 0}, {0, 4}};
  EXPECT_EQ(validRing({{0, 0}, {0, 0}, {4, 0}, {4, 1e-10}, {0, 4}, {0, 0}}), triangle);
  EXPECT_DOUBLE_EQ(signedDistance(triangle, {1, 1}), 1);
  EXPECT_LT(signedDistance(triangle, {3, 3}), 0);
  EXPECT_EQ(signedDistance(triangle, {2, 2}), 0);
}

TEST(Geometry, ConcaveTChecksWholeSegment) {
  auto ring = validRing({{0, 0}, {18, 0}, {18, 4}, {11, 4}, {11, 18}, {7, 18}, {7, 4}, {0, 4}});
  ASSERT_EQ(ring.size(), 8u);
  EXPECT_TRUE(insidePath({{1, 2}, {9, 2}, {9, 17}}, ring));
  EXPECT_FALSE(insidePath({{1, 2}, {9, 17}}, ring));
  EXPECT_FALSE(insidePath({{1, 2}, {7, 4}}, ring));
  EXPECT_FALSE(insidePath({{9, 2}}, ring));
}

TEST(Geometry, RejectsCrossTouchAndOverlap) {
  EXPECT_THROW(validRing({{0, 0}, {4, 4}, {0, 4}, {3, 0}}), std::invalid_argument);
  EXPECT_THROW(validRing({{0, 0}, {4, 0}, {4, 4}, {2, 0}, {0, 4}}), std::invalid_argument);
  EXPECT_THROW(validRing({{0, 0}, {5, 0}, {3, 0}, {3, 4}, {0, 4}}), std::invalid_argument);
  EXPECT_THROW(validRing({{0, 0}, {6, 0}, {6, 4}, {4, 4}, {4, 0}, {1, 0}, {1, 4}, {0, 4}}),
               std::invalid_argument);
}

TEST(Geometry, RejectsDegenerateAndNonFinite) {
  EXPECT_THROW(validRing({}), std::invalid_argument);
  EXPECT_THROW(validRing({{0, 0}, {1, 1}, {0, 0}}), std::invalid_argument);
  EXPECT_THROW(validRing({{0, 0}, {1, 0}, {2, 0}}), std::invalid_argument);
  EXPECT_THROW(validRing({{0, 0}, {1, 0}, {2, 1e-10}}), std::invalid_argument);
  EXPECT_THROW(validRing({{0, 0}, {1, 0}, {NAN, 1}}), std::invalid_argument);
  EXPECT_THROW(validRing({{0, 0}, {1, 0}, {1, INFINITY}}), std::invalid_argument);
}

TEST(Geometry, LocalPrecision) {
  Point o(1e9, -1e9);
  auto ring = validRing({o, o + Point(4, 0), o + Point(4, 1), o + Point(0, 1)});
  EXPECT_NEAR(signedDistance(ring, o + Point(1, .001)), .001, 1e-7);
  EXPECT_TRUE(insidePath({o + Point(.1, .5), o + Point(3.9, .5)}, ring));
}
}  // namespace
}  // namespace garage_scene_editor_rviz
