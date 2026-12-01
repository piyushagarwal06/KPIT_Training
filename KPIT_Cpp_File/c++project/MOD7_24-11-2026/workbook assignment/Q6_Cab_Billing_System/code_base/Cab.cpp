#include "Cab.hpp"

#include <iostream>

Cab::Cab(double distance, double travelTime, double waitingTime)
    : m_distance(distance), m_travelTime(travelTime), m_waitingTime(waitingTime)
{
}

double Cab::distance() const
{
    return m_distance;
}

double Cab::travelTime() const
{
    return m_travelTime;
}

double Cab::waitingTime() const
{
    return m_waitingTime;
}

void Cab::display() const
{
    std::cout << cabType() << " | distance " << m_distance << " km"
              << " | travel " << m_travelTime << " min"
              << " | waiting " << m_waitingTime << " min"
              << " | fare " << fare() << std::endl;
}
