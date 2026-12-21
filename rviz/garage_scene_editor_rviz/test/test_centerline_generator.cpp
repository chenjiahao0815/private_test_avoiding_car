#include "centerline_generator.hpp"
#include <gtest/gtest.h>

namespace garage_scene_editor_rviz {
namespace {
const Path straight{{0, 0}, {12, 0}, {12, 3}, {0, 3}};
const Path bend{{0, 0}, {12, 0}, {12, 10}, {9, 10}, {9, 3}, {0, 3}};
const Path tee{{0, 0}, {18, 0}, {18, 4}, {11, 4}, {11, 24}, {7, 24}, {7, 4}, {0, 4}};
const Path forkRing{{-1, -10},  {1, -10},       {1, -.577},     {9.16, 4.134}, {8.16, 5.866},
                    {0, 1.155}, {-8.16, 5.866}, {-9.16, 4.134}, {-1, -.577}};

void checkPaths(const GenerateResult& result, const Path& ring, size_t count,
                double spacing = .30) {
  ASSERT_TRUE(result.ok) << result.error;
  ASSERT_EQ(result.lines.size(), count);
  ASSERT_EQ(result.yaws.size(), count);
  for (size_t i = 0; i < count; ++i) {
    const auto& line = result.lines[i];
    ASSERT_TRUE(insidePath(line, ring));
    ASSERT_EQ(result.yaws[i].size(), line.size());
    for (size_t j = 0; j < line.size(); ++j) {
      if (j) {
        EXPECT_LE(cv::norm(line[j] - line[j - 1]), spacing + 1e-6);
      }
      auto delta = line[std::min(j + 1, line.size() - 1)] - line[j ? j - 1 : 0];
      EXPECT_DOUBLE_EQ(result.yaws[i][j], std::atan2(delta.y, delta.x));
    }
  }
}

void failure(const GenerateResult& result, const char* message) {
  EXPECT_FALSE(result.ok);
  EXPECT_TRUE(result.lines.empty());
  EXPECT_TRUE(result.yaws.empty());
  EXPECT_NE(result.error.find(message), std::string::npos) << result.error;
}

TEST(Centerline, StraightAndCustomSpacing) {
  GenerateOptions options;
  options.sample_spacing = .13;
  const auto result = generate(straight, options);
  ASSERT_NO_FATAL_FAILURE(checkPaths(result, straight, 1, .13));
  EXPECT_EQ(result.step, .08);
  EXPECT_NEAR(result.lines[0].front().x, .08, .001);
  EXPECT_NEAR(result.lines[0].back().x, 11.92, .001);
  for (Point p : result.lines[0]) EXPECT_NEAR(p.y, 1.5, .02);
}

TEST(Centerline, BendAndConcaveU) {
  const auto result = generate(bend);
  ASSERT_NO_FATAL_FAILURE(checkPaths(result, bend, 1));
  EXPECT_NEAR(result.yaws[0].front(), 0, .01);
  EXPECT_NEAR(result.yaws[0].back(), CV_PI / 2, .01);
  Path u{{0, 0}, {12, 0}, {12, 10}, {9, 10}, {9, 3}, {3, 3}, {3, 10}, {0, 10}};
  checkPaths(generate(u), u, 1);
}

TEST(Centerline, SimplificationTouchingNotchFallsBackToSkeleton) {
  const Path notch{{0, 0}, {3, 0}, {3, .32}, {1.66, .32}, {1.5, .16}, {1.34, .32}, {0, .32}};
  const auto result = generate(notch);
  ASSERT_NO_FATAL_FAILURE(checkPaths(result, notch, 1));
  const Path& line = result.lines.front();
  EXPECT_FALSE(insidePath({line.front(), line.back()}, notch));
  EXPECT_EQ(line.size(), 33u);
}

TEST(Centerline, LongStemCannotTakeMainAndBranchesCanBeDisabled) {
  const auto result = generate(tee);
  ASSERT_NO_FATAL_FAILURE(checkPaths(result, tee, 2));
  // The longest edge points up. Python starts this route at the right port.
  EXPECT_GT(result.lines[0].front().x, 17.9);
  EXPECT_LT(result.lines[0].back().x, .1);
  EXPECT_GT(result.lines[1].back().y, 23.9);
  GenerateOptions options;
  options.branches = false;
  const auto main = generate(tee, options);
  ASSERT_NO_FATAL_FAILURE(checkPaths(main, tee, 1));
  EXPECT_EQ(main.lines[0], result.lines[0]);
}

TEST(Centerline, OrderedCapsOverrideT) {
  GenerateOptions options;
  options.caps = CapPair{Point(9, 24), Point(18, 2)};
  const auto result = generate(tee, options);
  ASSERT_NO_FATAL_FAILURE(checkPaths(result, tee, 2));
  EXPECT_GT(result.lines[0].front().y, 23.9);
  EXPECT_GT(result.lines[0].back().x, 17.9);
}

TEST(Centerline, AmbiguousYNeedsCaps) {
  failure(generate(forkRing), "岔口方向不明确");
  GenerateOptions options;
  options.caps = CapPair{Point(0, -10), Point(8.66, 5)};
  checkPaths(generate(forkRing, options), forkRing, 2);
}

TEST(Centerline, ShortConvexFallback) {
  Path square{{0, 0}, {2, 0}, {2, 2}, {0, 2}};
  failure(generate(square), "骨架缩为一点");
  GenerateOptions options;
  options.caps = CapPair{Point(0, 1), Point(2, 1)};
  const auto result = generate(square, options);
  ASSERT_NO_FATAL_FAILURE(checkPaths(result, square, 1));
  EXPECT_EQ(result.lines[0].front(), Point(.08, 1));
  EXPECT_EQ(result.lines[0].back(), Point(1.92, 1));
}

TEST(Centerline, NarrowAndBoundaryFailure) {
  Path narrow{{0, 0}, {8, 0}, {8, .24}, {0, .24}};
  checkPaths(generate(narrow), narrow, 1);
  Path thinner{{0, 0}, {8, 0}, {8, .08}, {0, .08}};
  failure(generate(thinner), "越出");
  GenerateOptions options;
  options.resolution = .02;
  checkPaths(generate(thinner, options), thinner, 1);
}

TEST(Centerline, LargeTranslation) {
  const Point offset(1e8, -1e8);
  Path moved = bend;
  for (auto& p : moved) p += offset;
  const auto a = generate(bend), b = generate(moved);
  ASSERT_NO_FATAL_FAILURE(checkPaths(a, bend, 1));
  ASSERT_NO_FATAL_FAILURE(checkPaths(b, moved, 1));
  ASSERT_EQ(a.lines[0].size(), b.lines[0].size());
  for (size_t i = 0; i < a.lines[0].size(); ++i)
    EXPECT_LT(cv::norm(b.lines[0][i] - offset - a.lines[0][i]), 1e-5);
}

TEST(Centerline, AdaptiveStep) {
  auto long_map = generate({{0, 0}, {420, 0}, {420, 2}, {0, 2}});
  ASSERT_TRUE(long_map.ok) << long_map.error;
  EXPECT_EQ(long_map.step, 420. / 4096);
  auto wide = generate({{0, 0}, {200, 0}, {200, 50}, {0, 50}});
  ASSERT_TRUE(wide.ok) << wide.error;
  EXPECT_DOUBLE_EQ(wide.step, .1);
}

TEST(Centerline, RejectsGeometryAndInvalidOptions) {
  failure(generate({{0, 0}, {1, 0}, {2, 0}}), "退化");
  failure(generate({{0, 0}, {4, 4}, {0, 4}, {3, 0}}), "自交");
  GenerateOptions options;
  options.caps = CapPair{Point(0, 1), Point(0, 2)};
  failure(generate(straight, options), "同一个");
  options.caps = CapPair{Point(6, 0), Point(12, 1.5)};
  failure(generate(straight, options), "不匹配");
  options.caps = CapPair{Point(NAN, 0), Point(12, 1.5)};
  failure(generate(straight, options), "无效");
  options = {};
  options.sample_spacing = 0;
  failure(generate(straight, options), "正数");
  options.sample_spacing = .30;
  options.resolution = NAN;
  failure(generate(straight, options), "正数");
}
}  // namespace
}  // namespace garage_scene_editor_rviz
