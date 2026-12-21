#pragma once

#include <opencv2/core/types.hpp>
#include <vector>

namespace garage_scene_editor_rviz {
using Point = cv::Point2d;
using Path = std::vector<Point>;

// Returns an open ring (implicit last-to-first edge), or throws invalid_argument.
Path validRing(const Path& points);
// These functions take a validated ring. Touching the boundary is not inside.
double signedDistance(const Path& ring, Point point);
bool insidePath(const Path& points, const Path& ring);
}  // namespace garage_scene_editor_rviz
