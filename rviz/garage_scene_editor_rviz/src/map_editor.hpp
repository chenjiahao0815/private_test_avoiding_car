#pragma once

#include <opencv2/core.hpp>
#include <array>
#include <cstdint>
#include <filesystem>
#include <optional>
#include <vector>

namespace garage_scene_editor_rviz {
struct MapMetadata {
  double resolution = 0;
  std::array<double, 3> origin{};  // x, y, yaw (rad)
  int negate = 0;
  double occupied_thresh = 0, free_thresh = 0;
};

struct ExportResult {
  std::filesystem::path png_path, yaml_path;
  std::uint64_t revision;
  cv::Rect modified;  // Image pixels, half-open, empty for an unchanged map.
};

class MapEditor {
 public:
  explicit MapEditor(int brush_size = 3);
  MapEditor(const MapEditor&) = delete;
  MapEditor& operator=(const MapEditor&) = delete;

  // Errors throw std::exception subclasses. Failed loads preserve existing edits.
  void loadBase(const std::filesystem::path& yaml_path);
  const MapMetadata& metadata() const { return meta_; }
  cv::Mat1b baseMap() const { return base_.clone(); }
  cv::Mat1b workingMap() const { return working_.clone(); }
  cv::Rect pixelBounds() const { return {0, 0, base_.cols, base_.rows}; }
  bool inBounds(cv::Point p) const { return pixelBounds().contains(p); }
  cv::Point worldToPixel(double x, double y) const;

  void setBrushSize(int brush_size);
  void beginStroke();
  void appendStroke(double x, double y);  // World coordinates, including off-map drags.
  bool commitStroke();                    // False if no pixel changed.
  void cancelStroke();
  bool undo();
  const std::vector<cv::Point>& lastChanges() const { return history_.at(history_.size() - 1).changed; }  // After a successful commit.
  void clear();
  ExportResult exportMap(const std::filesystem::path& output_dir, std::uint64_t revision) const;

 private:
  struct Stroke {
    cv::Rect previous_bounds;
    std::vector<cv::Point> changed;
  };
  void stamp(cv::Point center);
  void restore(const Stroke& stroke);
  void requireLoaded() const;

  MapMetadata meta_;
  cv::Mat1b base_, working_;
  int radius_;
  cv::Rect modified_;
  std::vector<Stroke> history_;
  std::optional<Stroke> active_;
  std::optional<cv::Point> last_;
};
}  // namespace garage_scene_editor_rviz
