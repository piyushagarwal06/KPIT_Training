#include "Mini.hpp"

Mini::Mini(double distance, double travelTime, double waitingTime)
    : Cab(distance, travelTime, waitingTime)
{
}

double Mini::fare() const
{
    return BASE_FARE + distance() * RATE_PER_KM + travelTime() * RATE_PER_MINUTE
           + waitingTime() * WAITING_RATE_PER_MINUTE;
}

std::string Mini::cabType() const
{
    return "Mini";
}
