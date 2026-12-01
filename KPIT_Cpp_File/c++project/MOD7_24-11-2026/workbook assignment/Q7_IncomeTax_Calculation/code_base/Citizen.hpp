#ifndef CITIZEN_HPP
#define CITIZEN_HPP

#include <string>

class Citizen
{
public:
    Citizen(const std::string& citizenName, double taxableIncome);
    virtual ~Citizen() = default;

    std::string citizenName() const;
    double taxableIncome() const;

    virtual double tax() const = 0;
    virtual std::string category() const = 0;
    virtual void display() const;

protected:
    static constexpr double HEALTH_AND_EDUCATION_CESS_RATE = 0.04;

private:
    std::string m_citizenName;
    double m_taxableIncome;
};

#endif
