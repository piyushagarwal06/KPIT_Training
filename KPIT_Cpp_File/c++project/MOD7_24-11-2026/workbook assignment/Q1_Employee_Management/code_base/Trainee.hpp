#ifndef TRAINEE_HPP
#define TRAINEE_HPP

#include <string>

#include "Employee.hpp"

class Trainee : public Employee
{
public:
    Trainee(int empId, const std::string& empName, double stipend, int trainingMonths);

    double payroll() const override;
    double appraisal() const override;
    std::string designation() const override;

private:
    static constexpr double TRAINEE_HIKE_RATE = 1.10;
    double m_stipend;
    int m_trainingMonths;
};

#endif
