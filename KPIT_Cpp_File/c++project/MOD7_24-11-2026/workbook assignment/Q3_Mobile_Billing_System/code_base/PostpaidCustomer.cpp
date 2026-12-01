#include "PostpaidCustomer.hpp"

PostpaidCustomer::PostpaidCustomer(int customerId, const std::string& customerName, double monthlyRental)
    : Customer(customerId, customerName), m_billedAmount(monthlyRental)
{
}

bool PostpaidCustomer::makeCall(int minutes)
{
    if (minutes <= 0)
    {
        return false;
    }
    m_billedAmount += minutes * CALL_RATE_PER_MINUTE;
    logCall(minutes);
    return true;
}

bool PostpaidCustomer::pay(double amount)
{
    if (amount <= 0.0)
    {
        return false;
    }
    m_billedAmount -= amount;
    if (m_billedAmount < 0.0)
    {
        m_billedAmount = 0.0;
    }
    return true;
}

double PostpaidCustomer::creditBalance() const
{
    return 0.0;
}

double PostpaidCustomer::outstanding() const
{
    return m_billedAmount;
}

std::string PostpaidCustomer::planType() const
{
    return "Postpaid";
}
