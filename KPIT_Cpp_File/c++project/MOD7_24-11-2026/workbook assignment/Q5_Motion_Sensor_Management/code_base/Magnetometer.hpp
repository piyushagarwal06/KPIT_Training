#ifndef MAGNETOMETER_HPP
#define MAGNETOMETER_HPP

#include "IMUSensor.hpp"

class Magnetometer : public IMUSensor
{
public:
    Magnetometer(double x, double y, double z);

    std::string sensorName() const override;
    std::string unit() const override;

    double headingDegrees() const;

private:
    static constexpr double RADIANS_TO_DEGREES = 57.29577951308232;
};

#endif
