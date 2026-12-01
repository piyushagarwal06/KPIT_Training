#include <iomanip>
#include <iostream>
#include <memory>
#include <vector>

#include "CommercialConsumer.hpp"
#include "Consumer.hpp"
#include "DomesticConsumer.hpp"

int main()
{
    std::vector<std::unique_ptr<Consumer>> consumers;
    consumers.push_back(std::make_unique<DomesticConsumer>(9001, "Anita Rao", 240.0));
    consumers.push_back(std::make_unique<CommercialConsumer>(9002, "Vikram Traders", 640.0));
    consumers.push_back(std::make_unique<DomesticConsumer>(9003, "Meera Nair", 85.0));

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Energy billing" << std::endl;

    double totalBilling = 0.0;
    for (const std::unique_ptr<Consumer>& consumer : consumers)
    {
        consumer->display();
        totalBilling += consumer->bill();
    }
    std::cout << "Total billing: " << totalBilling << std::endl;

    return 0;
}
