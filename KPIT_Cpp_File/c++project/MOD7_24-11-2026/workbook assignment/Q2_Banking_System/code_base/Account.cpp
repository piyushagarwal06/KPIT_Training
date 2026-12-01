#include "Account.hpp"

#include <iostream>

Account::Account(int accountId, const std::string& holderName, double balance)
    : m_accountId(accountId), m_holderName(holderName), m_balance(balance)
{
}

int Account::accountId() const
{
    return m_accountId;
}

std::string Account::holderName() const
{
    return m_holderName;
}

double Account::balance() const
{
    return m_balance;
}

void Account::addToBalance(double amount)
{
    m_balance += amount;
}

bool Account::withdrawFromBalance(double amount)
{
    if (amount > m_balance)
    {
        return false;
    }
    m_balance -= amount;
    return true;
}

void Account::display() const
{
    std::cout << accountType() << " [" << m_accountId << "] " << m_holderName
              << " | balance " << m_balance
              << " | enquiry " << balanceEnquiry() << std::endl;
}
