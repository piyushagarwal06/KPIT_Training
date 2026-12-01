#ifndef DOMESTICCONSUMER_HPP
#define DOMESTICCONSUMER_HPP

#include <string>

#include "Consumer.hpp"

class DomesticConsumer : public Consumer
{
public:
    DomesticConsumer(int consumerId, const std::string& consumerName, double unitsConsumed);

    double bill() const override;
    std::string category() const override;

private:
    static constexpr double FIXED_CHARGE = 50.0;
    static constexpr double SLAB_1_LIMIT = 100.0;
    static constexpr double SLAB_2_LIMIT = 300.0;
    static constexpr double RATE_1 = 3.50;
    static constexpr double RATE_2 = 4.50;
    static constexpr double RATE_3 = 6.00;
};

#endif
