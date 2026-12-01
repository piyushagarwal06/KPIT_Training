#include "Manager.hpp"

Manager::Manager(int empId, const std::string& empName, double salary, double bonus)
    : Employee(empId, empName, salary), m_bonus(bonus)
{
}

double Manager::payroll() const
{
    return salary() * (1.0 - PROVIDENT_FUND_RATE) + m_bonus;
}

double Manager::appraisal() const
{
    return salary() * MANAGER_HIKE_RATE;
}

std::string Manager::designation() const
{
    return "Manager";
}
