#include "map_editor.hpp"

#include <gtest/gtest.h>
#include <QCryptographicHash>
#include <QFile>
#include <QTemporaryDir>
#include <opencv2/imgcodecs.hpp>
#include <yaml-cpp/yaml.h>
#include <fstream>
#include <iomanip>

namespace garage_scene_editor_rviz {
namespace {
namespace fs = std::filesystem;
QByteArray hashFile(const fs::path& path) {
  QFile file(QString::fromStdString(path.string()));
  EXPECT_TRUE(file.open(QIODevice::ReadOnly));
  return QCryptographicHash::hash(file.readAll(), QCryptographicHash::Sha256);
}

class MapTest : public ::testing::Test {
 protected:
  QTemporaryDir temp;
  fs::path dir = temp.path().toStdString(), yaml = dir / "scene.yaml", image;
  cv::Mat1b original = cv::Mat1b(12, 20, uchar(205));
  MapEditor editor;

  void SetUp() override {
    ASSERT_TRUE(temp.isValid());
    original(0, 0) = 254;
    original(2, 2) = 0;
  }

  void fixture(std::string filename = "input.png", int negate = 0, double yaw = 0,
               std::string mode = "") {
    image = dir / "images" / filename;
    fs::create_directories(image.parent_path());
    ASSERT_TRUE(cv::imwrite(image.string(), original));
    std::ofstream out(yaml);
    out << "image: images/" << filename << "\nresolution: 0.5\norigin: [-3, -4, "
        << std::setprecision(17) << yaw << "]\nnegate: " << negate
        << "\noccupied_thresh: 0.68\nfree_thresh: 0.196\n";
    if (!mode.empty()) out << "mode: " << mode << "\n";
  }

