#include "scene_editor_panel.hpp"
#include "scene_editor_controller.hpp"
#include <rviz_common/display_context.hpp>
#include <rviz_common/tool_manager.hpp>
#include <rviz_common/tool.hpp>
#include <pluginlib/class_list_macros.hpp>
#include <QCheckBox>
#include <QComboBox>
#include <QDoubleSpinBox>
#include <QFileDialog>
#include <QFormLayout>
#include <QGroupBox>
#include <QLabel>
#include <QLineEdit>
#include <QListWidget>
#include <QPushButton>
#include <QScrollArea>
#include <QSpinBox>
#include <QVBoxLayout>

namespace garage_scene_editor_rviz {
namespace {
QLabel* label(QString text) {
  auto result = new QLabel(text);
  result->setWordWrap(true);
  result->setTextFormat(Qt::PlainText);
  result->setTextInteractionFlags(Qt::TextSelectableByMouse);
  return result;
}
QHBoxLayout* row(QFormLayout* form) {
  auto layout = new QHBoxLayout;
  form->addRow(layout);
  return layout;
}
template <class Action>
void button(QHBoxLayout* layout, QString title, QLabel* status, Action action) {
  auto b = new QPushButton(title);
  layout->addWidget(b);
  QObject::connect(b, &QPushButton::clicked, b, [status, action] {
    try {
      action();
    } catch (const std::exception& ex) {
      status->setText(ex.what());
    }
  });
}
}  // namespace
void SceneEditorPanel::useTool(QString name) {
  auto manager = getDisplayContext()->getToolManager();
  auto id = "garage_scene_editor_rviz/" + name;
  rviz_common::Tool* tool = nullptr;
  for (int i = 0; i < manager->numTools(); ++i)
    if (manager->getTool(i)->getClassId() == id) {
      tool = manager->getTool(i);
      break;
    }
  if (!tool) tool = manager->addTool(id);
  if (!tool) throw std::runtime_error("无法加载工具");
  manager->setCurrentTool(manager->getCurrentTool() == tool ? manager->getDefaultTool() : tool);
}
void SceneEditorPanel::onInitialize() {
  editor_ = SceneEditorController::acquire(getDisplayContext());
  auto c = editor_.get();
  auto outer = new QVBoxLayout(this);
  auto scroll = new QScrollArea;
  outer->addWidget(scroll);
  scroll->setWidgetResizable(true);
  auto content = new QWidget;
  scroll->setWidget(content);
  auto column = new QVBoxLayout(content);
  auto section = [column](QString title) {
    auto group = new QGroupBox(title);
    column->addWidget(group);
    auto form = new QFormLayout(group);
    form->setRowWrapPolicy(QFormLayout::WrapLongRows);
    return form;
  };
  auto map = section("地图障碍");
  auto state = label("Fixed Frame 请设为 map");
  auto file = label("");
  auto first = row(map);
  button(first, "选择底图 YAML", state, [=] {
    auto path = QFileDialog::getOpenFileName(this, "选择底图", {}, "地图 (*.yaml *.yml)");
    if (!path.isEmpty()) c->openMap(path);
  });
  button(first, "绘制障碍", state, [this] { useTool("ObstacleTool"); });
  map->addRow(file);
  const auto& settings = c->settings;
  auto mode = new QComboBox;
  mode->addItems({"Local", "SharedDirectory", "DockerCopy"});
  mode->setCurrentIndex(int(settings.transport.mode));
  map->addRow("传输模式", mode);
  auto host = new QLineEdit(QString::fromStdString(settings.transport.host_root.string()));
  host->setPlaceholderText("宿主机挂载根目录");
  auto remote = new QLineEdit(QString::fromStdString(settings.transport.container_root.string()));
  auto container = new QLineEdit(settings.transport.container);
  auto service = new QLineEdit(settings.service);
  map->addRow("共享根目录", host);
  map->addRow("容器目录", remote);
  map->addRow("容器名", container);
  map->addRow("加载服务", service);
  auto brush = new QSpinBox;
  brush->setRange(1, 501);
  brush->setSingleStep(2);
  brush->setValue(settings.brush);
  brush->setSuffix(" px");
  auto size = label("");
  auto tools = row(map);
  tools->addWidget(new QLabel("笔刷"));
  tools->addWidget(brush);
  tools->addWidget(size);
  auto immediate = new QCheckBox("松开立即应用");
  immediate->setChecked(settings.immediate);
  tools->addWidget(immediate);
  auto configure = [=] {
    auto& st = c->settings;
    st.brush = brush->value() | 1;
    st.immediate = immediate->isChecked();
    st.service = service->text().trimmed();
    auto& t = st.transport;
    t.mode = Mode(mode->currentIndex());
    t.host_root = host->text().toStdString();
    t.container_root = remote->text().toStdString();
    t.container = container->text().trimmed();
    host->setEnabled(t.mode == Mode::SharedDirectory);
    remote->setEnabled(t.mode != Mode::Local);
    container->setEnabled(t.mode == Mode::DockerCopy);
    size->setText(c->resolution() ? QString("%1 m").arg(st.brush * c->resolution()) : "— m");
  };
  connect(mode, qOverload<int>(&QComboBox::currentIndexChanged), this, configure);
  for (auto edit : {host, remote, container, service})
    connect(edit, &QLineEdit::textChanged, this, configure);
  connect(brush, qOverload<int>(&QSpinBox::valueChanged), this, configure);
  connect(brush, &QSpinBox::editingFinished, this, [=] { brush->setValue(c->settings.brush); });
  connect(immediate, &QCheckBox::toggled, this, configure);
  configure();
  auto actions = row(map);
  button(actions, "应用并加载", state, [c] { c->apply(); });
  button(actions, "取消传输", state, [c] { c->cancelTransfers(); });
  actions = row(map);
  button(actions, "撤销", state, [c] { c->undo(); });
  button(actions, "清空并恢复原图", state, [c] { c->restore(); });
  map->addRow(state);
  connect(c, &SceneEditorController::mapStatus, state, &QLabel::setText);

  auto lane = section("通道与中心线");
  auto info = label("仅预览 · 右键闭合通道，Backspace 回退，Esc 取消");
  auto list = new QListWidget;
  list->setMinimumHeight(84);
  lane->addRow(list);
  connect(list, &QListWidget::currentRowChanged, c, &SceneEditorController::select);
  auto update = [=] {
    QSignalBlocker guard(list);
    auto rows = c->rows();
    while (list->count() > rows.size()) delete list->takeItem(list->count() - 1);
    for (int i = 0; i < rows.size(); ++i) {
      if (i == list->count())
        list->addItem(rows[i]);
      else
        list->item(i)->setText(rows[i]);
    }
    list->setCurrentRow(c->selected());
    file->setText(c->baseFile().isEmpty() ? "未选择底图" : c->baseFile());
    size->setText(c->resolution() ? QString("%1 m").arg(c->settings.brush * c->resolution())
                                  : "— m");
  };
  connect(c, &SceneEditorController::changed, this, update);
  update();
  actions = row(lane);
  button(actions, "绘制通道", info, [this] { useTool("PolygonTool"); });
  button(actions, "删除选中", info, [c] { c->remove(false); });
  button(actions, "清空", info, [c] { c->remove(true); });
  actions = row(lane);
  button(actions, "导入通道.json", info, [=] {
    auto path = QFileDialog::getOpenFileName(this, "导入通道", {}, "JSON (*.json)");
    if (!path.isEmpty()) c->importLane(path);
  });
  button(actions, "导出通道.json", info, [=] {
    auto path = QFileDialog::getSaveFileName(this, "导出选中通道", "通道.json", "JSON (*.json)");
    if (!path.isEmpty()) c->exportLane(path);
  });
  auto step = new QDoubleSpinBox;
  step->setRange(.01, 2.);
  step->setSingleStep(.01);
  step->setValue(.08);
  step->setSuffix(" m");
  lane->addRow("栅格步长", step);
  auto branches = new QCheckBox("包含支路");
  branches->setChecked(true);
  actions = row(lane);
  actions->addWidget(branches);
  button(actions, "生成中心线", info, [=] {
    GenerateOptions options;
    options.resolution = step->value();
    options.branches = branches->isChecked();
    c->compute(options);
  });
  auto topic = [lane](QString title, QString name) {
    auto enabled = new QCheckBox(title);
    enabled->setChecked(true);
    auto field = new QLineEdit(name);
    QObject::connect(enabled, &QCheckBox::toggled, field, &QWidget::setEnabled);
    lane->addRow(enabled, field);
    return field;
  };
  auto polygons = topic("通道", "/garage_polygons");
  auto paths = topic("中心线", "/centerlines");
  auto send = [=](bool clear) {
    auto name = [](QLineEdit* edit) {
      if (!edit->isEnabled()) return QString{};
      auto text = edit->text().trimmed();
      if (!text.startsWith('/')) throw std::invalid_argument("请输入绝对话题名");
      return text;
    };
    c->publish(name(polygons), name(paths), clear);
  };
  actions = row(lane);
  button(actions, "发布全部通道", info, [=] { send(false); });
  button(actions, "清除所选话题", info, [=] { send(true); });
  lane->addRow(info);
  connect(c, &SceneEditorController::laneStatus, info, &QLabel::setText);
  column->addStretch();
}
}  // namespace garage_scene_editor_rviz
PLUGINLIB_EXPORT_CLASS(garage_scene_editor_rviz::SceneEditorPanel, rviz_common::Panel)
