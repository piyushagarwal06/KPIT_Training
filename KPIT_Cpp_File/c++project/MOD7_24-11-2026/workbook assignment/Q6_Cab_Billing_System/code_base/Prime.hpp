#ifndef PRIME_HPP
#define PRIME_HPP

#include "Cab.hpp"

class Prime : public Cab
{
public:
    Prime(double distance, double travelTime, double waitingTime);

    double fare() const override;
    std::string cabType() const override;

private:
    static constexpr double BASE_FARE = 80.0;
    static constexpr double RATE_PER_KM = 20.0;
    static constexpr double RATE_PER_MINUTE = 2.0;
    static constexpr double WAITING_RATE_PER_MINUTE = 3.0;
};

#endif
