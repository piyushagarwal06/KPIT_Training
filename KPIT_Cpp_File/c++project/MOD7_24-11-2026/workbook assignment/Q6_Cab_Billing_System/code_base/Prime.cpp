#include "Prime.hpp"

Prime::Prime(double distance, double travelTime, double waitingTime)
    : Cab(distance, travelTime, waitingTime)
{
}

double Prime::fare() const
{
    return BASE_FARE + distance() * RATE_PER_KM + travelTime() * RATE_PER_MINUTE
           + waitingTime() * WAITING_RATE_PER_MINUTE;
}

std::string Prime::cabType() const
{
    return "Prime";
}
