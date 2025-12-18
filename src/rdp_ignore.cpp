#include "rdp_ignore.hpp"
#include <string>

RdpIgnoreNode::RdpIgnoreNode() :rclcpp::Node("rdp_ignore") //node
{
	declare_parameter<std::string>("input_topic", "/rdp_ignore_dist");
	declare_parameter<std::string>("output_topic", "out_rdp_ignore");
	
	const std::string input_topic = get_parameter("input_topic").as_string();
	const std::string output_topic = get_parameter("output_topic").as_string();

	RCLCPP_INFO(this->get_logger(), "rdp_ignore node started. input_topic='%s', output_topic='%s', queue_size=%d",
	input_topic.c_str(), output_topic.c_str(), 10);
}