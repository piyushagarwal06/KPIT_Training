#ifndef MANAGER_HPP
#define MANAGER_HPP

#include <string>

#include "Employee.hpp"

class Manager : public Employee
{
public:
    Manager(int empId, const std::string& empName, double salary, double bonus);

    double payroll() const override;
    double appraisal() const override;
    std::string designation() const override;

private:
    static constexpr double MANAGER_HIKE_RATE = 1.20;
    double m_bonus;
};

#endif
