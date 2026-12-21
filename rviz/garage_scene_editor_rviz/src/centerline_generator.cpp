#include "centerline_generator.hpp"

#include <opencv2/imgproc.hpp>
#include <algorithm>
#include <cmath>
#include <map>
#include <limits>
#include <set>
#include <stdexcept>
#include <tuple>

namespace garage_scene_editor_rviz {
namespace {
// Zhang-Suen codes start north and run clockwise. Each sub-iteration
// observes one snapshot, including the pixels marked for simultaneous removal.
void thin(cv::Mat1b& mask) {
  bool remove[2][256]{};
  for (int code = 0; code < 256; ++code) {
    auto bit = [code](int i) { return (code >> (i % 8)) & 1; };
    int count = 0, transitions = 0;
    for (int i = 0; i < 8; ++i) {
      count += bit(i);
      transitions += !bit(i) && bit(i + 1);
    }
    if (count < 2 || count > 6 || transitions != 1) continue;
    const bool n = bit(0), e = bit(2), s = bit(4), w = bit(6);
    remove[0][code] = !(e && s && (n || w));
    remove[1][code] = !(n && w && (e || s));
  }
  std::vector<unsigned char*> pending;
  bool changed;
  do {
    changed = false;
    for (const auto& table : remove) {
      pending.clear();
      for (int r = 1; r < mask.rows - 1; ++r) {
        const auto top = mask[r - 1], bottom = mask[r + 1];
        auto row = mask[r];
        for (int c = 1; c < mask.cols - 1; ++c) {
          if (!row[c]) continue;
          const int code = top[c] + 2 * top[c + 1] + 4 * row[c + 1] + 8 * bottom[c + 1] +
                           16 * bottom[c] + 32 * bottom[c - 1] + 64 * row[c - 1] + 128 * top[c - 1];
          if (table[code]) pending.push_back(row + c);
        }
      }
      for (auto p : pending) *p = 0;
      changed |= !pending.empty();
    }
  } while (changed);
}

// Row-major IDs sort exactly like Python's (row, column) tuples.
using Route = std::vector<int>;
struct Node {
  Point xy;
  std::set<int> edges;
};
using Tree = std::map<int, Node>;

int otherEdge(const Node& node, int previous) {
  return *node.edges.begin() == previous ? *node.edges.rbegin() : *node.edges.begin();
}

void prune(Tree& tree, const Route& discovery) {
  for (int tip : discovery) {
    if (!tree.count(tip) || tree.at(tip).edges.size() != 1) continue;
    Route chain{tip, *tree.at(tip).edges.begin()};
    while (chain.size() < 5 && tree.at(chain.back()).edges.size() == 2)
      chain.push_back(otherEdge(tree.at(chain.back()), chain[chain.size() - 2]));
    // The reference counts the junction itself in the four pixels.
    if (chain.size() <= 4 && tree.at(chain.back()).edges.size() > 2) {
      tree.at(chain.back()).edges.erase(chain[chain.size() - 2]);
      chain.pop_back();
      for (int id : chain) tree.erase(id);
    }
  }
}

Tree skeleton(const Path& ring, double resolution, double& step) {
  Point axis;
  for (size_t i = 0; i < ring.size(); ++i) {
    const Point edge = ring[(i + 1) % ring.size()] - ring[i];
    if (cv::norm(edge) > cv::norm(axis)) axis = edge;
  }
  axis /= cv::norm(axis);
  const Point normal(-axis.y, axis.x);
  Point low, high;
  Path local;
  for (Point p : ring) {
    p -= ring[0];
    const Point q(p.dot(axis), p.dot(normal));
    low.x = std::min(low.x, q.x);
    low.y = std::min(low.y, q.y);
    high.x = std::max(high.x, q.x);
    high.y = std::max(high.y, q.y);
    local.push_back(q);
  }
  const Point size = high - low;
  step =
      std::max({resolution, std::max(size.x, size.y) / 4096, std::sqrt(size.x * size.y / 1000000)});
  const Point origin = low - Point(3 * step, 3 * step);
  std::vector<cv::Point> vertices;
  int rows = 0, cols = 0;
  for (Point p : local) {
    const Point delta = p - origin;
    // Round half to even, like np.rint.
    if (!std::isfinite(delta.x) || !std::isfinite(delta.y))
      throw std::invalid_argument("通道栅格尺寸溢出");
    const int x = int(std::nearbyint(delta.x / step)), y = int(std::nearbyint(delta.y / step));
    vertices.emplace_back(x, y);
    rows = std::max(rows, y + 4);
    cols = std::max(cols, x + 4);
  }
  cv::Mat1b mask(rows, cols, uchar(0));
  cv::fillPoly(mask, std::vector<std::vector<cv::Point>>{vertices}, 1);
  thin(mask);
  const int count = cv::countNonZero(mask);
  if (count < 2) return {};
  int first = 0;
  while (!mask.data[first]) ++first;
  Tree tree;
  Route discovery{first};
  tree[first] = {};
  const cv::Point offsets[] = {{1, 0}, {0, 1},  {-1, 0}, {0, -1},
                               {1, 1}, {-1, 1}, {1, -1}, {-1, -1}};
  for (size_t i = 0; i < discovery.size(); ++i) {
    const int v = discovery[i], r = v / cols, c = v % cols;
    auto& node = tree.at(v);
    const Point q = Point(c, r) * step + origin;
    node.xy = q.x * axis + q.y * normal + ring[0];
    for (auto d : offsets) {
      const int u = v + d.y * cols + d.x;
      if (!mask.data[u] || tree.count(u)) continue;
      if (d.x && d.y && (mask(r + d.y, c) || mask(r, c + d.x))) continue;
      node.edges.insert(u);
      tree[u].edges.insert(v);
      discovery.push_back(u);
    }
  }
  if (int(tree.size()) != count) throw std::runtime_error("骨架断开，请降低 resolution");
  prune(tree, discovery);
  return tree;
}

Route routeBetween(const Tree& tree, int start, int finish) {
  std::map<int, int> parent{{start, -1}};
  Route stack{start};
  while (!stack.empty()) {
    int v = stack.back();
    stack.pop_back();
    if (v == finish) {
      Route result;
      for (; v != -1; v = parent.at(v)) result.push_back(v);
      std::reverse(result.begin(), result.end());
      return result;
    }
    for (int u : tree.at(v).edges)
      if (parent.emplace(u, v).second) stack.push_back(u);
  }
  throw std::runtime_error("两个端口之间没有骨架");
}

int capTip(const Tree& tree, const Route& tips, const Path& ring, Point cap, double step) {
  auto distance = [&](int v) { return cv::norm(tree.at(v).xy - cap); };
  int tip = *std::min_element(tips.begin(), tips.end(),
                              [&](int a, int b) { return distance(a) < distance(b); });
  const Point p = tree.at(tip).xy;
  const double gap = distance(tip);
  const Point inner = p + std::max(0., 1. - step / std::max(gap, step)) * (cap - p);
  if (!insidePath({p, inner}, ring)) throw std::runtime_error("端口到骨架的连线越过通道边界");
  if (gap > 2.5 * signedDistance(ring, p) + 3 * step)
    throw std::runtime_error("端口与骨架末端不匹配");
  return tip;
}

using Edge = std::pair<int, int>;
using Joins = std::map<Edge, int>;
void join(Joins& joins, int v, int a, int b) {
  joins[{v, a}] = b;
  joins[{v, b}] = a;
}

void pairDirections(const Tree& tree, int v, double look, std::set<int> free, bool has_main,
                    Joins& joins) {
  std::map<int, Point> direction;
  for (int u : free) {
    int prev = v, point = u, near = v;
    while (tree.at(point).edges.size() == 2) {
      double dist = cv::norm(tree.at(point).xy - tree.at(v).xy);
      if (dist >= look) break;
      if (dist < 0.4 * look) near = point;
      const int next = otherEdge(tree.at(point), prev);
      prev = point;
      point = next;
    }
    const Point vec = tree.at(point).xy - tree.at(near).xy;
    direction[u] = vec / cv::norm(vec);
  }
  while (free.size() >= 2) {
    std::vector<std::tuple<double, int, int>> pairs;
    for (int a : free)
      for (int b : free) {
        if (a >= b) continue;
        const double dot = direction.at(a).dot(direction.at(b));
        pairs.emplace_back(std::acos(std::clamp(dot, -1., 1.)) * 180 / CV_PI, a, b);
      }
    std::sort(pairs.begin(), pairs.end());
    const auto [angle, a, b] = pairs.back();
    pairs.pop_back();
    double alternative = -180;
    for (auto [degrees, x, y] : pairs)
      if (x == a || x == b || y == a || y == b) alternative = degrees;
    if (angle < 140 || angle - alternative < 12) {
      if (!has_main) throw std::runtime_error("岔口方向不明确，请提供 caps 指定主路两端");
      break;
    }
    join(joins, v, a, b);
    free.erase(a);
    free.erase(b);
  }
}

std::vector<Route> routes(const Tree& tree, const Path& ring, double step,
                          const GenerateOptions& options) {
  Route tips, main;
  Joins joins;
  for (const auto& [v, node] : tree)
    if (node.edges.size() == 1) tips.push_back(v);
  if (tips.size() < 2) throw std::runtime_error("骨架缺少端点");
  if (options.caps) {
    const auto& caps = *options.caps;
    int a = capTip(tree, tips, ring, caps[0], step);
    int b = capTip(tree, tips, ring, caps[1], step);
    if (a == b) throw std::runtime_error("两个端口对应同一个骨架末端");
    main = routeBetween(tree, a, b);
    for (size_t i = 1; i + 1 < main.size(); ++i) join(joins, main[i], main[i - 1], main[i + 1]);
  }
  for (const auto& [v, node] : tree) {
    std::set<int> free;
    for (int u : node.edges)
      if (!joins.count({v, u})) free.insert(u);
    if (free.size() < 2) continue;
    if (node.edges.size() == 2) {
      join(joins, v, *free.begin(), *free.rbegin());
    } else {
      double look = std::max(6 * step, 2.5 * signedDistance(ring, node.xy));
      pairDirections(tree, v, look, free, !main.empty(), joins);
    }
  }
  struct Candidate {
    Route path;
    int junctions = 0;
    double length = 0;
  };
  std::vector<Candidate> candidates;
  std::set<Edge> used;
  for (const auto& [v, node] : tree) {
    for (int u : node.edges) {
      if (joins.count({v, u}) || used.count({v, u})) continue;
      Candidate route{{v}};
      int a = v, b = u;
      while (true) {
        route.path.push_back(b);
        route.length += cv::norm(tree.at(b).xy - tree.at(a).xy);
        used.emplace(a, b);
        used.emplace(b, a);
        auto next = joins.find({b, a});
        if (next == joins.end()) break;
        route.junctions += tree.at(b).edges.size() > 2;
        a = b;
        b = next->second;
      }
      if (!main.empty() && std::minmax(v, b) == std::minmax(main.front(), main.back())) continue;
      candidates.push_back(std::move(route));
    }
  }
  // Count through-junctions before length so a long T stem stays a branch.
  std::stable_sort(candidates.begin(), candidates.end(), [](const auto& a, const auto& b) {
    return std::tie(a.junctions, a.length) > std::tie(b.junctions, b.length);
  });
  std::vector<Route> paths;
  if (!main.empty()) paths.push_back(std::move(main));
  for (auto& candidate : candidates) paths.push_back(std::move(candidate.path));
  if (paths.empty()) throw std::runtime_error("骨架缺少可用路径");
  if (!options.branches) paths.resize(1);
  return paths;
}

void extendTip(Path& points, const Path& ring, double step, std::optional<Point> target) {
  const Point p = points.front();
  const double radius = signedDistance(ring, p);
  std::vector<double> dist{0};
  for (size_t i = 1; i < points.size(); ++i)
    dist.push_back(dist.back() + cv::norm(points[i] - points[i - 1]));
  auto closest = [&](double d) -> size_t {
    return std::min_element(dist.begin(), dist.end(),
                            [d](double a, double b) { return std::abs(a - d) < std::abs(b - d); }) -
           dist.begin();
  };
  auto ref = std::lower_bound(dist.begin(), dist.end(), std::max(3 * step, radius));
  Point direction = p - (ref == dist.end() ? points.back() : points[ref - dist.begin()]);
  if (!target) {
    double best = std::numeric_limits<double>::infinity();
    for (size_t i = 0; i < ring.size(); ++i) {
      const Point a = ring[i], b = ring[(i + 1) % ring.size()];
      const Point edge = b - a, mid = (a + b) * 0.5;
      const double width = cv::norm(edge), gap = cv::norm(mid - p);
      if (width < std::max(radius, 3 * step) || gap > width || gap >= best) continue;
      const size_t idx = closest(0.65 * width);
      const Point inner = points[idx], toward = mid - inner;
      const double length = cv::norm(toward);
      if (idx && width < 3.5 * signedDistance(ring, inner) + step &&
          std::abs(edge.dot(toward)) < 0.45 * width * length &&
          (p - inner).dot(toward) > 0.45 * dist[idx] * length) {
        best = gap;
        target = mid;
      }
    }
  }
  if (target) {
    const size_t idx =
        std::min(closest(std::max(radius, cv::norm(*target - p))), points.size() / 2);
    const Point inner = points[idx], toward = *target - inner;
    const double length = cv::norm(toward);
    if (length > step) {
      const Point q = *target - step * toward / length;
      if (insidePath({inner, q}, ring)) {
        points[0] = q;
        for (size_t i = 1; i < idx; ++i) points[i] = q + (inner - q) * (double(i) / idx);
        return;
      }
    }
    direction = *target - p;
  }
  const double length = cv::norm(direction);
  if (length <= step / 4) return;
  direction /= length;
  const double reach = target ? length : 2 * radius;
  for (int i = 1; i * step < reach + 1e-8; ++i) {
    const Point q = p + (i * step) * direction;
    if (signedDistance(ring, q) <= step / 2 || !insidePath({p, q}, ring)) break;
    points[0] = q;
  }
}

size_t segments(double length, double spacing) {
  const double count = std::ceil(length / spacing);
  if (!std::isfinite(count) || count >= double(Path().max_size()))
    throw std::length_error("中心线采样数量溢出");
  return std::max<size_t>(1, static_cast<size_t>(count));
}

void sample(Path& out, Point a, Point b, size_t count) {
  const Point delta = (b - a) / double(count);
  for (size_t i = 0; i < count; ++i) out.push_back(a + double(i) * delta);
}

Path shortChannel(const Path& ring, const GenerateOptions& options, double step) {
  std::vector<cv::Point2f> contour;
  for (Point p : ring) contour.emplace_back(p - ring.front());
  if (options.caps && cv::isContourConvex(contour)) {
    const auto [a, b] = *options.caps;
    const double length = cv::norm(b - a);
    if (length > step) {
      const Point inset = std::min(step, length / 4) * (b - a) / length;
      Path line;
      sample(line, a + inset, b - inset, segments(length, options.sample_spacing));
      line.push_back(b - inset);
      if (insidePath(line, ring)) return line;
    }
  }
  throw std::runtime_error("骨架缩为一点，需提供有效端口或降低 resolution");
}

Path simplifyAndSample(const Path& raw, const Path& ring, double step, double spacing) {
  std::vector<cv::Point2f> local, simplified;
  for (Point p : raw) local.emplace_back(p - raw.front());
  cv::approxPolyDP(local, simplified, 1.5 * step, false);
  Path simple;
  for (auto p : simplified) simple.push_back(Point(p) + raw.front());
  if (!insidePath(simple, ring)) {
    if (!insidePath(raw, ring)) throw std::runtime_error("骨架越出原多边形，请降低 resolution");
    simple = raw;
  }
  Path line;
  for (size_t i = 1; i < simple.size(); ++i) {
    const Point a = simple[i - 1], b = simple[i];
    sample(line, a, b, segments(cv::norm(b - a), spacing));
  }
  line.push_back(simple.back());
  return line;
}

std::vector<double> tangents(const Path& line) {
  std::vector<double> yaw;
  yaw.reserve(line.size());
  for (size_t i = 0; i < line.size(); ++i) {
    Point d = line[std::min(i + 1, line.size() - 1)] - line[i ? i - 1 : 0];
    yaw.push_back(std::atan2(d.y, d.x));
  }
  return yaw;
}
}  // namespace

GenerateResult generate(const Path& boundary, const GenerateOptions& options) {
  GenerateResult result;
  try {
    const Path ring = validRing(boundary);
    for (double value : {options.resolution, options.sample_spacing})
      if (!std::isfinite(value) || value <= 0)
        throw std::invalid_argument("resolution 与 sample_spacing 必须为有限正数");
    if (options.caps) {
      for (Point p : *options.caps)
        if (std::abs(signedDistance(ring, p)) > std::max(0.2, 2 * options.resolution))
          throw std::invalid_argument("端口与通道边界不匹配");
    }
    const Tree tree = skeleton(ring, options.resolution, result.step);
    if (tree.empty()) {
      result.lines.push_back(shortChannel(ring, options, result.step));
    } else {
      auto paths = routes(tree, ring, result.step, options);
      for (size_t i = 0; i < paths.size(); ++i) {
        const auto& path = paths[i];
        Path raw;
        for (int id : path) raw.push_back(tree.at(id).xy);
        for (int end = 0; end < 2; ++end) {
          if (tree.at(end ? path.back() : path.front()).edges.size() == 1) {
            std::optional<Point> target;
            if (i == 0 && options.caps) target = (*options.caps)[end];
            extendTip(raw, ring, result.step, target);
          }
          std::reverse(raw.begin(), raw.end());
        }
        result.lines.push_back(simplifyAndSample(raw, ring, result.step, options.sample_spacing));
      }
    }
    for (const auto& line : result.lines) result.yaws.push_back(tangents(line));
    result.ok = true;
  } catch (const std::exception& ex) {
    result.error = ex.what();
    result.lines.clear();
    result.yaws.clear();
  }
  return result;
}
}  // namespace garage_scene_editor_rviz
