#include "Employee.h"
#include <iostream>

Employee::Employee(const std::string& name, int age, const std::string& national_id,
                   const std::string& employee_id, double salary)
    : Person(name, age, national_id), employee_id(employee_id), salary(salary) {}

void Employee::print_employee_info() const {
    print_basic_info();
    std::cout << "Employee ID: " << employee_id << ", Salary: " << salary << std::endl;
}
