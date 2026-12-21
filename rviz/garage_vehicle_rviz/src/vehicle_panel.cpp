#include "vehicle_panel.hpp"
#include "vehicle_tool.hpp"

#include <cmath>
#ifdef GARAGE_HUMBLE_NAV2_120
#include <dlfcn.h>
#endif

#include <QButtonGroup>
#include <QCheckBox>
#include <QDoubleSpinBox>
#include <QDockWidget>
#include <QMainWindow>
#include <QHBoxLayout>
#include <QLabel>
#include <QListWidget>
#include <QPainter>
#include <QPushButton>
#include <QSignalBlocker>
#include <QTimer>
#include <QVBoxLayout>

#include "pluginlib/class_list_macros.hpp"
#include "rviz_common/display_context.hpp"
#include "rviz_common/tool_manager.hpp"

namespace garage_vehicle_rviz
{
namespace
{
constexpr auto kTool = "garage_vehicle_rviz/VehicleTool";
constexpr auto kInfo = "/car_information";
constexpr auto kAll = "/car_information_all";

QIcon swatch(bool follow)
{
  QPixmap pixmap(14, 14);
  pixmap.fill(Qt::transparent);
  QPainter painter(&pixmap);
  painter.setRenderHint(QPainter::Antialiasing);
  painter.setPen(Qt::NoPen);
  painter.setBrush(QColor(follow ? "#e86216" : "#0088bd"));
  painter.drawEllipse(1, 1, 12, 12);
  return QIcon(pixmap);
}

QDoubleSpinBox * dimension(double value)
{
  auto * box = new QDoubleSpinBox;
  box->setRange(0.1, 30.0);
  box->setSingleStep(0.1);
  box->setDecimals(1);
  box->setValue(value);
  box->setSuffix(" m");
  return box;
}
}  // namespace

VehiclePanel::VehiclePanel(QWidget * parent)
: rviz_common::Panel(parent)
{
  auto * layout = new QVBoxLayout(this);
  setMinimumWidth(288);
  layout->setContentsMargins(12, 12, 12, 12);
  layout->setSpacing(9);
  auto row = [layout]() {
      auto * line = new QHBoxLayout;
      line->setSpacing(6);
      layout->addLayout(line);
      return line;
    };
  layout->addWidget(new QLabel("<b>新车发布话题</b>　可同时勾选"));
  information_ = new QCheckBox(kInfo);
  information_->setChecked(true);
  all_ = new QCheckBox(kAll);
  layout->addWidget(information_);
  layout->addWidget(all_);

  auto * mode = row();
  auto * group = new QButtonGroup(this);
  fixed_ = new QPushButton(swatch(false), "静态 · 固定");
  follow_ = new QPushButton(swatch(true), "动态 · 跟随");
  fixed_->setToolTip("保持 map 中的位置和朝向");
  follow_->setToolTip("保持相对于 base_link 的位姿，跟随机器人平移和转动");
  for (auto * button : {fixed_, follow_}) {
    button->setCheckable(true);
    button->setMinimumHeight(30);
    button->setStyleSheet("QPushButton:checked {background:#d9ecf7;color:#103854;"
      "border:1px solid #2876a2;border-radius:3px;padding:3px;font-weight:bold;}");
    group->addButton(button);
    mode->addWidget(button);
  }
  fixed_->setChecked(true);
  auto * size = row();
  length_ = dimension(4.5);
  width_ = dimension(1.8);
  size->addWidget(new QLabel("长"));
  size->addWidget(length_, 1);
  size->addWidget(new QLabel("宽"));
  size->addWidget(width_, 1);

  auto * tools = row();
  place_ = new QPushButton("＋ 放置车辆");
  choose_ = new QPushButton("选择车辆");
  for (auto * button : {place_, choose_}) {
    button->setCheckable(true);
    button->setMinimumHeight(32);
    button->setStyleSheet("QPushButton:checked {background:#166a9d;color:white;"
      "border:1px solid #115780;border-radius:3px;padding:4px;}");
    tools->addWidget(button);
  }
  hint_ = new QLabel("点击「放置车辆」，再单击地图。");
  hint_->setWordWrap(true);
  hint_->setMinimumHeight(2 * hint_->fontMetrics().lineSpacing());
  layout->addWidget(hint_);
  summary_ = new QLabel("已发布 0 辆");
  layout->addWidget(summary_);
  list_ = new QListWidget;
  list_->setAlternatingRowColors(true);
  list_->setMinimumHeight(144);
  list_->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
  list_->setTextElideMode(Qt::ElideRight);
  list_->setStyleSheet("QListWidget::item {padding:7px 2px;}");
  layout->addWidget(list_, 1);
  auto * actions = row();
  remove_ = new QPushButton("删除选中");
  clear_ = new QPushButton("全部删除");
  remove_->setMinimumHeight(32);
  clear_->setMinimumHeight(32);
  remove_->setEnabled(false);
  clear_->setEnabled(false);
  actions->addWidget(remove_);
  actions->addWidget(clear_);

  connect(place_, &QPushButton::clicked, this, [this]() {switchMode(true);});
  connect(choose_, &QPushButton::clicked, this, [this]() {switchMode(false);});
  for (auto * box : {information_, all_}) {
    connect(box, &QCheckBox::toggled, this, &VehiclePanel::updateMode);
  }
  connect(list_, &QListWidget::currentRowChanged, this, [this](int index) {
      // 不在列表的鼠标事件中删除正在点击的条目。
      selected_ = index < 0 ? 0 : list_->item(index)->data(Qt::UserRole).toInt();
      remove_->setEnabled(selected_ != 0);
      publish();
    });
  connect(remove_, &QPushButton::clicked, this, [this]() {
      cars_.remove(selected_);
      select(0);
    });
  connect(clear_, &QPushButton::clicked, this, [this]() {
      cars_.clear();
      select(0);
    });
}

void VehiclePanel::onInitialize()
{
#ifdef GARAGE_HUMBLE_NAV2_120
  // 镜像中的 Nav2 1.1.20 面板卸载后，RViz 主节点仍持有它的反馈订阅弱引用。
  // 仅保留已加载的库到进程退出，保证 CallbackGroup 析构时其虚表仍有效。
  if (void * nav = dlopen("libnav2_rviz_plugins.so", RTLD_LAZY | RTLD_NOLOAD | RTLD_NODELETE)) {
    dlclose(nav);
  }
#endif
  // 发布器与专用节点在插件卸载前一起销毁，避免 RViz 主节点残留插件的回调。
  const auto rviz = getDisplayContext()->getRosNodeAbstraction().lock();
  rclcpp::NodeOptions options;
  options.context(rviz->get_raw_node()->get_node_base_interface()->get_context())
    .use_global_arguments(false).start_parameter_services(false).start_parameter_event_publisher(false);
  node_ = std::make_shared<rclcpp::Node>("garage_vehicle_rviz", options);
  const auto qos = rclcpp::QoS(1).reliable().durability_volatile();
  information_pub_ = node_->create_publisher<Cars>(kInfo, qos);
  all_pub_ = node_->create_publisher<Cars>(kAll, qos);
  markers_pub_ = node_->create_publisher<Markers>("/garage_vehicle_rviz/markers", rclcpp::QoS(5));
  auto * manager = getDisplayContext()->getToolManager();
  connect(manager, &rviz_common::ToolManager::toolAdded, this, &VehiclePanel::bindTool);
  connect(manager, &rviz_common::ToolManager::toolChanged, this, &VehiclePanel::updateMode);
  for (int i = 0; i < manager->numTools(); ++i) {bindTool(manager->getTool(i));}

  auto * timer = new QTimer(this);
  connect(timer, &QTimer::timeout, this, [this]() {
      if (!cars_.items().empty()) {publish();}
    });
  timer->start(100);
}

void VehiclePanel::load(const rviz_common::Config & config)
{
  rviz_common::Panel::load(config);
  // 首次添加面板时停靠在右边。用户保存配置后由 RViz 自己恢复停靠位置。
  bool right = false;
  if (config.mapGetBool("Start on right", &right) && right) {
    QTimer::singleShot(0, this, [this]() {
        auto * dock = qobject_cast<QDockWidget *>(parentWidget());
        auto * main = qobject_cast<QMainWindow *>(window());
        if (dock && main && main->dockWidgetArea(dock) == Qt::LeftDockWidgetArea) {
          main->addDockWidget(Qt::RightDockWidgetArea, dock);
          dock->show();
          main->resizeDocks({dock}, {560}, Qt::Vertical);
        }
      });
  }
}

VehiclePanel::~VehiclePanel()
{
  if (markers_pub_ && rclcpp::ok(node_->get_node_base_interface()->get_context())) {
    cars_.clear();
    try {
      send(cars_.nextFrame({}, Stamp{}, 0));
    } catch (const std::exception & e) {
      RCLCPP_WARN(node_->get_logger(), "退出时清除车辆失败: %s", e.what());
    }
  }
}

void VehiclePanel::bindTool(rviz_common::Tool * tool)
{
  auto * vehicle_tool = qobject_cast<VehicleTool *>(tool);
  if (!vehicle_tool || vehicle_tool == tool_) {return;}
  tool_ = vehicle_tool;
  connect(tool_, &VehicleTool::picked, this, &VehiclePanel::pick);
}

void VehiclePanel::switchMode(bool place)
{
  auto * manager = getDisplayContext()->getToolManager();
  if (!tool_) {bindTool(manager->addTool(kTool));}
  if (!tool_) {
    hint_->setText("无法加载 VehicleTool，请检查插件安装。");
    return;
  }
  const bool exit = manager->getCurrentTool() == tool_ && placing_ == place;
  placing_ = place;
  manager->setCurrentTool(exit ? manager->getDefaultTool() : tool_.data());
  updateMode();
}

void VehiclePanel::updateMode()
{
  const bool active = tool_ && getDisplayContext()->getToolManager()->getCurrentTool() == tool_;
  const bool has_topic = information_->isChecked() || all_->isChecked();
  place_->setEnabled(has_topic);
  place_->setChecked(active && placing_);
  choose_->setChecked(active && !placing_);
  if (!has_topic && (!active || placing_)) {
    hint_->setText("放车前请至少勾选一个话题。");
  } else if (!active) {
    hint_->setText("点击「放置车辆」，再单击地图。");
  } else if (placing_) {
    hint_->setText("点空地放车，拖动定车头。点车选中，右键退出。");
  } else {
    hint_->setText("点击车身或下方列表选车，右键退出。");
  }
}

std::optional<Pose> VehiclePanel::robotPose(Stamp & stamp) const
{
  stamp = getDisplayContext()->getClock()->now();
  try {
    const auto transformer = getDisplayContext()->getFrameManager()->getTransformer();
    if (!transformer) {return {};}
    const auto tf = transformer->lookupTransform("map", "base_link", tf2::TimePointZero);
    const auto & p = tf.transform.translation;
    const auto & q = tf.transform.rotation;
    const double yaw = std::atan2(2 * (q.w * q.z + q.x * q.y), 1 - 2 * (q.y * q.y + q.z * q.z));
    if (!std::isfinite(p.x) || !std::isfinite(p.y) || !std::isfinite(yaw)) {return {};}
    // Gazebo 的 TF 使用仿真时钟，即使 RViz 本身用的是墙钟。
    if (tf.header.stamp.sec != 0 || tf.header.stamp.nanosec != 0) {stamp = tf.header.stamp;}
    return Pose{p.x, p.y, yaw};
  } catch (const tf2::TransformException &) {
    return {};
  }
}

void VehiclePanel::pick(double x, double y, double yaw, bool directed, bool force_add)
{
  Stamp stamp;
  const auto base = robotPose(stamp);
  const auto hit = cars_.hit(x, y, base);
  if (!placing_ || (hit && !force_add)) {
    select(hit);
    return;
  }
  const Options options{information_->isChecked(), all_->isChecked(), follow_->isChecked(),
    length_->value(), width_->value()};
  if (!options.information && !options.all) {updateMode(); return;}
  if (options.follow && !base) {
    hint_->setText("缺少 map ← base_link 变换，未放置跟随车。");
    return;
  }
  if (!directed) {
    // 单击时与机器人纵轴平行，前车朝向机器人，后车与机器人同向。
    yaw = base ? base->yaw + (base->toLocal({x, y, 0}).x >= 0 ? M_PI : 0.0) : 0.0;
  }
  select(cars_.add(options, {x, y, yaw}, base));
  updateMode();
}

void VehiclePanel::select(int id)
{
  selected_ = id;
  QSignalBlocker blocker(list_);
  list_->clear();
  for (const auto & car : cars_.items()) {
    const auto & opt = car.options;
    const auto topic = opt.information && opt.all ? "两个话题" : (opt.all ? kAll : kInfo);
    const int number = list_->count() + 1;
    auto * item = new QListWidgetItem(swatch(opt.follow),
        QString("#%1   %2   %3").arg(number).arg(opt.follow ? "跟随" : "固定").arg(topic), list_);
    item->setData(Qt::UserRole, car.id);
    item->setToolTip(QString("%1 × %2 m　%3").arg(opt.length).arg(opt.width).arg(topic));
    if (car.id == selected_) {list_->setCurrentItem(item);}
  }
  remove_->setEnabled(id != 0);
  clear_->setEnabled(!cars_.items().empty());
  publish();
}

void VehiclePanel::publish()
{
  Stamp stamp;
  if (!rclcpp::ok(node_->get_node_base_interface()->get_context())) {return;}
  const auto base = robotPose(stamp);
  const auto frame = cars_.nextFrame(base, stamp, selected_);
  send(frame);
  QString text = QString("已发布 %1 辆").arg(cars_.items().size() - frame.paused);
  if (frame.paused) {text += QString("　%1 辆等待 TF").arg(frame.paused);}
  if (selected_) {text += QString("　已选 #%1").arg(list_->currentRow() + 1);}
  summary_->setText(text);
}

void VehiclePanel::send(const Frame & frame)
{
  if (frame.send_information) {information_pub_->publish(frame.information);}
  if (frame.send_all) {all_pub_->publish(frame.all);}
  if (!frame.markers.markers.empty()) {markers_pub_->publish(frame.markers);}
}
}  // namespace garage_vehicle_rviz

PLUGINLIB_EXPORT_CLASS(garage_vehicle_rviz::VehiclePanel, rviz_common::Panel)
