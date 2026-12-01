#include "Employee.hpp"

#include <iostream>

Employee::Employee(int empId, const std::string& empName, double salary)
    : m_empId(empId), m_empName(empName), m_salary(salary)
{
}

int Employee::empId() const
{
    return m_empId;
}

std::string Employee::empName() const
{
    return m_empName;
}

double Employee::salary() const
{
    return m_salary;
}

void Employee::display() const
{
    std::cout << designation() << " [" << m_empId << "] " << m_empName
              << " | salary " << m_salary
              << " | net pay " << payroll()
              << " | appraised " << appraisal() << std::endl;
}
