#include "Engineer.hpp"

Engineer::Engineer(int empId, const std::string& empName, double salary)
    : Employee(empId, empName, salary)
{
}

double Engineer::payroll() const
{
    return salary() * (1.0 - PROVIDENT_FUND_RATE);
}

double Engineer::appraisal() const
{
    return salary() * ENGINEER_HIKE_RATE;
}

std::string Engineer::designation() const
{
    return "Engineer";
}