  void append(int col, int row) {
    editor.appendStroke(-3 + (col + 0.5) * 0.5, -4 + (original.rows - row - 0.5) * 0.5);
  }
  void dot(int col, int row) {
    editor.beginStroke();
    append(col, row);
    EXPECT_TRUE(editor.commitStroke());
  }
};

TEST_F(MapTest, FloorFlipAndBounds) {
  fixture();
  editor.loadBase(yaml);
  EXPECT_EQ(editor.pixelBounds(), cv::Rect(0, 0, 20, 12));
  EXPECT_EQ(editor.worldToPixel(-3, -4), cv::Point(0, 11));
  EXPECT_EQ(editor.worldToPixel(-3.001, -4.001), cv::Point(-1, 12));
  EXPECT_EQ(editor.worldToPixel(-2.501, 1.999), cv::Point(0, 0));
  EXPECT_TRUE(editor.inBounds({19, 11}));
  EXPECT_FALSE(editor.inBounds(editor.worldToPixel(7, 2)));
  EXPECT_FALSE(editor.inBounds({-1, 0}));
  EXPECT_THROW(editor.worldToPixel(NAN, 0), std::out_of_range);
}

TEST_F(MapTest, InverseYaw) {
  fixture("input.png", 0, CV_PI / 2);
  editor.loadBase(yaml);
  EXPECT_EQ(editor.worldToPixel(-4.25, -2.25), cv::Point(3, 9));
  EXPECT_EQ(editor.worldToPixel(-2.75, -4.25), cv::Point(-1, 12));
}

TEST_F(MapTest, DefaultBrushAndUnknownRestoration) {
  fixture();
  editor.loadBase(yaml);
  dot(8, 6);
  auto expected = original.clone();
  expected(cv::Rect(7, 5, 3, 3)).setTo(0);
  EXPECT_EQ(cv::countNonZero(expected != editor.workingMap()), 0);
  EXPECT_EQ(editor.workingMap()(5, 6), 205);
  editor.baseMap().setTo(1);
  EXPECT_EQ(cv::countNonZero(original != editor.baseMap()), 0);
  EXPECT_TRUE(editor.undo());
  EXPECT_EQ(cv::countNonZero(original != editor.workingMap()), 0);
}

TEST_F(MapTest, PgmNegateAndEdgeClipping) {
  fixture("map.pgm", 1);
  editor.loadBase(yaml);
  dot(0, 0);
  EXPECT_EQ(cv::countNonZero(editor.workingMap() == 255), 4);
  dot(20, 11);
  EXPECT_EQ(cv::countNonZero(editor.workingMap() == 255), 6);
  editor.beginStroke();
  append(-100, -100);
  EXPECT_FALSE(editor.commitStroke());
  editor.clear();
  EXPECT_EQ(cv::countNonZero(original != editor.workingMap()), 0);
}

TEST_F(MapTest, FastDragClipsAndCoversEveryColumn) {
  original = cv::Mat1b(400, 2048, uchar(205));
  fixture();
  editor.loadBase(yaml);
  editor.beginStroke();
  append(0, 0);
  append(2047, 399);
  ASSERT_TRUE(editor.commitStroke());
  auto pixels = editor.workingMap();
  for (int x = 0; x < pixels.cols; ++x) {
    int center = std::lround(399. * x / 2047);
    for (int y = std::max(0, center - 1); y <= std::min(center + 1, 399); ++y)
      ASSERT_EQ(pixels(y, x), 0);
  }
  editor.clear();
  editor.setBrushSize(1);
  editor.beginStroke();
  append(100, 1000000000);
  append(100, -1000000000);
  ASSERT_TRUE(editor.commitStroke());
  EXPECT_EQ(cv::countNonZero(editor.workingMap().col(100)), 0);
  EXPECT_EQ(cv::countNonZero(editor.workingMap() == 0), 400);
  EXPECT_THROW(editor.setBrushSize(2), std::invalid_argument);
  EXPECT_THROW(editor.setBrushSize(-1), std::invalid_argument);
}

TEST_F(MapTest, OverlapCancelUndoAndClear) {
  fixture();
  editor.loadBase(yaml);
  dot(6, 6);
  auto first = editor.workingMap();
  dot(7, 6);
  EXPECT_EQ(editor.workingMap()(6, 8), 0);
  editor.beginStroke();
  append(9, 6);
  EXPECT_EQ(editor.workingMap()(6, 10), 0);
  editor.cancelStroke();
  EXPECT_EQ(editor.workingMap()(6, 10), 205);
  ASSERT_TRUE(editor.undo());
  EXPECT_EQ(cv::countNonZero(first != editor.workingMap()), 0);
  EXPECT_EQ(editor.exportMap(dir, 1).modified, cv::Rect(5, 5, 3, 3));
  dot(7, 6);
  editor.clear();
  EXPECT_FALSE(editor.undo());
  EXPECT_EQ(cv::countNonZero(original != editor.workingMap()), 0);
  EXPECT_TRUE(editor.exportMap(dir, 2).modified.empty());
}

TEST_F(MapTest, VersionedLosslessExportAndSourceHashes) {
  fixture("input.png", 1, 0.37, "trinary");
  const auto png_hash = hashFile(image), yaml_hash = hashFile(yaml);
  editor.loadBase(yaml);
  editor.beginStroke();
  editor.appendStroke(-3, -4);
  ASSERT_TRUE(editor.commitStroke());
  auto out = editor.exportMap(dir / "out", 42);
  EXPECT_EQ(out.revision, 42u);
  EXPECT_EQ(out.modified, cv::Rect(0, 10, 2, 2));
  EXPECT_TRUE(out.png_path.is_absolute());
  EXPECT_EQ(out.png_path.parent_path(), out.yaml_path.parent_path());
  EXPECT_EQ(out.png_path.extension(), ".png");
  auto doc = YAML::LoadFile(out.yaml_path.string());
  EXPECT_EQ(doc["image"].as<std::string>(), out.png_path.filename().string());
  EXPECT_EQ(doc["mode"].as<std::string>(), "trinary");
  MapEditor copy;
  copy.loadBase(out.yaml_path);
  EXPECT_EQ(copy.metadata().origin, editor.metadata().origin);
  EXPECT_EQ(copy.metadata().resolution, 0.5);
  EXPECT_EQ(copy.metadata().negate, 1);
  EXPECT_EQ(copy.metadata().occupied_thresh, 0.68);
  EXPECT_EQ(copy.metadata().free_thresh, 0.196);
  EXPECT_EQ(cv::countNonZero(copy.baseMap() != editor.workingMap()), 0);
  editor.clear();
  EXPECT_THROW(editor.exportMap(dir / "out", 42), std::runtime_error);
  EXPECT_NE(editor.exportMap(dir / "out", 43).png_path, out.png_path);
  EXPECT_EQ(hashFile(image), png_hash);
  EXPECT_EQ(hashFile(yaml), yaml_hash);
}

TEST_F(MapTest, RejectNameCollisionAndRollback) {
  fixture("map_8.png");
  auto before = hashFile(image);
  editor.loadBase(yaml);
  dot(10, 5);
  EXPECT_THROW(editor.exportMap(image.parent_path(), 8), std::runtime_error);
  EXPECT_EQ(hashFile(image), before);
  std::ofstream(dir / "map_9.yaml") << "existing";
  EXPECT_THROW(editor.exportMap(dir, 9), std::runtime_error);
  EXPECT_FALSE(fs::exists(dir / "map_9.png"));
}

TEST_F(MapTest, RejectModesColorAlphaAndDepthWithoutLosingEdits) {
  fixture();
  editor.loadBase(yaml);
  dot(10, 5);
  for (auto mode : {"scale", "raw"}) {
    fixture("input.png", 0, 0, mode);
    EXPECT_THROW(editor.loadBase(yaml), std::invalid_argument);
  }
  fixture();
  for (int type : {CV_8UC3, CV_8UC4, CV_16UC1}) {
    ASSERT_TRUE(cv::imwrite(image.string(), cv::Mat::zeros(10, 10, type)));
    EXPECT_THROW(editor.loadBase(yaml), std::invalid_argument);
  }
  EXPECT_EQ(editor.workingMap()(5, 10), 0);
  EXPECT_TRUE(editor.undo());
}
}  // namespace
}  // namespace garage_scene_editor_rviz
