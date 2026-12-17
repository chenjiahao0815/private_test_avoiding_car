#include "robot_avoidance/robot_avoidance_node.hpp"

#include "garage_road_model/polygon_processor.hpp"

#include <algorithm>
#include <cmath>
#include <limits>
#include <vector>

using robot_avoidance::lateralSamples;
using robot_avoidance::PathSample;
using robot_avoidance::polygonCorners;
using robot_avoidance::rectangleAt;

namespace
{

using Point = Eigen::Vector2d;

std::vector<Eigen::Vector2d> convexHull(std::vector<Eigen::Vector2d> points)
{
  std::sort(points.begin(), points.end(), [](const Eigen::Vector2d & a, const Eigen::Vector2d & b) {
      return a.x() < b.x() || (a.x() == b.x() && a.y() < b.y());
    });
  points.erase(
    std::unique(points.begin(), points.end(), [](const Eigen::Vector2d & a, const Eigen::Vector2d & b) {
      return (a - b).norm() < 1e-9;
    }),
    points.end());
  if (points.size() < 3) {
    return points;
  }
  auto turn = [](const Eigen::Vector2d & origin, const Eigen::Vector2d & a, const Eigen::Vector2d & b) {
      return (a.x() - origin.x()) * (b.y() - origin.y()) - (a.y() - origin.y()) * (b.x() - origin.x());
    };
  std::vector<Eigen::Vector2d> lower;
  std::vector<Eigen::Vector2d> upper;
  for (const auto & point : points) {
    while (lower.size() >= 2 && turn(lower[lower.size() - 2], lower.back(), point) <= 0.0) {
      lower.pop_back();
    }
    lower.push_back(point);
  }
  for (int i = static_cast<int>(points.size()) - 1; i >= 0; --i) {
    const auto & point = points[static_cast<size_t>(i)];
    while (upper.size() >= 2 && turn(upper[upper.size() - 2], upper.back(), point) <= 0.0) {
      upper.pop_back();
    }
    upper.push_back(point);
  }
  lower.pop_back();
  upper.pop_back();
  lower.insert(lower.end(), upper.begin(), upper.end());
  return lower;
}

// 凸多边形外扩 radius。顶点取相邻外偏边的交点，结果包住半径为 radius 的圆角外扩。
std::vector<Eigen::Vector2d> offsetConvex(const std::vector<Eigen::Vector2d> & hull, double radius)
{
  if (radius <= 1e-9 || hull.size() < 3) {
    return hull;
  }
  std::vector<Eigen::Vector2d> expanded;
  const size_t count = hull.size();
  for (size_t i = 0; i < count; ++i) {
    const Eigen::Vector2d incoming = hull[i] - hull[(i + count - 1) % count];
    const Eigen::Vector2d outgoing = hull[(i + 1) % count] - hull[i];
    const double incoming_length = incoming.norm();
    const double outgoing_length = outgoing.norm();
    if (incoming_length < 1e-9 || outgoing_length < 1e-9) {
      continue;
    }
    const Eigen::Vector2d incoming_normal(incoming.y() / incoming_length, -incoming.x() / incoming_length);
    const Eigen::Vector2d outgoing_normal(outgoing.y() / outgoing_length, -outgoing.x() / outgoing_length);
    const double denom = 1.0 + incoming_normal.dot(outgoing_normal);
    if (denom < 1e-6) {
      expanded.push_back(hull[i] + radius * incoming_normal);
      expanded.push_back(hull[i] + radius * outgoing_normal);
      continue;
    }
    expanded.push_back(hull[i] + (radius / denom) * (incoming_normal + outgoing_normal));
  }
  return expanded.size() >= 3 ? convexHull(std::move(expanded)) : hull;
}

std::vector<Point> sweptShape(
  const std::vector<Point> & first, const std::vector<Point> & second,
  double yaw_change, double half_diagonal)
{
  auto sweep = first;
  sweep.insert(sweep.end(), second.begin(), second.end());
  // 两端矩形的凸包再外扩车角旋转产生的最大弓高。
  const double bulge = half_diagonal * (1.0 - std::cos(0.5 * yaw_change));
  return offsetConvex(convexHull(std::move(sweep)), bulge);
}

}  // namespace

