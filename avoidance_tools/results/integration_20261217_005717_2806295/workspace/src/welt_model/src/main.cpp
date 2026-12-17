#include "welt_model/welt_model_node.hpp"

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<WeltModelNode>();
  node->run();
  rclcpp::shutdown();
  return 0;
}
