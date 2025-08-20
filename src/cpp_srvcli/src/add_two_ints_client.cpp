//
// Created by sharpeii on 14/08/25.
//

#include <chrono>
#include <cinttypes>
#include <memory>

#include "rclcpp/rclcpp.hpp"
#include "tutorial_interfaces/srv/add_three_ints.hpp"

using AddThreeInts = tutorial_interfaces::srv::AddThreeInts;

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    auto node = rclcpp::Node::make_shared("add_three_ints_client");
    auto client = node->create_client<AddThreeInts>("add_three_ints");
    while (!client->wait_for_service(std::chrono::seconds(1))) {
        if (!rclcpp::ok()) {
            RCLCPP_ERROR(node->get_logger(), "client interrupted while waiting for service to appear.");
            return 1;
        }
        RCLCPP_INFO(node->get_logger(), "waiting for service to appear...");
    }
    auto request = std::make_shared<AddThreeInts::Request>();
    request->a = 41;
    request->b = 1;
    request->c = 1;
    auto result_future = client->async_send_request(request);
    // waits for the result
    if (rclcpp::spin_until_future_complete(node, result_future) !=
      rclcpp::FutureReturnCode::SUCCESS)
    {
        RCLCPP_ERROR(node->get_logger(), "service call failed :(");
        client->remove_pending_request(result_future);
        return 1;
    }
    auto result = result_future.get();
    RCLCPP_INFO(
      node->get_logger(), "result of %" PRId64 " + %" PRId64 " + %" PRId64 " = %" PRId64,
      request->a, request->b, request->c, result->sum);
    rclcpp::shutdown();
    return 0;
}