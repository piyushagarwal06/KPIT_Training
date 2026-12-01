#include "Sedan.hpp"

Sedan::Sedan(double distance, double travelTime, double waitingTime)
    : Cab(distance, travelTime, waitingTime)
{
}

double Sedan::fare() const
{
    return BASE_FARE + distance() * RATE_PER_KM + travelTime() * RATE_PER_MINUTE
           + waitingTime() * WAITING_RATE_PER_MINUTE;
}

std::string Sedan::cabType() const
{
    return "Sedan";
}
