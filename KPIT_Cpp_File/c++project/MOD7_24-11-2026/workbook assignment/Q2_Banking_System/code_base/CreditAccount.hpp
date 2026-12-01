#ifndef CREDITACCOUNT_HPP
#define CREDITACCOUNT_HPP

#include <string>

#include "Account.hpp"

class CreditAccount : public Account
{
public:
    CreditAccount(int accountId, const std::string& holderName, double balance, double creditLimit);

    bool credit(double amount) override;
    bool debit(double amount) override;
    double balanceEnquiry() const override;
    std::string accountType() const override;
    void display() const override;

    double outstanding() const;

private:
    double m_creditLimit;
    double m_outstanding;
};

#endif
