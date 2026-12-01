#include "PrepaidCustomer.hpp"

PrepaidCustomer::PrepaidCustomer(int customerId, const std::string& customerName, double balance)
    : Customer(customerId, customerName), m_balance(balance)
{
}

bool PrepaidCustomer::makeCall(int minutes)
{
    const double cost = minutes * CALL_RATE_PER_MINUTE;
    if (minutes <= 0 || cost > m_balance)
    {
        return false;
    }
    m_balance -= cost;
    logCall(minutes);
    return true;
}

bool PrepaidCustomer::pay(double amount)
{
    if (amount <= 0.0)
    {
        return false;
    }
    m_balance += amount;
    return true;
}

double PrepaidCustomer::creditBalance() const
{
    return m_balance;
}

double PrepaidCustomer::outstanding() const
{
    return 0.0;
}

std::string PrepaidCustomer::planType() const
{
    return "Prepaid";
}
