#pragma once
#include "Employee.h"
#include <string>

class Manager : public Employee {
    std::string department;
    int team_size;

public:
    Manager(const std::string& name, int age, int employee_id, double base_salary,
            const std::string& department, int team_size);

    double calculate_salary() const override;
    void show_details() const;
};
