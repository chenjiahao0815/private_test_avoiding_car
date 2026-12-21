#include <pluginlib/class_loader.hpp>
#include <rviz_common/panel.hpp>
#include <rviz_common/tool.hpp>
#include <QApplication>
#include <iostream>

// Run against the installed index, with no direct link to either plugin.
int main(int argc, char** argv) {
  QApplication app(argc, argv);
  pluginlib::ClassLoader<rviz_common::Panel> panels("rviz_common", "rviz_common::Panel");
  pluginlib::ClassLoader<rviz_common::Tool> tools("rviz_common", "rviz_common::Tool");
  std::vector<std::shared_ptr<rviz_common::Panel>> opened;
  std::vector<std::shared_ptr<rviz_common::Tool>> buttons;
  for (int i = 1; i < argc; ++i) {
    std::string name = argv[i];
    if (name.find("Panel") != std::string::npos)
      opened.push_back(panels.createSharedInstance(name));
    else
      buttons.push_back(tools.createSharedInstance(name));
    std::cout << "loaded " << name << std::endl;
  }
  return argc < 2;
}
