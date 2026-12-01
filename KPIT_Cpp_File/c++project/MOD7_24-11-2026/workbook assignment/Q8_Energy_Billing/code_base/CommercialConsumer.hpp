#ifndef COMMERCIALCONSUMER_HPP
#define COMMERCIALCONSUMER_HPP

#include <string>

#include "Consumer.hpp"

class CommercialConsumer : public Consumer
{
public:
    CommercialConsumer(int consumerId, const std::string& consumerName, double unitsConsumed);

    double bill() const override;
    std::string category() const override;

private:
    static constexpr double FIXED_CHARGE = 150.0;
    static constexpr double SLAB_1_LIMIT = 200.0;
    static constexpr double SLAB_2_LIMIT = 500.0;
    static constexpr double RATE_1 = 6.00;
    static constexpr double RATE_2 = 7.50;
    static constexpr double RATE_3 = 9.00;
};

#endif
