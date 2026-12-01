#ifndef SEDAN_HPP
#define SEDAN_HPP

#include "Cab.hpp"

class Sedan : public Cab
{
public:
    Sedan(double distance, double travelTime, double waitingTime);

    double fare() const override;
    std::string cabType() const override;

private:
    static constexpr double BASE_FARE = 50.0;
    static constexpr double RATE_PER_KM = 14.0;
    static constexpr double RATE_PER_MINUTE = 1.5;
    static constexpr double WAITING_RATE_PER_MINUTE = 2.0;
};

#endif
