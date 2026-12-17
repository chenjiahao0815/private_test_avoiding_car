#include "robot_avoidance/robot_avoidance_node.hpp"

#include "garage_road_model/polygon_processor.hpp"

#include <algorithm>
#include <cmath>
#include <limits>
#include <optional>
#include <vector>

using robot_avoidance::kBoundaryClearance;
using robot_avoidance::lateralSamples;
using robot_avoidance::PathSample;
using robot_avoidance::polygonCorners;
using robot_avoidance::rectangleAt;

namespace
{

using Point = Eigen::Vector2d;
using Path = garage_road_model::CenterlinePath;

Point leftNormal(const Point & tangent)
{
  return {-tangent.y(), tangent.x()};
}

struct LineProjection
{
  size_t line;
  double station;
  double distance;
  Point tangent;
};

std::optional<LineProjection> nearestLine(
  const std::vector<Path> & lines, const Point & point, double radius,
  std::optional<size_t> previous = {}, std::optional<Point> heading = {},
  std::optional<size_t> only_line = {})
{
  std::optional<LineProjection> best;
  double best_alignment = -1.0;
  constexpr double tie = 1e-6;
  for (size_t line = 0; line < lines.size(); ++line) {
    if (only_line && line != *only_line) {
      continue;
    }
    const auto & path = lines[line];
    double station = 0.0;
    for (size_t i = 1; i < path.size(); ++i) {
      const Point delta = path[i] - path[i - 1];
      const double length = delta.norm();
      if (length <= 1e-6) {
        continue;
      }
      const Point tangent = delta / length;
      const double along = std::clamp((point - path[i - 1]).dot(tangent), 0.0, length);
      const double distance = (point - path[i - 1] - along * tangent).norm();
      const double alignment = heading ? std::abs(tangent.dot(*heading)) : 0.0;
      if (distance <= radius && (!best || distance < best->distance - tie ||
        (std::abs(distance - best->distance) <= tie &&
        (alignment > best_alignment + tie ||
        (std::abs(alignment - best_alignment) <= tie && previous == line && best->line != line)))))
      {
        best = LineProjection{line, station + along, distance, tangent};
        best_alignment = alignment;
      }
      station += length;
    }
  }
  return best;
}

class LocalRoad
{
public:
  explicit LocalRoad(const Path & path)
  {
    for (const auto & point : path) {
      if (points_.empty()) {
        stations_.push_back(0.0);
      } else {
        const double distance = (point - points_.back()).norm();
        if (distance <= 1e-6) {
          continue;
        }
        stations_.push_back(stations_.back() + distance);
      }
      points_.push_back(point);
    }
  }

  Point pointAt(double station) const
  {
    // 标注线末端只延续切线，能否继续走由实际通道和障碍物决定。
    auto upper = std::upper_bound(stations_.begin(), stations_.end(), station);
    const auto i = std::clamp<size_t>(upper - stations_.begin(), 1, stations_.size() - 1);
    const double ratio = (station - stations_[i - 1]) / (stations_[i] - stations_[i - 1]);
    return points_[i - 1] + ratio * (points_[i] - points_[i - 1]);
  }

  PathSample poseAt(double station) const
  {
    constexpr double tangent_step = 0.10;
    const Point chord = pointAt(station + tangent_step) - pointAt(station - tangent_step);
    if (chord.squaredNorm() <= 1e-12) {
      return {station, station, pointAt(station), std::numeric_limits<double>::quiet_NaN()};
    }
    const Point tangent = chord.normalized();
    return {station, station, pointAt(station),
      std::atan2(tangent.y(), tangent.x())};
  }

