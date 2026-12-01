#include "Citizen.hpp"

#include <iostream>

Citizen::Citizen(const std::string& citizenName, double taxableIncome)
    : m_citizenName(citizenName), m_taxableIncome(taxableIncome)
{
}

std::string Citizen::citizenName() const
{
    return m_citizenName;
}

double Citizen::taxableIncome() const
{
    return m_taxableIncome;
}

void Citizen::display() const
{
    std::cout << category() << " | " << m_citizenName
              << " | taxable income " << m_taxableIncome
              << " | tax payable " << tax() << std::endl;
}
