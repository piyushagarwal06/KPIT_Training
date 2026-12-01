#ifndef GYROSCOPE_HPP
#define GYROSCOPE_HPP

#include "IMUSensor.hpp"

class Gyroscope : public IMUSensor
{
public:
    Gyroscope(double x, double y, double z);

    std::string sensorName() const override;
    std::string unit() const override;

    double angularRate() const;
};

#endif
