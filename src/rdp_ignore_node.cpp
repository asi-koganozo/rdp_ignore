#include "rdp_ignore.hpp"
#include <rclcpp/rclcpp.hpp>

int main(int argc, char ** argv)
{
	rclcpp::init(argc, argv);
	auto node = std::make_shared<RdpIgnoreNode>();				// create node
	rclcpp::spin(node);		// spin
	rclcpp::shutdown();
	return 0;
}