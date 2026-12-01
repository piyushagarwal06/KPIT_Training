#ifndef SAVINGSACCOUNT_HPP
#define SAVINGSACCOUNT_HPP

#include <string>

#include "Account.hpp"

class SavingsAccount : public Account
{
public:
    SavingsAccount(int accountId, const std::string& holderName, double balance);

    bool credit(double amount) override;
    bool debit(double amount) override;
    double balanceEnquiry() const override;
    std::string accountType() const override;

private:
    static constexpr double MINIMUM_BALANCE = 1000.0;
    static constexpr double INTEREST_RATE = 0.04;
};

#endif
