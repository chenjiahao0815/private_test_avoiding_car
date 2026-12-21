#pragma once

#include "polygon_geometry.hpp"
#include <filesystem>

namespace garage_scene_editor_rviz {
struct Channel {
  Path boundary;
  std::vector<Path> centerlines;
};

// Throws on invalid data or I/O failure. Writes replace the destination atomically.
Channel readChannel(const std::filesystem::path& file);
void writeChannel(const std::filesystem::path& file, const Channel& channel);
}  // namespace garage_scene_editor_rviz
