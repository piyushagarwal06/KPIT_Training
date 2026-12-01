#include "CommercialConsumer.hpp"

CommercialConsumer::CommercialConsumer(int consumerId, const std::string& consumerName, double unitsConsumed)
    : Consumer(consumerId, consumerName, unitsConsumed)
{
}

double CommercialConsumer::bill() const
{
    const double units = unitsConsumed();
    double amount = FIXED_CHARGE;

    if (units <= SLAB_1_LIMIT)
    {
        return amount + units * RATE_1;
    }
    amount += SLAB_1_LIMIT * RATE_1;

    if (units <= SLAB_2_LIMIT)
    {
        return amount + (units - SLAB_1_LIMIT) * RATE_2;
    }
    amount += (SLAB_2_LIMIT - SLAB_1_LIMIT) * RATE_2;

    return amount + (units - SLAB_2_LIMIT) * RATE_3;
}

std::string CommercialConsumer::category() const
{
    return "Commercial";
}
