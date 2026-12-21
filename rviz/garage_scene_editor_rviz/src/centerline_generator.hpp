#pragma once

#include "polygon_geometry.hpp"
#include <array>
#include <optional>
#include <string>

namespace garage_scene_editor_rviz {
using CapPair = std::array<Point, 2>;  // Ordered port midpoints in map coordinates.

struct GenerateOptions {
  double resolution = 0.08;
  double sample_spacing = 0.30;
  bool branches = true;
  std::optional<CapPair> caps;
};

struct GenerateResult {
  bool ok = false;
  std::string error;
  std::vector<Path> lines;  // Main path first.
  double step = 0;
  std::vector<std::vector<double>> yaws;  // Radians, indexed like lines.
};

GenerateResult generate(const Path& boundary, const GenerateOptions& options = {});
}  // namespace garage_scene_editor_rviz
