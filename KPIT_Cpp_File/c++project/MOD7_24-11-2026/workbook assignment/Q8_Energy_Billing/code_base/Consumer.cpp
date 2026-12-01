#include "Consumer.hpp"

#include <iostream>

Consumer::Consumer(int consumerId, const std::string& consumerName, double unitsConsumed)
    : m_consumerId(consumerId), m_consumerName(consumerName), m_unitsConsumed(unitsConsumed)
{
}

int Consumer::consumerId() const
{
    return m_consumerId;
}

std::string Consumer::consumerName() const
{
    return m_consumerName;
}

double Consumer::unitsConsumed() const
{
    return m_unitsConsumed;
}

void Consumer::display() const
{
    std::cout << category() << " [" << m_consumerId << "] " << m_consumerName
              << " | units " << m_unitsConsumed
              << " | bill " << bill() << std::endl;
}
