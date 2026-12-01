#include "Trainee.hpp"

Trainee::Trainee(int empId, const std::string& empName, double stipend, int trainingMonths)
    : Employee(empId, empName, stipend), m_stipend(stipend), m_trainingMonths(trainingMonths)
{
}

double Trainee::payroll() const
{
    return m_stipend * m_trainingMonths;
}

double Trainee::appraisal() const
{
    return m_stipend * TRAINEE_HIKE_RATE;
}

std::string Trainee::designation() const
{
    return "Trainee";
}
