#ifndef REGULARCITIZEN_HPP
#define REGULARCITIZEN_HPP

#include <string>

#include "Citizen.hpp"

class RegularCitizen : public Citizen
{
public:
    RegularCitizen(const std::string& citizenName, double taxableIncome);

    double tax() const override;
    std::string category() const override;

private:
    static constexpr double EXEMPTION_LIMIT = 250000.0;
    static constexpr double SLAB_1_LIMIT = 500000.0;
    static constexpr double SLAB_2_LIMIT = 1000000.0;
    static constexpr double RATE_1 = 0.05;
    static constexpr double RATE_2 = 0.20;
    static constexpr double RATE_3 = 0.30;
};

#endif
