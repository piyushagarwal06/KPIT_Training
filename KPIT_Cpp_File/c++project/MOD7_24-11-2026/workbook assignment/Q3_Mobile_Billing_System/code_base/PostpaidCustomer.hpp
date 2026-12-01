#ifndef POSTPAIDCUSTOMER_HPP
#define POSTPAIDCUSTOMER_HPP

#include <string>

#include "Customer.hpp"

class PostpaidCustomer : public Customer
{
public:
    PostpaidCustomer(int customerId, const std::string& customerName, double monthlyRental);

    bool makeCall(int minutes) override;
    bool pay(double amount) override;
    double creditBalance() const override;
    double outstanding() const override;
    std::string planType() const override;

private:
    static constexpr double CALL_RATE_PER_MINUTE = 1.20;
    double m_billedAmount;
};

#endif
