#include "garage_navigator/target_vehicle.hpp"

#include <algorithm>
#include <cmath>

#include "rclcpp/clock.hpp"

namespace garage_utils_pkg
{
namespace
{
constexpr double observation_window = 1.0;  // seconds
constexpr double position_noise = 0.30;     // metres
constexpr double max_speed = 5.0;           // m/s, local garage association gate

std::optional<double> bodyHeading(const TargetVehicle::Car & car)
{
  const auto & q = car.pose.pose.orientation;
  const double norm = q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w;
  if (!std::isfinite(norm) || norm < 1e-6) {return {};}
  return std::atan2(2.0 * (q.w * q.z + q.x * q.y), norm - 2.0 * (q.y * q.y + q.z * q.z));
}

std::optional<double> mapMotion(const TargetVehicle::Car & car)
{
  const auto & v = car.speed.twist.linear;
  if (car.speed.header.frame_id == "map" && std::isfinite(v.x) && std::isfinite(v.y) &&
    std::hypot(v.x, v.y) > 0.3)
  {
    return std::atan2(v.y, v.x);
  }
  return {};
}

bool similarDimension(double value, double previous)
{
  return std::isfinite(value) && value > 0.0 &&
    (!(previous > 0.0) || std::abs(value - previous) <= std::max(0.4, 0.3 * previous));
}
}  // namespace

void TargetVehicle::reset(const Car & seed, rclcpp::Time now)
{
  car_ = seed;
  started_at_ = now.seconds();
  const auto & seed_stamp = seed.pose.header.stamp;
  const double stamp = seed_stamp.sec + seed_stamp.nanosec * 1e-9;
  confirmed_at_ = stamp > 0.0 && stamp <= started_at_ ? stamp : started_at_;
  motion_anchor_ = seed.pose.pose.position;
  heading_ = mapMotion(seed);
  if (!heading_) {heading_ = bodyHeading(seed);}
}

bool TargetVehicle::update(const capella_ros_msg::msg::CarDetectArray & observations,
  rclcpp::Time now, int64_t publication_ns)
{
  const auto & last = car_.pose.pose.position;
  const Car * match = nullptr;
  double matched_at = 0.0;
  std::optional<double> matched_heading;
  if ((!car_.pose.header.frame_id.empty() && car_.pose.header.frame_id != "map") ||
    !std::isfinite(last.x) || !std::isfinite(last.y)) {return false;}
  for (const auto & candidate : observations.results) {
    const auto & stamp = candidate.pose.header.stamp;
    if (stamp.sec < 0 || stamp.nanosec >= 1000000000U) {continue;}
    double at = stamp.sec + stamp.nanosec * 1e-9;
    if (at == 0.0 && publication_ns > 0) {
      // 无 pose 时间戳时按 DDS 发布时刻算年龄，不能将积压帧当成刚刚观测。
      at = now.seconds() - (rclcpp::Clock(RCL_SYSTEM_TIME).now().nanoseconds() - publication_ns) * 1e-9;
    }
    const double age = now.seconds() - at;
    if (candidate.pose.header.frame_id != "map" || at < started_at_ || at <= confirmed_at_ ||
      age < -0.05 || age > observation_window ||
      !similarDimension(candidate.size.x, car_.size.x) || !similarDimension(candidate.size.y, car_.size.y))
    {
      continue;
    }
    const auto & p = candidate.pose.pose.position;
    const double dt = std::min(at - confirmed_at_, observation_window);
    if (!std::isfinite(p.x) || !std::isfinite(p.y) ||
      std::hypot(p.x - last.x, p.y - last.y) > position_noise + max_speed * dt)
    {
      continue;
    }
    // 小于定位噪声的位移不估计方向。可用的 map 速度优先于可能翻转的框朝向。
    const double dx = p.x - motion_anchor_.x, dy = p.y - motion_anchor_.y;
    const bool moved = std::hypot(dx, dy) >= position_noise;
    const double heading_tolerance = std::min(1.70, 0.65 + 1.5 * dt);
    auto direction = mapMotion(candidate);
    if (!direction) {direction = bodyHeading(candidate);}
    if (heading_ && ((direction && std::cos(*direction - *heading_) < std::cos(heading_tolerance)) ||
      (moved && dx * std::cos(*heading_) + dy * std::sin(*heading_) < -0.5 * position_noise)))
    {
      continue;
    }
    if (moved && direction && dx * std::cos(*direction) + dy * std::sin(*direction) < -0.5 * position_noise) {
      continue;
    }
    if (!heading_ && (!direction || !moved)) {continue;}
    if (!direction && !moved) {continue;}
    if (match) {return false;}  // 两辆车都可能是原目标，保留上次确认值。
    match = &candidate;
    matched_at = at;
    matched_heading = moved ? std::optional<double>(std::atan2(dy, dx)) : heading_;
    if (!matched_heading) {matched_heading = direction;}
  }
  if (!match) {return false;}
  car_ = *match;
  confirmed_at_ = matched_at;
  heading_ = matched_heading;
  const auto body_yaw = bodyHeading(car_);
  if (!body_yaw || std::cos(*body_yaw - *heading_) < 0.0) {
    // 框朝向无效或正反翻转，用已经确认的地图运动方向给 Find 一致的 yaw。
    auto & q = car_.pose.pose.orientation;
    q.x = q.y = 0.0;
    q.z = std::sin(*heading_ * 0.5);
    q.w = std::cos(*heading_ * 0.5);
  }
  if (std::hypot(car_.pose.pose.position.x - motion_anchor_.x,
    car_.pose.pose.position.y - motion_anchor_.y) >= position_noise)
  {
    motion_anchor_ = car_.pose.pose.position;
  }
  return true;
}
}  // namespace garage_utils_pkg
