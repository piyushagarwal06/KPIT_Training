#ifndef ENGINEER_HPP
#define ENGINEER_HPP

#include <string>

#include "Employee.hpp"

class Engineer : public Employee
{
public:
    Engineer(int empId, const std::string& empName, double salary);

    double payroll() const override;
    double appraisal() const override;
    std::string designation() const override;

private:
    static constexpr double ENGINEER_HIKE_RATE = 1.15;
};

#endif
