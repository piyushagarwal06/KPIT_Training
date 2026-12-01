#include <iomanip>
#include <iostream>
#include <memory>
#include <vector>

#include "Cab.hpp"
#include "Mini.hpp"
#include "Prime.hpp"
#include "Sedan.hpp"

int main()
{
    const double distance = 14.5;
    const double travelTime = 38.0;
    const double waitingTime = 6.0;

    std::vector<std::unique_ptr<Cab>> rides;
    rides.push_back(std::make_unique<Mini>(distance, travelTime, waitingTime));
    rides.push_back(std::make_unique<Sedan>(distance, travelTime, waitingTime));
    rides.push_back(std::make_unique<Prime>(distance, travelTime, waitingTime));

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Cab billing for one trip" << std::endl;

    double cheapest = 0.0;
    for (const std::unique_ptr<Cab>& ride : rides)
    {
        ride->display();
        if (cheapest == 0.0 || ride->fare() < cheapest)
        {
            cheapest = ride->fare();
        }
    }
    std::cout << "Lowest fare: " << cheapest << std::endl;

    return 0;
}
