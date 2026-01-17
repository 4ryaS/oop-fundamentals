#pragma once
#include "Person.h"
#include <string>

class Employee : public Person {
private:
    std::string employee_id;
    double salary;

public:
    Employee(const std::string& name, int age, const std::string& national_id,
             const std::string& employee_id, double salary);

    void print_employee_info() const;
};
