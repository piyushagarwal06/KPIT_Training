#ifndef ACCOUNT_HPP
#define ACCOUNT_HPP

#include <string>

class Account
{
public:
    Account(int accountId, const std::string& holderName, double balance);
    virtual ~Account() = default;

    int accountId() const;
    std::string holderName() const;
    double balance() const;

    virtual bool credit(double amount) = 0;
    virtual bool debit(double amount) = 0;
    virtual double balanceEnquiry() const = 0;
    virtual std::string accountType() const = 0;
    virtual void display() const;

protected:
    void addToBalance(double amount);
    bool withdrawFromBalance(double amount);

private:
    int m_accountId;
    std::string m_holderName;
    double m_balance;
};

#endif
