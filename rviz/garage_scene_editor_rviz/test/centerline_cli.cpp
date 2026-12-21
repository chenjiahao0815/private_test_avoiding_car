#include "centerline_generator.hpp"

#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <iostream>
#include <iterator>
#include <stdexcept>

using namespace garage_scene_editor_rviz;

namespace {
Path parse(const QJsonValue& value) {
  if (!value.isArray()) throw std::invalid_argument("expected points");
  Path points;
  for (const auto p : value.toArray()) {
    const auto xy = p.toArray();
    if (xy.size() != 2 || !xy[0].isDouble() || !xy[1].isDouble())
      throw std::invalid_argument("expected [x,y]");
    points.emplace_back(xy[0].toDouble(), xy[1].toDouble());
  }
  return points;
}
}  // namespace

int main() {
  const std::string input(std::istreambuf_iterator<char>(std::cin), {});
  GenerateResult result;
  try {
    const auto obj = QJsonDocument::fromJson(QByteArray::fromStdString(input)).object();
    GenerateOptions options;
    if (obj.contains("caps")) {
      const auto caps = parse(obj["caps"]);
      if (caps.size() != 2) throw std::invalid_argument("expected two caps");
      options.caps = CapPair{caps[0], caps[1]};
    }
    options.branches = obj["branches"].toBool(true);
    options.resolution = obj["resolution"].toDouble(options.resolution);
    options.sample_spacing = obj["sample_spacing"].toDouble(options.sample_spacing);
    result = generate(parse(obj["boundary"]), options);
  } catch (const std::exception& ex) {
    result.error = ex.what();
  }
  QJsonArray lines;
  for (const auto& path : result.lines) {
    QJsonArray line;
    for (Point p : path) line.append(QJsonArray{p.x, p.y});
    lines.append(line);
  }
  QJsonObject output{{"ok", result.ok},
                     {"error", QString::fromStdString(result.error)},
                     {"step", result.step},
                     {"lines", lines}};
  std::cout << QJsonDocument(output).toJson(QJsonDocument::Compact).constData() << '\n';
  return result.ok ? 0 : 1;
}
