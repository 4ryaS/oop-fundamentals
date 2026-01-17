#include "Manager.h"
#include <iostream>

Manager::Manager(const std::string& name, int age, int employee_id, double base_salary,
                 const std::string& department, int team_size)
    : Employee(name, age, employee_id, base_salary),
      department(department),
      team_size(team_size) {}

double Manager::calculate_salary() const {
    return base_salary + team_size * 1000;
}

void Manager::show_details() const {
    introduce();
    std::cout << "Department: " << department << ", Team size: " << team_size
              << ", Salary: " << calculate_salary() << std::endl;
}
