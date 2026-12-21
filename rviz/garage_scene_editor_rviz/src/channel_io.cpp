#include "channel_io.hpp"

#include <QFile>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QSaveFile>
#include <cmath>
#include <stdexcept>

namespace garage_scene_editor_rviz {
namespace {
Path parsePoints(const QJsonValue& value) {
  if (!value.isArray()) throw std::invalid_argument("坐标列表必须是数组");
  Path points;
  for (const auto item : value.toArray()) {
    const auto pair = item.toArray();
    if (pair.size() != 2 || !pair[0].isDouble() || !pair[1].isDouble())
      throw std::invalid_argument("坐标须为两个数值 [x,y]");
    points.emplace_back(pair[0].toDouble(), pair[1].toDouble());
  }
  return points;
}

void validateLine(const Path& line) {
  if (line.size() < 2) throw std::invalid_argument("每条中心线至少需要两个点");
  for (Point p : line)
    if (!std::isfinite(p.x) || !std::isfinite(p.y))
      throw std::invalid_argument("中心线坐标必须为有限值");
}

QJsonArray encode(const Path& path) {
  QJsonArray array;
  for (Point p : path) array.append(QJsonArray{p.x, p.y});
  return array;
}
}  // namespace

Channel readChannel(const std::filesystem::path& file) {
  QFile input(QString::fromStdString(file.string()));
  if (!input.open(QIODevice::ReadOnly)) throw std::runtime_error(input.errorString().toStdString());
  QJsonParseError error;
  const auto doc = QJsonDocument::fromJson(input.readAll(), &error);
  if (error.error != QJsonParseError::NoError)
    throw std::invalid_argument("JSON 解析失败: " + error.errorString().toStdString());
  const auto obj = doc.object();
  if (!obj["boundary"].isArray() || !obj["centerlines"].isArray())
    throw std::invalid_argument("缺少 boundary 或 centerlines 数组");
  Channel channel{validRing(parsePoints(obj["boundary"])), {}};
  for (const auto line : obj["centerlines"].toArray()) {
    channel.centerlines.push_back(parsePoints(line));
    validateLine(channel.centerlines.back());
  }
  return channel;
}

void writeChannel(const std::filesystem::path& file, const Channel& channel) {
  const auto boundary = validRing(channel.boundary);
  QJsonArray lines;
  for (const auto& line : channel.centerlines) {
    validateLine(line);
    lines.append(encode(line));
  }
  QJsonObject obj{{"boundary", encode(boundary)}, {"centerlines", lines}};
  const auto data = QJsonDocument(obj).toJson();
  QSaveFile output(QString::fromStdString(file.string()));
  if (!output.open(QIODevice::WriteOnly) || output.write(data) != data.size() || !output.commit())
    throw std::runtime_error(output.errorString().toStdString());
}
}  // namespace garage_scene_editor_rviz
