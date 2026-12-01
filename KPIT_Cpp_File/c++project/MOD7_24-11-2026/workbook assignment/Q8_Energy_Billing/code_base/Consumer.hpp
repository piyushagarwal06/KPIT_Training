#ifndef CONSUMER_HPP
#define CONSUMER_HPP

#include <string>

class Consumer
{
public:
    Consumer(int consumerId, const std::string& consumerName, double unitsConsumed);
    virtual ~Consumer() = default;

    int consumerId() const;
    std::string consumerName() const;
    double unitsConsumed() const;

    virtual double bill() const = 0;
    virtual std::string category() const = 0;
    virtual void display() const;

private:
    int m_consumerId;
    std::string m_consumerName;
    double m_unitsConsumed;
};

#endif
