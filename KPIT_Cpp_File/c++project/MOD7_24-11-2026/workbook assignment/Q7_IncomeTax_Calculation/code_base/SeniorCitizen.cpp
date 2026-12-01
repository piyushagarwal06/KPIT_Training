#include "SeniorCitizen.hpp"

SeniorCitizen::SeniorCitizen(const std::string& citizenName, double taxableIncome)
    : Citizen(citizenName, taxableIncome)
{
}

double SeniorCitizen::tax() const
{
    const double income = taxableIncome();
    double taxAmount = 0.0;
    double balance = income;

    if (balance > SLAB_2_LIMIT)
    {
        taxAmount += (balance - SLAB_2_LIMIT) * RATE_3;
        balance = SLAB_2_LIMIT;
    }
    if (balance > SLAB_1_LIMIT)
    {
        taxAmount += (balance - SLAB_1_LIMIT) * RATE_2;
        balance = SLAB_1_LIMIT;
    }
    if (balance > EXEMPTION_LIMIT)
    {
        taxAmount += (balance - EXEMPTION_LIMIT) * RATE_1;
    }
    return taxAmount * (1.0 + HEALTH_AND_EDUCATION_CESS_RATE);
}

std::string SeniorCitizen::category() const
{
    return "Senior citizen";
}
