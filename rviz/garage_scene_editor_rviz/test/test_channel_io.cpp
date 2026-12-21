#include "channel_io.hpp"
#include <gtest/gtest.h>
#include <QTemporaryDir>
#include <fstream>

namespace garage_scene_editor_rviz {
namespace {
class ChannelTest : public ::testing::Test {
 protected:
  QTemporaryDir dir;
  std::filesystem::path file = std::filesystem::path(dir.path().toStdString()) / "通道.json";
  void SetUp() override { ASSERT_TRUE(dir.isValid()); }
};

#ifdef CHANNEL_FIXTURE
TEST_F(ChannelTest, RealMk24RoundTrip) {
  const auto data = readChannel(CHANNEL_FIXTURE);
  EXPECT_EQ(data.boundary.size(), 8u);
  EXPECT_EQ(data.boundary.front(), Point(-11.059, 42.225));
  EXPECT_EQ(data.centerlines.size(), 2u);
  writeChannel(file, data);
  const auto copy = readChannel(file);
  EXPECT_EQ(copy.boundary, data.boundary);
  EXPECT_EQ(copy.centerlines, data.centerlines);
}

#endif
TEST_F(ChannelTest, EmptyLines) {
  writeChannel(file, {{{0, 0}, {1, 0}, {0, 1}, {0, 0}}, {}});
  auto copy = readChannel(file);
  EXPECT_TRUE(copy.centerlines.empty());
  EXPECT_EQ(copy.boundary.size(), 3u);
}

TEST_F(ChannelTest, MalformedOrMissing) {
  EXPECT_THROW(readChannel(file), std::runtime_error);
  for (const char* json :
       {"{", "null", R"({"centerlines":[]})", R"({"boundary":[[0,0],[1,0],[0,1]]})",
        R"({"boundary":[[0,0],[1,0],[2,0]],"centerlines":[]})",
        R"({"boundary":[[0,0],[1,0],[0,1]],"centerlines":{}})",
        R"({"boundary":[[0,0],[1,0],[0,1]],"centerlines":[[]]})",
        R"({"boundary":[[0,0],[1,0],[0,1]],"centerlines":[[[0,1],[1,false]]]})",
        R"({"boundary":[[0,0],[1,0],[0,1,2]],"centerlines":[]})",
        R"({"boundary":[[0,0],[1,0],[0,NaN]],"centerlines":[]})",
        R"({"boundary":[[0,0],[1,0],[0,Inf]],"centerlines":[]})",
        R"({"boundary":[[0,0],[1,0],[0,1e999]],"centerlines":[]})"}) {
    SCOPED_TRACE(json);
    std::ofstream(file) << json;
    EXPECT_THROW(readChannel(file), std::invalid_argument);
  }
}

TEST_F(ChannelTest, RejectsNonFiniteBeforeOverwrite) {
  Channel data{{{0, 0}, {5, 0}, {0, 5}}, {{{1, 1}, {2, 1}}}};
  writeChannel(file, data);
  data.centerlines[0][1].x = NAN;
  EXPECT_THROW(writeChannel(file, data), std::invalid_argument);
  data.centerlines.clear();
  data.boundary[0].x = INFINITY;
  EXPECT_THROW(writeChannel(file, data), std::invalid_argument);
  EXPECT_EQ(readChannel(file).centerlines.size(), 1u);
}
}  // namespace
}  // namespace garage_scene_editor_rviz