  double length() const {return stations_.back();}

private:
  Path points_;
  std::vector<double> stations_;
};

struct LateralRange
{
  double low;
  double high;
};

std::optional<LateralRange> crossSection(
  const Point & origin, const Point & tangent, const Path & corridor)
{
  const Point normal = leftNormal(tangent);
  std::vector<double> crossings;
  for (size_t i = 0; i < corridor.size(); ++i) {
    const Point a = corridor[i] - origin;
    const Point b = corridor[(i + 1) % corridor.size()] - origin;
    const double along_a = a.dot(tangent);
    const double along_b = b.dot(tangent);
    // 半开区间规则避免断面过顶点时把同一次穿越算两次。
    if ((along_a > 0.0) == (along_b > 0.0)) {
      continue;
    }
    const double ratio = along_a / (along_a - along_b);
    crossings.push_back((a + ratio * (b - a)).dot(normal));
  }
  std::sort(crossings.begin(), crossings.end());
  // 只使用中心线穿过的连续区间。
  for (size_t i = 0; i + 1 < crossings.size(); i += 2) {
    const double low = crossings[i];
    const double high = crossings[i + 1];
    if (low < -1e-6 && high > 1e-6) {
      return LateralRange{low, high};
    }
  }
  return {};
}

LateralRange limitJunctionOpening(
  LateralRange range, const Point & origin, const Point & tangent, const Path & corridor)
{
  // 用通道边界找到开口的两个路缘端点。开口可能比整个车身还宽。
  constexpr double edge_tolerance = 0.05;
  const Point normal = leftNormal(tangent);
  Path local;
  for (const Point & vertex : corridor) {
    const Point delta = vertex - origin;
    local.emplace_back(delta.dot(tangent), delta.dot(normal));
  }
  const size_t count = local.size();
  for (size_t i = 0; i < count; ++i) {
    const size_t j = (i + 1) % count;
    const Point & a = local[i];
    const Point & b = local[j];
    if (std::max(a.x(), b.x()) > 0.0 || std::abs(a.x() - b.x()) <= edge_tolerance ||
      std::abs(a.y() - b.y()) > edge_tolerance)
    {
      continue;
    }
    const double curb = 0.5 * (a.y() + b.y());
    if (std::abs(curb) <= edge_tolerance || curb <= range.low || curb >= range.high) {
      continue;
    }
    // 从断面前方的路缘走向开口；仅当这段边界向外绕行、在断面另一边
    // 回到同一条路缘并沿路继续时，才用两个端点限定本方向的宽度。
    const bool forward = a.x() < b.x();
    const size_t step = forward ? 1 : count - 1;
    size_t k = ((forward ? j : i) + step) % count;
    const double outward = std::copysign(1.0, curb);
    if ((local[k].y() - curb) * outward <= edge_tolerance) {
      continue;
    }
    for (size_t n = 0; n < count; ++n) {
      if ((local[k].y() - curb) * outward <= edge_tolerance) {
        const Point & next = local[(k + step) % count];
        if (local[k].x() >= 0.0 && next.x() > local[k].x() + edge_tolerance &&
          std::abs(local[k].y() - curb) <= edge_tolerance &&
          std::abs(next.y() - curb) <= edge_tolerance)
        {
          if (curb < 0.0) {
            range.low = std::max(range.low, std::min(curb, local[k].y()));
          } else {
            range.high = std::min(range.high, std::max(curb, local[k].y()));
          }
        }
        break;
      }
      k = (k + step) % count;
    }
  }
  return range;
}

// 支路中心线的端点可以画进横向主路。找支路进入路口时的两个凹角，
// 在两路肩内侧量支路宽度；汽车仍摆在原来的断面上。
LateralRange limitTerminalMouth(
  LateralRange range, const Point & origin, const Point & tangent, double inward_sign,
  const Path & corridor, const Path & centerline)
{
  const Point inward = inward_sign * tangent;
  const Point normal = leftNormal(tangent);
  const size_t count = corridor.size();
  auto cross = [](const Point & a, const Point & b) {return a.x() * b.y() - a.y() * b.x();};
  double area = 0.0;
  for (size_t i = 0; i < count; ++i) {
    area += cross(corridor[i] - origin, corridor[(i + 1) % count] - origin);
  }
  std::optional<Point> shoulders[2];
  for (size_t i = 0; i < count; ++i) {
    const Point corner = corridor[i] - origin;
    const double depth = corner.dot(inward);
    if (depth < 0.0) {continue;}
    const Point before = corridor[(i + count - 1) % count] - corridor[i];
    const Point after = corridor[(i + 1) % count] - corridor[i];
    if (cross(before, after) * area <= 0.0) {continue;}  // 只取凹角
    const double side = corner.dot(normal) < 0.0 ? -1.0 : 1.0;
    auto opensOutward = [&](const Point & curb, const Point & opening) {
        return curb.dot(inward) > std::abs(curb.dot(normal)) &&
               side * opening.dot(normal) > std::abs(opening.dot(inward));
      };
    if (!opensOutward(before, after) && !opensOutward(after, before)) {continue;}
    auto & shoulder = shoulders[side < 0.0 ? 0 : 1];
    if (!shoulder || depth < (*shoulder - origin).dot(inward)) {shoulder = corridor[i];}
  }
  if (!shoulders[0] || !shoulders[1]) {return range;}
  bool crosses_mouth = false;
  for (size_t i = 1; i < centerline.size(); ++i) {
    if (garage_road_model::segmentsIntersect(
        centerline[i - 1], centerline[i], *shoulders[0], *shoulders[1]))
    {
      crosses_mouth = true;
      break;
    }
  }
  if (!crosses_mouth) {return range;}
  const Point left = *shoulders[0] - origin, right = *shoulders[1] - origin;
  const double depth = std::max(left.dot(inward), right.dot(inward)) + kBoundaryClearance;
  const auto mouth = crossSection(origin + depth * inward, tangent, corridor);
  if (!mouth) {return range;}
  // 两个路肩必须属于同一段连续的通道。斜口给两侧路缘留下沿进深变化的余量。
  auto matches = [&](const Point & shoulder, double offset) {
      return std::abs(shoulder.dot(normal) - offset) <=
             depth - shoulder.dot(inward) + kBoundaryClearance;
    };
  if (matches(left, mouth->low) && matches(right, mouth->high)) {
    range.low = std::max(range.low, mouth->low);
    range.high = std::min(range.high, mouth->high);
  }
  return range;
}

}  // namespace

