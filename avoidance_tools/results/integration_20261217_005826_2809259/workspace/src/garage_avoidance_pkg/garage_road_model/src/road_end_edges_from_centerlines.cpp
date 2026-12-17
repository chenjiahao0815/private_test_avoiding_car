#include "garage_road_model/road_end_edges_from_centerlines.hpp"

#include <algorithm>
#include <array>
#include <cmath>
#include <limits>
#include <optional>
#include <utility>

namespace garage_road_model
{
namespace
{

struct Chain
{
  double length{0.0};
  std::vector<Eigen::Vector2d> points;
};

// 把下标折回到闭合环上。
int wrap(int index, int count)
{
  return (index % count + count) % count;
}


// 计算折点处的转角。
double turnAngle(
  const Eigen::Vector2d & before,
  const Eigen::Vector2d & at,
  const Eigen::Vector2d & after)
{
  const Eigen::Vector2d incoming = at - before;
  const Eigen::Vector2d outgoing = after - at;
  if (incoming.squaredNorm() < 1e-16 || outgoing.squaredNorm() < 1e-16) {
    return 0.0;
  }
  return std::abs(std::atan2(incoming.x() * outgoing.y() - incoming.y() * outgoing.x(), incoming.dot(outgoing)));
}

// 按下标从环上切出一段点。
std::vector<Eigen::Vector2d> slice(
  const std::vector<Eigen::Vector2d> & points,
  int begin,
  int end)
{
  const int count = static_cast<int>(points.size());
  std::vector<Eigen::Vector2d> chain;
  int index = begin;
  for (int guard = 0; guard <= count; ++guard) {
    chain.push_back(points[static_cast<size_t>(index)]);
    if (index == end) {
      return chain;
    }
    index = wrap(index + 1, count);
  }
  throw ModelError("端口识别", "侧边索引没有闭合");
}

// 折线的总长度。
double polylineLength(const std::vector<Eigen::Vector2d> & points)
{
  double length = 0.0;
  for (size_t i = 1; i < points.size(); ++i) {
    length += (points[i] - points[i - 1]).norm();
  }
  return length;
}

// 沿折线弧长取半程位置。
Eigen::Vector2d polylineMidpoint(const RoadPolyline & points, double length)
{
  double remaining = 0.5 * length;
  for (size_t i = 1; i < points.size(); ++i) {
    const Eigen::Vector2d edge = points[i] - points[i - 1];
    const double segment_length = edge.norm();
    if (segment_length > 0.0 && remaining <= segment_length) {
      return points[i - 1] + (remaining / segment_length) * edge;
    }
    remaining -= segment_length;
  }
  return points.back();
}

// 把一段点接到链上，并去掉重复的端点。
void appendChain(std::vector<Eigen::Vector2d> & output, const std::vector<Eigen::Vector2d> & part)
{
  if (part.empty()) {
    return;
  }
  size_t begin = 0;
  if (!output.empty() && (output.back() - part.front()).norm() < 1e-8) {
    begin = 1;
  }
  output.insert(output.end(), part.begin() + static_cast<std::ptrdiff_t>(begin), part.end());
}

// 去掉共线点，简化闭合边界。
std::vector<int> simplifyRing(const std::vector<Eigen::Vector2d> & points, double tolerance)
{
  const int count = static_cast<int>(points.size());
  std::vector<int> keep{0};
  int start = 0;
  for (int guard = 0; guard < count; ++guard) {
    int best = wrap(start + 1, count);
    for (int step = 2; step < count; ++step) {
      const int candidate = wrap(start + step, count);
      if (candidate == keep.front()) {
        break;
      }
      bool collinear = true;
      for (int mid_step = 1; mid_step < step; ++mid_step) {
        const int mid = wrap(start + mid_step, count);
        const double deviation = distanceToSegment(
          points[static_cast<size_t>(mid)],
          points[static_cast<size_t>(start)], points[static_cast<size_t>(candidate)]);
        if (deviation > tolerance) {
          collinear = false;
          break;
        }
      }
      if (!collinear) {
        break;
      }
      best = candidate;
    }
    if (best == keep.front()) {
      break;
    }
    keep.push_back(best);
    start = best;
    if (static_cast<int>(keep.size()) >= count) {
      break;
    }
  }
  return keep;
}

// 取方向向量的左侧单位法线。
Eigen::Vector2d leftNormal(const Eigen::Vector2d & direction)
{
  const double length = direction.norm();
  if (length < 1e-9) {
    return Eigen::Vector2d::Zero();
  }
  return Eigen::Vector2d(-direction.y() / length, direction.x() / length);
}

// 判断射线是否打到线段。
bool rayHitsSegment(
  const Eigen::Vector2d & origin,
  const Eigen::Vector2d & direction,
  const Eigen::Vector2d & a,
  const Eigen::Vector2d & b,
  double & distance, double minimum)
{
  const Eigen::Vector2d edge = b - a;
  const double det = direction.x() * edge.y() - direction.y() * edge.x();
  if (std::abs(det) < 1e-12) {
    return false;
  }
  const Eigen::Vector2d delta = a - origin;
  distance = (delta.x() * edge.y() - delta.y() * edge.x()) / det;
  const double ratio = (delta.x() * direction.y() - delta.y() * direction.x()) / det;
  return distance > minimum && ratio >= -1e-6 && ratio <= 1.0 + 1e-6;
}

// 取两个端口之间的那条侧边。
std::vector<Eigen::Vector2d> betweenCaps(
  const std::vector<Chain> & chains,
  int from_cap,
  int to_cap)
{
  std::vector<Eigen::Vector2d> side;
  const int count = static_cast<int>(chains.size());
  int index = wrap(from_cap + 1, count);
  for (int guard = 0; index != to_cap && guard < count; ++guard) {
    appendChain(side, chains[static_cast<size_t>(index)].points);
    index = wrap(index + 1, count);
  }
  return side;
}

// 取端边顶点的坐标均值，用于排序。
Eigen::Vector2d chainMidpoint(const std::vector<Eigen::Vector2d> & points)
{
  Eigen::Vector2d sum = Eigen::Vector2d::Zero();
  for (const auto & point : points) {
    sum += point;
  }
  return points.empty() ? sum : sum / static_cast<double>(points.size());
}

// 按坐标比较两个点的先后。
bool smallerPoint(const Eigen::Vector2d & a, const Eigen::Vector2d & b)
{
  if (std::abs(a.x() - b.x()) > 1e-9) {
    return a.x() < b.x();
  }
  return a.y() < b.y();
}

std::pair<int, int> geometryEnds(const std::vector<Chain> & chains)
{
  std::optional<std::pair<int, int>> best;
  double longest = 0.0;
  const int chain_count = static_cast<int>(chains.size());
  for (int i = 0; i < chain_count; ++i) {
    for (int j = i + 2; j < chain_count; ++j) {
      if (i == 0 && j == chain_count - 1) {
        continue;
      }
      const auto side_ij = betweenCaps(chains, i, j);
      const auto side_ji = betweenCaps(chains, j, i);
      const double side_ij_length = polylineLength(side_ij);
      const double side_ji_length = polylineLength(side_ji);
      const double mean_side_length = 0.5 * (side_ij_length + side_ji_length);
      const auto & first = chains[static_cast<size_t>(i)];
      const auto & second = chains[static_cast<size_t>(j)];
      if (side_ij.size() < 2 || side_ji.size() < 2 ||
        first.length >= mean_side_length || second.length >= mean_side_length)
      {
        continue;
      }

      const Eigen::Vector2d first_midpoint = polylineMidpoint(first.points, first.length);
      const Eigen::Vector2d second_midpoint = polylineMidpoint(second.points, second.length);
      const Eigen::Vector2d center = 0.5 * (
        polylineMidpoint(side_ij, side_ij_length) + polylineMidpoint(side_ji, side_ji_length));
      const double length = (center - first_midpoint).norm() + (second_midpoint - center).norm();
      if (!best || length > longest) {
        best = {i, j};
        longest = length;
      }
    }
  }

  if (!best) {
    throw ModelError("端口识别", "端口歧义，没有可靠端头");
  }
  return *best;
}

// 射线不限距离，只判断遇到的第一段边界。斜擦侧壁或命中角点均不算端边。
std::optional<int> hitEndEdge(const Eigen::Vector2d & tip, const Eigen::Vector2d & outward,
  const std::vector<Chain> & chains)
{
  double nearest = std::numeric_limits<double>::infinity();
  std::optional<int> hit;
  int nearest_chain = -1;
  bool ambiguous = false;
  for (int i = 0; i < static_cast<int>(chains.size()); ++i) {
    const auto & points = chains[i].points;
    for (size_t j = 1; j < points.size(); ++j) {
      double distance = 0.0;
      if (!rayHitsSegment(tip, outward, points[j - 1], points[j], distance, -1e-8) ||
        distance > nearest + 1e-8) {continue;}
      if (std::abs(distance - nearest) <= 1e-8 && nearest_chain != i) {
        ambiguous = true;
        continue;
      }
      if (distance < nearest - 1e-8) {ambiguous = false;}
      nearest = distance;
      nearest_chain = i;
      const Eigen::Vector2d normal = leftNormal(points[j] - points[j - 1]);
      const Eigen::Vector2d contact = tip + distance * outward;
      const bool at_corner = (contact - points.front()).norm() < 1e-8 ||
        (contact - points.back()).norm() < 1e-8;
      hit = !at_corner && -outward.dot(normal) >= std::cos(M_PI / 4) ?
        std::optional<int>(i) : std::nullopt;
    }
  }
  return ambiguous ? std::nullopt : hit;
}

// 交汇处的支线端点不能向前延伸去借用主路的对侧墙。用弧长区分内部和首尾，
// 因而主线在交汇处恰好有采样点、或与支线平行重合，都不会误判。
bool endsAtJunction(const Eigen::Vector2d & tip, const Eigen::Vector2d & direction,
  const std::vector<RoadPolyline> & lines, size_t own, double tolerance)
{
  for (size_t i = 0; i < lines.size(); ++i) {
    if (i == own) {continue;}
    const auto & other = lines[i];
    const double total = polylineLength(other);
    double walked = 0.0;
    for (size_t j = 1; j < other.size(); ++j) {
      const Eigen::Vector2d edge = other[j] - other[j - 1];
      const double length = edge.norm();
      if (length < 1e-8) {continue;}
      const Eigen::Vector2d tangent = edge / length;
      const double along = std::clamp((tip - other[j - 1]).dot(tangent), 0.0, length);
      const double station = walked + along;
      walked += length;
      if (station > tolerance && total - station > tolerance &&
        std::abs(direction.dot(tangent)) < std::cos(M_PI / 4) &&
        (tip - other[j - 1] - along * tangent).norm() <= tolerance) {return true;}
    }
  }
  return false;
}

std::optional<int> matchTip(const std::vector<RoadPolyline> & lines, size_t own, bool front,
  const std::vector<Chain> & chains, double tolerance)
{
  const auto & line = lines[own];
  const auto & tip = front ? line.front() : line.back();
  // 向内至少看一段再估计末端朝向，避免重复点或很短的末段支配结果。
  for (size_t k = 1; k < line.size(); ++k) {
    const auto & inner = front ? line[k] : line[line.size() - 1 - k];
    const Eigen::Vector2d delta = tip - inner;
    if (delta.norm() < 1e-8 || (delta.norm() < tolerance && k + 1 < line.size())) {continue;}
    const Eigen::Vector2d outward = delta.normalized();
    if (endsAtJunction(tip, outward, lines, own, tolerance)) {return std::nullopt;}
    return hitEndEdge(tip, outward, chains);
  }
  return std::nullopt;
}

using EdgePair = std::pair<int, int>;

std::optional<EdgePair> previousPair(const std::vector<Chain> & chains, const RoadModelData * previous)
{
  if (!previous || !previous->valid) {return std::nullopt;}
  int a = -1, b = -1;
  for (size_t i = 0; i < chains.size(); ++i) {
    if (chains[i].points == previous->start_cap) {a = static_cast<int>(i);}
    if (chains[i].points == previous->end_cap) {b = static_cast<int>(i);}
  }
  if (a < 0 || b < 0 || a == b) {return std::nullopt;}
  return std::minmax(a, b);
}

std::pair<int, int> selectEnds(const std::vector<Chain> & chains,
  const std::vector<RoadPolyline> & lines,
  const RoadModelData * previous, RoadEndDecision & decision, double tolerance)
{
  const auto prior = previousPair(chains, previous);
  std::vector<std::pair<double, EdgePair>> complete;
  double longest = 0.0;
  for (size_t i = 0; i < lines.size(); ++i) {
    const auto & line = lines[i];
    const double length = polylineLength(line);
    auto & match = decision.lines.emplace_back(CenterlineEndMatch{length, 0});
    if (!std::isfinite(length) || length < 1e-8) {continue;}
    const auto a = matchTip(lines, i, true, chains, tolerance);
    const auto b = matchTip(lines, i, false, chains, tolerance);
    match.matched_ends = static_cast<int>(a.has_value()) + static_cast<int>(b && b != a);
    if (match.matched_ends != 2) {continue;}
    const EdgePair pair = std::minmax(*a, *b);
    const int apart = pair.second - pair.first;
    if (apart == 1 || apart == static_cast<int>(chains.size()) - 1) {continue;}
    longest = std::max(longest, length);
    complete.emplace_back(length, pair);
  }
  if (!complete.empty()) {
    decision.source = "中心线";
    auto key = [&](const EdgePair & pair) {
      auto a = chainMidpoint(chains[pair.first].points);
      auto b = chainMidpoint(chains[pair.second].points);
      if (smallerPoint(b, a)) {std::swap(a, b);}
      return std::array<double, 4>{a.x(), a.y(), b.x(), b.y()};
    };
    std::optional<EdgePair> best;
    for (const auto & [length, pair] : complete) {
      if (longest - length > 1e-6) {continue;}
      if (prior && pair == *prior) {return pair;}
      if (!best || key(pair) < key(*best)) {best = pair;}
    }
    return *best;
  }
  if (prior) {
    decision.source = "沿用同一通道上次端边";
    return *prior;
  }
  decision.source = "多边形几何";
  return geometryEnds(chains);
}


}  // namespace

BoundarySplit roadEndEdgesFromCenterlines(
  const RoadPolyline & boundary, const ModelConfig & config,
  const std::vector<RoadPolyline> & lines, const RoadModelData * previous, RoadEndDecision & decision, double tolerance)
{
  decision = {};
  if (config.collinear_tolerance <= 0.0) {
    throw ModelError("端口识别", "端头参数不合法");
  }
  std::vector<Eigen::Vector2d> ring = boundary;
  if (polygonArea(ring) < 0.0) {
    std::reverse(ring.begin(), ring.end());
  }
  const int count = static_cast<int>(ring.size());
  if (count < 4) {
    throw ModelError("端口识别", "端头不明确");
  }

  const std::vector<int> keep = simplifyRing(ring, config.collinear_tolerance);
  if (keep.size() < 4) {
    throw ModelError("端口识别", "端头不明确");
  }
  std::vector<int> corner_slots;
  const int simplified = static_cast<int>(keep.size());
  for (int i = 0; i < simplified; ++i) {
    const double turn = turnAngle(
      ring[static_cast<size_t>(keep[static_cast<size_t>(wrap(i - 1, simplified))])],
      ring[static_cast<size_t>(keep[static_cast<size_t>(i)])],
      ring[static_cast<size_t>(keep[static_cast<size_t>(wrap(i + 1, simplified))])]);
    if (turn >= config.corner_angle_rad) {
      corner_slots.push_back(i);
    }
  }
  if (corner_slots.size() < 4) {
    throw ModelError("端口识别", "端头不明确");
  }

  std::vector<Chain> chains;
  const int corner_count = static_cast<int>(corner_slots.size());
  for (int i = 0; i < corner_count; ++i) {
    Chain chain;
    const int start = keep[static_cast<size_t>(corner_slots[static_cast<size_t>(i)])];
    const int end = keep[static_cast<size_t>(corner_slots[static_cast<size_t>((i + 1) % corner_count)])];
    chain.points = slice(ring, start, end);
    chain.length = polylineLength(chain.points);
    if (chain.points.size() < 2 || chain.length < 1e-4) {
      throw ModelError("端口识别", "端头不明确");
    }
    chains.push_back(std::move(chain));
  }

  const auto [first, second] = selectEnds(chains, lines, previous, decision, tolerance);
  const Eigen::Vector2d first_mid = chainMidpoint(chains[static_cast<size_t>(first)].points);
  const Eigen::Vector2d second_mid = chainMidpoint(chains[static_cast<size_t>(second)].points);
  const int start = smallerPoint(first_mid, second_mid) ? first : second;
  const int end = start == first ? second : first;

  BoundarySplit split;
  split.boundary = ring;
  split.start_cap = chains[static_cast<size_t>(start)].points;
  split.end_cap = chains[static_cast<size_t>(end)].points;
  split.side_a = betweenCaps(chains, start, end);
  split.side_b = betweenCaps(chains, end, start);
  std::reverse(split.side_b.begin(), split.side_b.end());
  if (split.side_a.size() < 2 || split.side_b.size() < 2) {
    throw ModelError("端口识别", "端口歧义，侧边不完整");
  }
  return split;
}

BoundarySplit splitBoundary(const RoadPolyline & boundary, const ModelConfig & config)
{
  RoadEndDecision decision;
  return roadEndEdgesFromCenterlines(boundary, config, {}, nullptr, decision);
}

}  // namespace garage_road_model
