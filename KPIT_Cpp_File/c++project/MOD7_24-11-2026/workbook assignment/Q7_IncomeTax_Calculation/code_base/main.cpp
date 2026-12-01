#include <iomanip>
#include <iostream>
#include <memory>
#include <vector>

#include "Citizen.hpp"
#include "RegularCitizen.hpp"
#include "SeniorCitizen.hpp"

int main()
{
    std::vector<std::unique_ptr<Citizen>> citizens;
    citizens.push_back(std::make_unique<RegularCitizen>("Anita Rao", 850000.0));
    citizens.push_back(std::make_unique<SeniorCitizen>("Vikram Shah", 850000.0));
    citizens.push_back(std::make_unique<RegularCitizen>("Meera Nair", 1500000.0));

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Income tax computation" << std::endl;

    double totalTax = 0.0;
    for (const std::unique_ptr<Citizen>& citizen : citizens)
    {
        citizen->display();
        totalTax += citizen->tax();
    }
    std::cout << "Total tax collected: " << totalTax << std::endl;

    return 0;
}
