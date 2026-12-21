#include "map_editor.hpp"

#include <opencv2/imgcodecs.hpp>
#include <yaml-cpp/yaml.h>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <fstream>
#include <limits>
#include <stdexcept>

namespace garage_scene_editor_rviz {
namespace fs = std::filesystem;
namespace {
// OpenCV expands low-bit PNGs and may discard grayscale tRNS transparency.
// Inspect the encoded format before accepting a decoded CV_8UC1 image.
void checkImage(const fs::path& path) {
  std::ifstream in(path, std::ios::binary);
  unsigned char header[26]{};
  in.read(reinterpret_cast<char*>(header), sizeof(header));
  if (!in && in.gcount() < 2) throw std::runtime_error("无法读取底图 " + path.string());
  if (header[0] == 'P' && (header[1] == '2' || header[1] == '5')) return;
  if (!in || std::memcmp(header, "\x89PNG\r\n\x1a\n", 8))
    throw std::invalid_argument("底图仅支持灰度 PNG/PGM");
  if (header[25] == 4 || header[25] == 6) throw std::invalid_argument("不支持带 alpha 的底图");
  if (header[25] != 0 || header[24] != 8) throw std::invalid_argument("PNG 必须为 8 位灰度图");
  in.seekg(8);
  unsigned char chunk[8];
  while (in.read(reinterpret_cast<char*>(chunk), 8)) {
    if (!std::memcmp(chunk + 4, "IDAT", 4)) return;
    if (!std::memcmp(chunk + 4, "tRNS", 4)) throw std::invalid_argument("不支持带 alpha 的底图");
    std::streamoff length = 0;
    for (int i = 0; i < 4; ++i) length = 256 * length + chunk[i];
    in.seekg(length + 4, std::ios::cur);
  }
  throw std::invalid_argument("无效 PNG 底图");
}

// Exclusive creation also protects a source image whose name matches a revision.
void writeNew(const fs::path& path, const void* data, size_t size) {
  auto file = std::fopen(path.c_str(), "wbx");
  if (!file) throw std::runtime_error("无法新建文件或版本已存在 " + path.string());
  const size_t written = std::fwrite(data, 1, size, file);
  if (std::fclose(file) || written != size) {
    std::error_code ignored;
    fs::remove(path, ignored);
    throw std::runtime_error("写入失败 " + path.string());
  }
}

int pixelIndex(double value) {
  if (!std::isfinite(value) || value < std::numeric_limits<int>::min() ||
      value > std::numeric_limits<int>::max())
    throw std::out_of_range("像素坐标溢出");
  return static_cast<int>(value);
}
}  // namespace

MapEditor::MapEditor(int brush_size) { setBrushSize(brush_size); }

void MapEditor::loadBase(const fs::path& path) {
  const auto doc = YAML::LoadFile(path.string());
  const auto mode = doc["mode"] ? doc["mode"].as<std::string>() : "trinary";
  if (mode != "trinary") throw std::invalid_argument("仅支持 trinary，收到 mode=" + mode);
  MapMetadata meta;
  meta.resolution = doc["resolution"].as<double>();
  meta.origin = doc["origin"].as<std::array<double, 3>>();
  meta.negate = doc["negate"].as<int>();
  meta.occupied_thresh = doc["occupied_thresh"].as<double>();
  meta.free_thresh = doc["free_thresh"].as<double>();
  if (!std::isfinite(meta.resolution) || meta.resolution <= 0 ||
      !std::all_of(meta.origin.begin(), meta.origin.end(),
                   [](double x) { return std::isfinite(x); }) ||
      (meta.negate != 0 && meta.negate != 1) ||
      !(0 <= meta.free_thresh && meta.free_thresh < meta.occupied_thresh &&
        meta.occupied_thresh <= 1))
    throw std::invalid_argument("地图分辨率、原点、negate 或阈值无效");
  const auto image = path.parent_path() / doc["image"].as<std::string>();
  checkImage(image);
  const auto decoded = cv::imread(image.string(), cv::IMREAD_UNCHANGED);
  if (decoded.empty() || decoded.type() != CV_8UC1)
    throw std::invalid_argument("底图必须是有效的 8 位灰度 PNG/PGM");
  cv::Mat1b working = decoded.clone();
  meta_ = meta;
  base_ = decoded;
  working_ = working;
  modified_ = {};
  history_.clear();
  active_.reset();
  last_.reset();
}

void MapEditor::requireLoaded() const {
  if (base_.empty()) throw std::logic_error("尚未加载底图");
}

cv::Point MapEditor::worldToPixel(double x, double y) const {
  requireLoaded();
  const auto [ox, oy, yaw] = meta_.origin;
  const double c = std::cos(yaw), s = std::sin(yaw);
  const double ix = std::floor((c * (x - ox) + s * (y - oy)) / meta_.resolution);
  const double iy = std::floor((-s * (x - ox) + c * (y - oy)) / meta_.resolution);
  return {pixelIndex(ix), pixelIndex(base_.rows - 1 - iy)};
}

void MapEditor::setBrushSize(int size) {
  if (size <= 0 || size % 2 == 0) throw std::invalid_argument("brush_size 须为正奇数");
  radius_ = size / 2;
}

void MapEditor::beginStroke() {
  requireLoaded();
  if (active_) throw std::logic_error("上一笔尚未完成");
  last_.reset();
  active_ = Stroke{modified_, {}};
}

void MapEditor::stamp(cv::Point p) {
  const uchar occupied = meta_.negate ? 255 : 0;
  const auto left = std::max<int64_t>(0, int64_t(p.x) - radius_);
  const auto top = std::max<int64_t>(0, int64_t(p.y) - radius_);
  const auto right = std::min<int64_t>(working_.cols, int64_t(p.x) + radius_ + 1);
  const auto bottom = std::min<int64_t>(working_.rows, int64_t(p.y) + radius_ + 1);
  if (left >= right || top >= bottom) return;
  for (int y = top; y < bottom; ++y) {
    for (int x = left; x < right; ++x) {
      if (working_(y, x) == occupied) continue;
      // Only the first stroke to change a pixel owns it. LIFO undo is exact.
      active_->changed.emplace_back(x, y);
      working_(y, x) = occupied;
      modified_ |= cv::Rect(x, y, 1, 1);
    }
  }
}

void MapEditor::appendStroke(double x, double y) {
  if (!active_) throw std::logic_error("请先 beginStroke");
  const cv::Point p = worldToPixel(x, y);
  if (!last_) {
    stamp(p);
  } else {
    // Bresenham in major-axis form. Skip the off-image prefix without
    // resetting the error accumulator or losing brush overlap at the edge.
    cv::Point a = *last_, b = p;
    const bool steep = std::abs(int64_t(b.y) - a.y) > std::abs(int64_t(b.x) - a.x);
    if (steep) {
      std::swap(a.x, a.y);
      std::swap(b.x, b.y);
    }
    const int sx = b.x >= a.x ? 1 : -1, sy = b.y >= a.y ? 1 : -1;
    const int64_t dx = std::abs(int64_t(b.x) - a.x), dy = std::abs(int64_t(b.y) - a.y);
    const int64_t lo = -radius_, hi = int64_t(steep ? base_.rows : base_.cols) - 1 + radius_;
    const int64_t first = std::max<int64_t>(1, sx > 0 ? lo - a.x : a.x - hi);
    const int64_t last = std::min(dx, sx > 0 ? hi - a.x : a.x - lo);
    if (first <= last) {
      const uint64_t initial = uint64_t(first) * dy + dx / 2;
      int64_t minor = a.y + sy * int64_t(initial / dx);
      int64_t error = initial % dx;
      for (int64_t i = first; i <= last; ++i) {
        const int major = a.x + sx * i;
        stamp(steep ? cv::Point(minor, major) : cv::Point(major, minor));
        error += dy;
        if (error >= dx) {
          minor += sy;
          error -= dx;
        }
      }
    }
  }
  last_ = p;
}

bool MapEditor::commitStroke() {
  if (!active_) throw std::logic_error("请先 beginStroke");
  const bool changed = !active_->changed.empty();
  if (changed) history_.push_back(std::move(*active_));
  active_.reset();
  return changed;
}

void MapEditor::restore(const Stroke& stroke) {
  for (auto p : stroke.changed) working_(p) = base_(p);
  modified_ = stroke.previous_bounds;
}

void MapEditor::cancelStroke() {
  if (active_) restore(*active_);
  active_.reset();
}

bool MapEditor::undo() {
  if (active_) throw std::logic_error("请先提交或取消当前笔画");
  if (history_.empty()) return false;
  restore(history_.back());
  history_.pop_back();
  return true;
}

void MapEditor::clear() {
  active_.reset();
  history_.clear();
  modified_ = {};
  base_.copyTo(working_);
}

ExportResult MapEditor::exportMap(const fs::path& dir, std::uint64_t revision) const {
  requireLoaded();
  if (active_) throw std::logic_error("请先提交或取消当前笔画");
  const auto stem = fs::absolute(dir) / ("map_" + std::to_string(revision));
  ExportResult result{stem.string() + ".png", stem.string() + ".yaml", revision, modified_};
  YAML::Node doc;
  doc["image"] = result.png_path.filename().string();
  doc["mode"] = "trinary";
  doc["resolution"] = meta_.resolution;
  doc["origin"] = meta_.origin;
  doc["origin"].SetStyle(YAML::EmitterStyle::Flow);
  doc["negate"] = meta_.negate;
  doc["occupied_thresh"] = meta_.occupied_thresh;
  doc["free_thresh"] = meta_.free_thresh;
  const auto yaml = YAML::Dump(doc);
  std::vector<uchar> bytes;
  if (!cv::imencode(".png", working_, bytes)) throw std::runtime_error("PNG 编码失败");
  fs::create_directories(dir);
  writeNew(result.png_path, bytes.data(), bytes.size());
  try {
    writeNew(result.yaml_path, yaml.data(), yaml.size());
  } catch (...) {
    std::error_code ignored;
    fs::remove(result.png_path, ignored);
    throw;
  }
  return result;
}
}  // namespace garage_scene_editor_rviz
