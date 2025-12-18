#include <rclcpp/rclcpp.hpp>

naamespace rdp_ignore_dist
{
	class RdpIgnoreNode : public rclcpp::Node {
	public:
  	RdpIgnoreNode();

	private:
		using RdpIgnoreCommand = rdp_msgs::msg::ObstacleIgnoreCommand.msg;
	};

		// parameter
		std::string rcv_ignore_dist_;
		uint8_t rcv_ignore_dist_qos_size_;
	
		rcldpp::Subscription<RdpIgnoreCommand>::obstacle_ignore_cmd_sub_;
		RdpIgnoreCommand rdp_ignore_cmd_;

		// function 
		
		void receive_rdp_ignore_dist(const rdp_msgs::msg::Frame::ConstSharedPtr msg);
		
}