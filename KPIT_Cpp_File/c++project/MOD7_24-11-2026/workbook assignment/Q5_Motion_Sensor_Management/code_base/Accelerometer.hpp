#ifndef ACCELEROMETER_HPP
#define ACCELEROMETER_HPP

#include "IMUSensor.hpp"

class Accelerometer : public IMUSensor
{
public:
    Accelerometer(double x, double y, double z);

    std::string sensorName() const override;
    std::string unit() const override;

    bool isFreeFall() const;

private:
    static constexpr double FREE_FALL_THRESHOLD = 0.1;
};

#endif
