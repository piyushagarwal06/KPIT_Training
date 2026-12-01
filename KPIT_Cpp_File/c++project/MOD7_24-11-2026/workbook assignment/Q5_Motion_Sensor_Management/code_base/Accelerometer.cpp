#include "Accelerometer.hpp"

Accelerometer::Accelerometer(double x, double y, double z)
    : IMUSensor(x, y, z)
{
}

std::string Accelerometer::sensorName() const
{
    return "Accelerometer";
}

std::string Accelerometer::unit() const
{
    return "g";
}

bool Accelerometer::isFreeFall() const
{
    return magnitude() < FREE_FALL_THRESHOLD;
}
