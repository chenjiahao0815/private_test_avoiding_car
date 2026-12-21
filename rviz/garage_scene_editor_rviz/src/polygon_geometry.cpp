#include "polygon_geometry.hpp"

#include <opencv2/imgproc.hpp>
#include <cmath>
#include <algorithm>
#include <stdexcept>

namespace garage_scene_editor_rviz {
namespace {
bool finite(Point p) { return std::isfinite(p.x) && std::isfinite(p.y); }

bool hits(Point a, Point b, Point c, Point d) {
  auto overlaps = [](double u, double v, double x, double y) {
    return std::max(u, v) >= std::min(x, y) - 1e-9 && std::max(x, y) >= std::min(u, v) - 1e-9;
  };
  return overlaps(a.x, b.x, c.x, d.x) && overlaps(a.y, b.y, c.y, d.y) &&
         (b - a).cross(c - a) * (b - a).cross(d - a) <= 0 &&
         (d - c).cross(a - c) * (d - c).cross(b - c) <= 0;
}
}  // namespace

Path validRing(const Path& points) {
  Path ring;
  for (Point p : points) {
    if (!finite(p)) throw std::invalid_argument("通道顶点必须为有限值");
    if (ring.empty() || cv::norm(p - ring.back()) > 1e-8) ring.push_back(p);
  }
  if (ring.size() > 1 && cv::norm(ring.back() - ring.front()) <= 1e-8) ring.pop_back();
  const size_t n = ring.size();
  if (n < 3) throw std::invalid_argument("通道多边形退化，至少需要三个顶点");
  double twice_area = 0;
  for (size_t i = 0; i < n; ++i) {
    const Point a = ring[i], b = ring[(i + 1) % n], c = ring[(i + 2) % n];
    twice_area += (a - ring[0]).cross(b - ring[0]);
    if ((b - a).cross(c - b) == 0 && (b - a).dot(c - b) < 0)
      throw std::invalid_argument("通道多边形退化或相邻边共线重合");
    for (size_t j = i + 2; j < n; ++j) {
      if (i == 0 && j == n - 1) continue;
      if (hits(a, b, ring[j], ring[(j + 1) % n]))
        throw std::invalid_argument("通道多边形自交或顶点接触");
    }
  }
  if (!std::isfinite(twice_area) || std::abs(twice_area) < 2e-8)
    throw std::invalid_argument("通道多边形面积退化或溢出");
  return ring;
}

double signedDistance(const Path& ring, Point p) {
  if (ring.size() < 3 || !finite(p)) throw std::invalid_argument("无效轮廓或查询点");
  std::vector<cv::Point2f> contour;
  contour.reserve(ring.size());
  for (Point v : ring) contour.emplace_back(v - ring.front());
  return cv::pointPolygonTest(contour, cv::Point2f(p - ring.front()), true);
}

bool insidePath(const Path& points, const Path& ring) {
  if (points.size() < 2 || ring.size() < 3 || !std::all_of(points.begin(), points.end(), finite) ||
      signedDistance(ring, points.front()) <= 0)
    return false;
  for (size_t i = 1; i < points.size(); ++i)
    for (size_t j = 0; j < ring.size(); ++j)
      if (hits(points[i - 1], points[i], ring[j], ring[(j + 1) % ring.size()])) return false;
  return true;
}
}  // namespace garage_scene_editor_rviz