// 将机器人位置投影到选中的中心线，在每个横截面上试放汽车。
bool RobotAvoidanceNode::checkCenterlinePassage(
  robot_avoidance::PassageCheck & check, RoadCenterlines & centerlines,
  double car_length, double car_width, double car_yaw)
{
  const auto strategy = node_->get_parameter("passability_centerline_strategy").as_string();
  if (strategy != "car" && strategy != "robot" && strategy != "car_robot") {
    return passageFailure("未知中心线策略");
  }
  const auto & lines = centerlines.paths;
  auto & previous = centerlines.previous;
  std::vector<LineProjection> sections;
  if (strategy != "robot") {
    std::optional<Point> heading;
    if (std::isfinite(car_yaw)) {
      heading.emplace(std::cos(car_yaw), std::sin(car_yaw));
    }
    const auto car_line = nearestLine(lines, check.car_point, nearest_side_search_radius,
      previous.car_line, heading);
    if (!car_line) {
      return passageFailure("汽车无法关联到通道中心线");
    }
    previous.car_line = car_line->line;
    const auto section = nearestLine(lines, check.robot_point, std::numeric_limits<double>::infinity(),
      {}, car_line->tangent, car_line->line);
    if (!section) {
      return passageFailure("候选位无法投影到汽车所在中心线");
    }
    sections.push_back(*section);
  }
  if (strategy != "car") {
    const auto robot_line = nearestLine(lines, check.robot_point, nearest_side_search_radius,
      previous.candidate_line);
    if (!robot_line) {
      return passageFailure("机器人无法关联到通道中心线");
    }
    previous.candidate_line = robot_line->line;
    if (sections.empty() || sections.front().line != robot_line->line) {
      sections.push_back(*robot_line);
    }
  }

  // 普通检查、找点和停车复查都要求策略选中的每个方向能实际放下汽车。
  if (sections.empty()) {
    return passageFailure("没有可检查的中心线方向");
  }
  for (const auto & section : sections) {
    if (check.expired()) {
      return passageFailure("通过性检查超时");
    }
    const LocalRoad road(lines[section.line]);
    const auto reference = road.poseAt(section.station);
    if (!std::isfinite(reference.yaw)) {
      return passageFailure("横截面处的中心线方向不明确");
    }
    const Point tangent(std::cos(reference.yaw), std::sin(reference.yaw));
    const auto raw_range = crossSection(reference.point, tangent, check.corridor);
    if (!raw_range) {
      return passageFailure("中心线处没有有效的通道横截面");
    }
    auto range = limitJunctionOpening(*raw_range, reference.point, tangent, check.corridor);
    if (std::min(section.station, road.length() - section.station) <= 0.5 * car_length) {
      const double inward_sign = section.station < 0.5 * road.length() ? 1.0 : -1.0;
      range = limitTerminalMouth(range, reference.point, tangent, inward_sign,
          check.corridor, lines[section.line]);
    }
    const double width = range.high - range.low;
    const double inset = 0.5 * car_width + kBoundaryClearance;
    if (width < 2.0 * inset - 1e-6) {
      return passageFailure("所选道路横截面的净宽不足以容纳汽车");
    }
    if (passable_max_lateral < 1 || !(search_points_resolution > 0.0)) {
      return passageFailure("横向采样参数无效");
    }
    auto offsets = lateralSamples(width, car_width, search_points_resolution, passable_max_lateral);
    if (offsets.empty()) {
      // 真正的宽路仍在预算内检查。优先保留中心线附近的位置，其余点覆盖整个净宽。
      const double preferred = std::clamp(-range.low, inset, width - inset);
      if (passable_max_lateral == 1) {
        offsets.push_back(preferred);
      } else {
        for (int i = 0; i < passable_max_lateral; ++i) {
          offsets.push_back(inset + (width - 2.0 * inset) * i / (passable_max_lateral - 1));
        }
        if (offsets.size() > 2 && preferred > offsets.front() && preferred < offsets.back()) {
          *std::min_element(offsets.begin() + 1, offsets.end() - 1, [&](double a, double b) {
              return std::abs(a - preferred) < std::abs(b - preferred);
            }) = preferred;
        }
      }
    }
    RCLCPP_INFO(node_->get_logger(),
      "中心线 %zu 横截面原宽 %.2f m，检查宽 %.2f m，横向候选 %zu 个",
      section.line + 1, raw_range->high - raw_range->low, width, offsets.size());
    std::sort(offsets.begin(), offsets.end(), [&](double a, double b) {
      return std::abs(range.low + a) < std::abs(range.low + b);
    });

    nav_msgs::msg::Path lateral_path;
    lateral_path.header.frame_id = "map";
    lateral_path.header.stamp = node_->now();
    nav_msgs::msg::Path selected_pose;
    selected_pose.header = lateral_path.header;
    const Point normal = leftNormal(tangent);
    std::string blocked;
    for (const double along : offsets) {
      if (check.expired()) {
        return passageFailure("通过性检查超时");
      }
      const Point center = reference.point + (range.low + along) * normal;
      geometry_msgs::msg::PoseStamped pose;
      pose.header = lateral_path.header;
      pose.pose.position.x = center.x();
      pose.pose.position.y = center.y();
      pose.pose.orientation.z = std::sin(0.5 * reference.yaw);
      pose.pose.orientation.w = std::cos(0.5 * reference.yaw);
      lateral_path.poses.push_back(pose);

      const auto body = rectangleAt(center, reference.yaw, car_length, car_width);
      if (!shapeBlocked(check, polygonCorners(body), blocked)) {
        selected_pose.poses.push_back(pose);
        publishBody(body, static_cast<float>(car_path_rect_r), static_cast<float>(car_path_rect_g),
          static_cast<float>(car_path_rect_b));
        break;
      }
      if (check.pose_checks > passable_max_poses || check.cell_queries > passable_max_cells || check.expired()) {
        return passageFailure(blocked);
      }
    }
    points_publisher_->publish(lateral_path);
    plan_publisher_->publish(selected_pose);
    if (selected_pose.poses.empty()) {
      return passageFailure("横截面上没有可容纳汽车的横向位置，最近失败原因：" + blocked);
    }
  }
  RCLCPP_INFO(node_->get_logger(), "中心线策略 %s，全部 %zu 个方向均找到可容纳汽车的位置",
    strategy.c_str(), sections.size());
  return true;
}
