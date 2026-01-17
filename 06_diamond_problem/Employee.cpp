#include "Employee.h"

Employee::Employee(const std::string& name) : Person(name) {}

void Employee::work() const {
    std::cout << "I work as an employee." << std::endl;
}
