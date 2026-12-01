#include "SavingsAccount.hpp"

SavingsAccount::SavingsAccount(int accountId, const std::string& holderName, double balance)
    : Account(accountId, holderName, balance)
{
}

bool SavingsAccount::credit(double amount)
{
    if (amount <= 0.0)
    {
        return false;
    }
    addToBalance(amount);
    return true;
}

bool SavingsAccount::debit(double amount)
{
    if (amount <= 0.0 || balance() - amount < MINIMUM_BALANCE)
    {
        return false;
    }
    return withdrawFromBalance(amount);
}

double SavingsAccount::balanceEnquiry() const
{
    return balance() * (1.0 + INTEREST_RATE);
}

std::string SavingsAccount::accountType() const
{
    return "Savings";
}
