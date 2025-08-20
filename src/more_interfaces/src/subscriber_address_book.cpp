//
// Created by sharpeii on 18/08/25.
//

#include <memory>

#include "rclcpp/rclcpp.hpp"
#include "more_interfaces/msg/address_book.hpp"

class AddressBookSubscriber : public rclcpp::Node {

public:
	AddressBookSubscriber() : Node("address_book_subscriber") {
		auto topic_callback =
		    [this] (more_interfaces::msg::AddressBook msg) -> void
		    {
		        RCLCPP_INFO(this->get_logger(), "Received contact: \n%s\n%s",
		            msg.first_name.c_str(), msg.last_name.c_str());
		    };
	    address_book_subscriber_ = this->create_subscription
	        <more_interfaces::msg::AddressBook>("address_book",
	            10,
	            topic_callback);
	}
private:
    rclcpp::Subscription<more_interfaces::msg::AddressBook>::SharedPtr address_book_subscriber_;
};

int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<AddressBookSubscriber>());
    rclcpp::shutdown();
    return 0;
}