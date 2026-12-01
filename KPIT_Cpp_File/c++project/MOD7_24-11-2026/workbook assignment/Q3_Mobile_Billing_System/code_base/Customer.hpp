#ifndef CUSTOMER_HPP
#define CUSTOMER_HPP

#include <string>

class Customer
{
public:
    Customer(int customerId, const std::string& customerName);
    virtual ~Customer() = default;

    int customerId() const;
    std::string customerName() const;
    int callDuration() const;

    virtual bool makeCall(int minutes) = 0;
    virtual bool pay(double amount) = 0;
    virtual double creditBalance() const = 0;
    virtual double outstanding() const = 0;
    virtual std::string planType() const = 0;
    virtual void display() const;

protected:
    void logCall(int minutes);

private:
    int m_customerId;
    std::string m_customerName;
    int m_callDuration;
};

#endif
