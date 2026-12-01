#include <iomanip>
#include <iostream>
#include <memory>
#include <vector>

#include "Employee.hpp"
#include "Engineer.hpp"
#include "Manager.hpp"
#include "Trainee.hpp"

int main()
{
    std::vector<std::unique_ptr<Employee>> staff;
    staff.push_back(std::make_unique<Trainee>(1001, "Anita Rao", 25000.0, 6));
    staff.push_back(std::make_unique<Engineer>(1002, "Vikram Shah", 72000.0));
    staff.push_back(std::make_unique<Manager>(1003, "Meera Nair", 95000.0, 15000.0));

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Employee payroll and appraisal" << std::endl;

    double totalPayroll = 0.0;
    for (const std::unique_ptr<Employee>& employee : staff)
    {
        employee->display();
        totalPayroll += employee->payroll();
    }
    std::cout << "Total monthly payroll: " << totalPayroll << std::endl;

    return 0;
}
