#include "Employee.h"
#include <iostream>

Employee::Employee(const std::string& name, int age, int employee_id, double base_salary)
    : Person(name, age), employee_id(employee_id), base_salary(base_salary) {}

double Employee::calculate_salary() const {
    return base_salary;
}