// 没有中心线时，沿道路侧边生成偏移路径，检查车身和相邻位姿之间的扫掠区域。
bool RobotAvoidanceNode::checkSidePassage(
  robot_avoidance::PassageCheck & check,
  const std::vector<garage_road_model::RoadModelData> & models,
  int corridor_index, double car_length, double car_width)
{
  bool saw_candidate = false;
  const double half_diag = 0.5 * std::hypot(car_length, car_width);
  const double yaw_limit = check.resolution / std::max(half_diag, check.resolution);
  const double travel_limit = std::min(car_length / 4.0, check.resolution);

  std::string match_reason;
  const int model_index = matchRoadModel(corridor_index, models, match_reason);
  if (model_index < 0) {
    return passageFailure(match_reason);
  }
  const auto & model = models[static_cast<size_t>(model_index)];
  if (model.side_a.samples.size() < 2 || model.side_b.samples.size() < 2) {
    return passageFailure("道路采样为空");
  }
  garage_road_model::RoadModelQuery query(model);
  const auto nearest = query.nearestSide(check.robot_point, nearest_side_search_radius);
  if (nearest.status != garage_road_model::QueryStatus::Ok) {
    return passageFailure(nearest.reason.empty() ? "近侧边不明确" : nearest.reason);
  }

  const auto & side = nearest.side == garage_road_model::SideId::A ? model.side_a : model.side_b;
  const double side_begin = side.samples.empty() ? 0.0 : side.samples.front().s;
  const double side_end = side.samples.empty() ? 0.0 : side.samples.back().s;
  const double original_s = nearest.s;
  garage_road_model::CrossSection section;
  double section_s = original_s;
  bool section_ready = false;
  for (double delta : {0.0, -0.2, 0.2, -0.4, 0.4}) {
    const double candidate_s = std::clamp(original_s + delta, side_begin, side_end);
    section = query.localCrossSection(nearest.side, candidate_s, check.corridor);
    if (section.status == garage_road_model::QueryStatus::Ok) {
      section_s = candidate_s;
      section_ready = true;
      break;
    }
  }
  if (!section_ready) {
    return passageFailure(section.reason.empty() ? "横截面求不出来" : section.reason);
  }
  const auto side_pose = query.evaluateSide(nearest.side, section_s);
  const auto inward = query.inwardNormal(nearest.side, section_s, check.corridor);
  if (side_pose.status != garage_road_model::QueryStatus::Ok || inward.status != garage_road_model::QueryStatus::Ok ||
    side_pose.corner)
  {
    return passageFailure(side_pose.corner ? "尖角处没有可用横截面" : "横截面处的侧边方向不可用");
  }

  const double half_window = std::max(0.5, car_path_extend_max + car_length + (check.car_point - check.robot_point).norm());
  const auto car_on_side = query.projectOnSide(nearest.side, check.car_point, section_s, half_window);
  if (car_on_side.status != garage_road_model::QueryStatus::Ok) {
    return passageFailure(car_on_side.reason.empty() ? "车辆无法关联到同一侧边路段" : car_on_side.reason);
  }
  if (car_on_side.distance > std::max(section.width + 1.0, out_of_rect_max_dis)) {
    return passageFailure("车辆离当前侧边路段过远");
  }

  const Eigen::Vector2d across = section.far_point - section.near_point;
  const double width = across.norm();
  const auto alongs = lateralSamples(width, car_width, search_points_resolution, passable_max_lateral);
  if (alongs.empty()) {
    return passageFailure("横截面不足以容纳车宽或横向采样超过预算");
  }

  nav_msgs::msg::Path lateral_path;
  lateral_path.header.frame_id = "map";
  lateral_path.header.stamp = node_->now();
  for (size_t lateral = 0; lateral < alongs.size(); ++lateral) {
    if (check.expired()) {
      return passageFailure("通过性检查超时");
    }
    const double along = alongs[lateral];
    const Eigen::Vector2d center = section.near_point + (along / width) * across;
    const double offset = (center - side_pose.position).dot(inward.direction);
    geometry_msgs::msg::PoseStamped lateral_pose;
    lateral_pose.pose.position.x = center.x();
    lateral_pose.pose.position.y = center.y();
    lateral_path.poses.push_back(lateral_pose);

    const double s_pad = car_path_extend_max + car_length;
    const double window_begin = std::max(
      side_begin, std::min(section_s, std::min(car_on_side.s, original_s)) - s_pad);
    const double window_end = std::min(
      side_end, std::max(section_s, std::max(car_on_side.s, original_s)) + s_pad);
    std::vector<PathSample> curve;
    bool curve_ok = true;
    std::string curve_reason;
    const double step = std::min(0.05, check.resolution);
    for (double s = window_begin; s <= window_end + 1e-6; s += step) {
      if (check.expired()) {
        return passageFailure("通过性检查超时");
      }
      const double clamped = std::min(s, window_end);
      const auto pose = query.evaluateSide(nearest.side, clamped);
      const auto normal = query.inwardNormal(nearest.side, clamped, check.corridor);
      if (pose.status != garage_road_model::QueryStatus::Ok || pose.corner ||
        normal.status != garage_road_model::QueryStatus::Ok)
      {
        if (!curve.empty() && curve.front().side_s <= section_s && section_s <= curve.back().side_s) {
          break;
        }
        curve.clear();
        continue;
      }
      PathSample sample;
      sample.side_s = clamped;
      sample.point = pose.position + offset * normal.direction;
      if (!curve.empty()) {
        const Eigen::Vector2d delta = sample.point - curve.back().point;
        if (delta.norm() < 1e-4) {
          continue;
        }
        if (curve.size() >= 2) {
          const Eigen::Vector2d previous = curve.back().point - curve[curve.size() - 2].point;
          if (previous.dot(delta) < 0.0) {
            curve_ok = false;
            curve_reason = "候选路径折返";
            break;
          }
        }
        sample.path_s = curve.back().path_s + delta.norm();
        sample.yaw = std::atan2(delta.y(), delta.x());
        curve.back().yaw = sample.yaw;
      }
      curve.push_back(sample);
    }
    const bool covers_robot = curve.size() >= 2 &&
      curve.front().side_s <= section_s && section_s <= curve.back().side_s;
    const bool covers_car = covers_robot &&
      curve.front().side_s <= car_on_side.s && car_on_side.s <= curve.back().side_s;
    if (!curve_ok || !covers_car) {
      if (curve_reason.empty()) {
        curve_reason = covers_robot ? "尖角把车辆和机器人分到不同平滑段" : "机器人投影落在尖角，第一版丢弃";
      }
      RCLCPP_INFO(node_->get_logger(), "丢弃横向候选 %zu：%s", lateral, curve_reason.c_str());
      continue;
    }
    for (size_t i = 0; i + 1 < curve.size() && curve_ok; ++i) {
      if (i % 16 == 0 && check.expired()) {
        return passageFailure("通过性检查超时");
      }
      for (size_t j = i + 2; j + 1 < curve.size(); ++j) {
        if (garage_road_model::segmentsIntersect(
            curve[i].point, curve[i + 1].point, curve[j].point, curve[j + 1].point))
        {
          curve_ok = false;
          break;
        }
      }
    }
    if (!curve_ok) {
      RCLCPP_INFO(node_->get_logger(), "丢弃横向候选 %zu：候选路径自交", lateral);
      continue;
    }

    auto lengthAt = [&](double side_s) {
        size_t upper = 1;
        while (upper + 1 < curve.size() && curve[upper].side_s < side_s) {
          ++upper;
        }
        const auto & left = curve[upper - 1];
        const auto & right = curve[upper];
        const double span_s = right.side_s - left.side_s;
        const double ratio = span_s < 1e-9 ? 0.0 : std::clamp((side_s - left.side_s) / span_s, 0.0, 1.0);
        return left.path_s + ratio * (right.path_s - left.path_s);
      };
    auto sampleAt = [&](double path_s) {
        size_t upper = 1;
        while (upper + 1 < curve.size() && curve[upper].path_s < path_s) {
          ++upper;
        }
        const auto & left = curve[upper - 1];
        const auto & right = curve[upper];
        const double span_s = right.path_s - left.path_s;
        const double ratio = span_s < 1e-9 ? 0.0 : std::clamp((path_s - left.path_s) / span_s, 0.0, 1.0);
        PathSample sample;
        sample.side_s = left.side_s + ratio * (right.side_s - left.side_s);
        sample.path_s = path_s;
        sample.point = (1.0 - ratio) * left.point + ratio * right.point;
        const double dyaw = std::atan2(std::sin(right.yaw - left.yaw), std::cos(right.yaw - left.yaw));
        sample.yaw = left.yaw + ratio * dyaw;
        return sample;
      };
    const double robot_path_s = lengthAt(section_s);
    const double original_path_s = lengthAt(std::clamp(original_s, curve.front().side_s, curve.back().side_s));
    const double car_path_s = lengthAt(std::clamp(car_on_side.s, curve.front().side_s, curve.back().side_s));
    const bool car_higher = car_path_s >= robot_path_s;
    const double port_away = car_higher ? robot_path_s - curve.front().path_s : curve.back().path_s - robot_path_s;
    double extend_to_car = std::abs(car_path_s - robot_path_s) - 0.5 * car_length - short_side_offset;
    double extend_away = port_away - 0.5 * car_length - short_side_offset;
    if (extend_to_car > 0.0) {
      extend_to_car = std::min(car_path_extend_max, extend_to_car);
    }
    if (extend_away > 0.0) {
      extend_away = std::min(car_path_extend_max, extend_away);
    }
    double low = robot_path_s - (car_higher ? extend_away : extend_to_car);
    double high = robot_path_s + (car_higher ? extend_to_car : extend_away);
    low = std::min(low, std::min(robot_path_s, original_path_s));
    high = std::max(high, std::max(robot_path_s, original_path_s));
    if (low < curve.front().path_s - 1e-4 || high > curve.back().path_s + 1e-4 ||
      low > robot_path_s || high < robot_path_s || high - low < 1e-3)
    {
      RCLCPP_INFO(node_->get_logger(), "丢弃横向候选 %zu：检查区间退化或被端口截断", lateral);
      continue;
    }
    saw_candidate = true;

    std::vector<PathSample> check_samples;
    check_samples.push_back(sampleAt(low));
    check_samples.push_back(sampleAt(high));
    for (size_t i = 0; i + 1 < curve.size(); ++i) {
      if (check.expired()) {
        return passageFailure("通过性检查超时");
      }
      if (curve[i + 1].path_s < low || curve[i].path_s > high) {
        continue;
      }
      const double seg_low = std::max(low, curve[i].path_s);
      const double seg_high = std::min(high, curve[i + 1].path_s);
      const double segment = std::max(0.0, seg_high - seg_low);
      const double full = std::max(1e-9, curve[i + 1].path_s - curve[i].path_s);
      const double dyaw = std::abs(std::atan2(
          std::sin(curve[i + 1].yaw - curve[i].yaw), std::cos(curve[i + 1].yaw - curve[i].yaw)));
      const double yaw_span = dyaw * segment / full;
      const int pieces = std::max(
        1, static_cast<int>(std::ceil(std::max(segment / travel_limit, yaw_span / yaw_limit))));
      for (int piece = 0; piece <= pieces; ++piece) {
        const double path_s = seg_low + segment * static_cast<double>(piece) / static_cast<double>(pieces);
        check_samples.push_back(sampleAt(path_s));
      }
    }
    std::sort(check_samples.begin(), check_samples.end(), [](const PathSample & lhs, const PathSample & rhs) {
        return lhs.path_s < rhs.path_s;
      });
    check_samples.erase(
      std::unique(check_samples.begin(), check_samples.end(), [](const PathSample & lhs, const PathSample & rhs) {
        return std::abs(lhs.path_s - rhs.path_s) < 1e-4;
      }),
      check_samples.end());

    int checked = 0;
    double covered_low = std::numeric_limits<double>::infinity();
    double covered_high = -covered_low;
    std::vector<Eigen::Vector2d> previous_shape;
    double previous_yaw = 0.0;
    std::string blocked;
    bool candidate_ok = true;
    for (const auto & sample : check_samples) {
      if (check.expired()) {
        return passageFailure("通过性检查超时");
      }
      if (sample.path_s < low - 1e-4 || sample.path_s > high + 1e-4) {
        continue;
      }
      const auto body = rectangleAt(sample.point, sample.yaw, car_length, car_width);
      const auto shape = polygonCorners(body);
      if (!previous_shape.empty()) {
        const double dyaw = std::abs(std::atan2(
            std::sin(sample.yaw - previous_yaw), std::cos(sample.yaw - previous_yaw)));
        const auto hull = sweptShape(previous_shape, shape, dyaw, half_diag);
        if (shapeBlocked(check, hull, blocked)) {
          publishBody(robot_avoidance::toPolygon(hull), 1.F, 0.F, 0.F);
          candidate_ok = false;
          break;
        }
      }
      if (shapeBlocked(check, shape, blocked)) {
        publishBody(body, 1.F, 0.F, 0.F);
        candidate_ok = false;
        break;
      }
      ++checked;
      covered_low = std::min(covered_low, sample.path_s);
      covered_high = std::max(covered_high, sample.path_s);
      previous_yaw = sample.yaw;
      previous_shape = shape;
    }
    if (blocked.find("预算") != std::string::npos || blocked.find("超时") != std::string::npos) {
      return passageFailure(blocked);
    }
    if (!candidate_ok || checked == 0 || covered_low > low + 1e-3 || covered_high + 1e-3 < high) {
      RCLCPP_INFO(
        node_->get_logger(), "横向候选 %zu 不可通过：%s，实际检查 %d 个位姿，覆盖 [%.3f, %.3f]，要求 [%.3f, %.3f]",
        lateral, blocked.empty() ? "检查未覆盖完整区间" : blocked.c_str(),
        checked, covered_low, covered_high, low, high);
      continue;
    }
    publishBody(
      rectangleAt(check_samples.front().point, check_samples.front().yaw, car_length, car_width),
      static_cast<float>(car_path_rect_r), static_cast<float>(car_path_rect_g), static_cast<float>(car_path_rect_b));
    nav_msgs::msg::Path path;
    path.header.frame_id = "map";
    path.header.stamp = node_->now();
    for (const auto & sample : check_samples) {
      geometry_msgs::msg::PoseStamped pose;
      pose.pose.position.x = sample.point.x();
      pose.pose.position.y = sample.point.y();
      pose.pose.orientation.z = std::sin(0.5 * sample.yaw);
      pose.pose.orientation.w = std::cos(0.5 * sample.yaw);
      path.poses.push_back(pose);
    }
    plan_publisher_->publish(path);
    points_publisher_->publish(lateral_path);
    RCLCPP_INFO(
      node_->get_logger(), "找到可通过路径，横向候选 %zu，偏移 %.3f，检查 %d 个位姿、%d 个新栅格",
      lateral, offset, checked, check.cell_queries);
    return true;
  }
  points_publisher_->publish(lateral_path);
  if (!saw_candidate) {
    RCLCPP_INFO(node_->get_logger(), "未找到可通过路径：候选在端口、尖角或退化区间被丢弃");
  } else {
    RCLCPP_INFO(node_->get_logger(), "未找到可通过路径");
  }
  return false;
}
