#include "Gyroscope.hpp"

Gyroscope::Gyroscope(double x, double y, double z)
    : IMUSensor(x, y, z)
{
}

std::string Gyroscope::sensorName() const
{
    return "Gyroscope";
}

std::string Gyroscope::unit() const
{
    return "deg/s";
}

double Gyroscope::angularRate() const
{
    return magnitude();
}
