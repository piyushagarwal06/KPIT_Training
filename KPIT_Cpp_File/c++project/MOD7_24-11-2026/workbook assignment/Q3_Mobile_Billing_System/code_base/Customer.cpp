#include "Customer.hpp"

#include <iostream>

Customer::Customer(int customerId, const std::string& customerName)
    : m_customerId(customerId), m_customerName(customerName), m_callDuration(0)
{
}

int Customer::customerId() const
{
    return m_customerId;
}

std::string Customer::customerName() const
{
    return m_customerName;
}

int Customer::callDuration() const
{
    return m_callDuration;
}

void Customer::logCall(int minutes)
{
    m_callDuration += minutes;
}

void Customer::display() const
{
    std::cout << planType() << " [" << m_customerId << "] " << m_customerName
              << " | talk time " << m_callDuration << " min"
              << " | balance " << creditBalance()
              << " | outstanding " << outstanding() << std::endl;
}
