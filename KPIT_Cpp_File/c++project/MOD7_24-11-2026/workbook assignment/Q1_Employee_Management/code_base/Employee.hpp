#ifndef EMPLOYEE_HPP
#define EMPLOYEE_HPP

#include <string>

class Employee
{
public:
    Employee(int empId, const std::string& empName, double salary);
    virtual ~Employee() = default;

    int empId() const;
    std::string empName() const;
    double salary() const;

    virtual double payroll() const = 0;
    virtual double appraisal() const = 0;
    virtual std::string designation() const = 0;
    virtual void display() const;

protected:
    static constexpr double PROVIDENT_FUND_RATE = 0.12;

private:
    int m_empId;
    std::string m_empName;
    double m_salary;
};

#endif
