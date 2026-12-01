#include "Magnetometer.hpp"

#include <cmath>

Magnetometer::Magnetometer(double x, double y, double z)
    : IMUSensor(x, y, z)
{
}

std::string Magnetometer::sensorName() const
{
    return "Magnetometer";
}

std::string Magnetometer::unit() const
{
    return "uT";
}

double Magnetometer::headingDegrees() const
{
    return std::atan2(y(), x()) * RADIANS_TO_DEGREES;
}
