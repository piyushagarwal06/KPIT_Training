#ifndef MINI_HPP
#define MINI_HPP

#include "Cab.hpp"

class Mini : public Cab
{
public:
    Mini(double distance, double travelTime, double waitingTime);

    double fare() const override;
    std::string cabType() const override;

private:
    static constexpr double BASE_FARE = 30.0;
    static constexpr double RATE_PER_KM = 10.0;
    static constexpr double RATE_PER_MINUTE = 1.0;
    static constexpr double WAITING_RATE_PER_MINUTE = 1.5;
};

#endif
