#include <iomanip>
#include <iostream>
#include <memory>
#include <vector>

#include "Customer.hpp"
#include "PostpaidCustomer.hpp"
#include "PrepaidCustomer.hpp"

int main()
{
    std::vector<std::unique_ptr<Customer>> customers;
    customers.push_back(std::make_unique<PrepaidCustomer>(7001, "Anita Rao", 200.0));
    customers.push_back(std::make_unique<PostpaidCustomer>(7002, "Vikram Shah", 399.0));

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Mobile billing operations" << std::endl;

    std::cout << "Prepaid call 30 min -> "
              << (customers[0]->makeCall(30) ? "connected" : "rejected") << std::endl;
    std::cout << "Prepaid call 300 min -> "
              << (customers[0]->makeCall(300) ? "connected" : "rejected") << std::endl;
    std::cout << "Prepaid recharge 100.00 -> "
              << (customers[0]->pay(100.0) ? "accepted" : "rejected") << std::endl;

    std::cout << "Postpaid call 45 min -> "
              << (customers[1]->makeCall(45) ? "connected" : "rejected") << std::endl;
    std::cout << "Postpaid bill payment 200.00 -> "
              << (customers[1]->pay(200.0) ? "accepted" : "rejected") << std::endl;

    std::cout << "Customer summary" << std::endl;
    for (const std::unique_ptr<Customer>& customer : customers)
    {
        customer->display();
    }

    return 0;
}
