#ifndef PREPAIDCUSTOMER_HPP
#define PREPAIDCUSTOMER_HPP

#include <string>

#include "Customer.hpp"

class PrepaidCustomer : public Customer
{
public:
    PrepaidCustomer(int customerId, const std::string& customerName, double balance);

    bool makeCall(int minutes) override;
    bool pay(double amount) override;
    double creditBalance() const override;
    double outstanding() const override;
    std::string planType() const override;

private:
    static constexpr double CALL_RATE_PER_MINUTE = 0.90;
    double m_balance;
};

#endif
