#include "CreditAccount.hpp"

#include <iostream>

CreditAccount::CreditAccount(int accountId, const std::string& holderName, double balance, double creditLimit)
    : Account(accountId, holderName, balance), m_creditLimit(creditLimit), m_outstanding(0.0)
{
}

bool CreditAccount::credit(double amount)
{
    if (amount <= 0.0)
    {
        return false;
    }
    double paid = amount;
    if (paid > m_outstanding)
    {
        paid = m_outstanding;
    }
    m_outstanding -= paid;
    addToBalance(amount - paid);
    return true;
}

bool CreditAccount::debit(double amount)
{
    if (amount <= 0.0 || m_outstanding + amount > m_creditLimit)
    {
        return false;
    }
    m_outstanding += amount;
    return true;
}

double CreditAccount::balanceEnquiry() const
{
    return m_creditLimit - m_outstanding;
}

std::string CreditAccount::accountType() const
{
    return "Credit";
}

double CreditAccount::outstanding() const
{
    return m_outstanding;
}

void CreditAccount::display() const
{
    Account::display();
    std::cout << "  credit limit " << m_creditLimit
              << " | outstanding " << m_outstanding
              << " | available " << balanceEnquiry() << std::endl;
}
