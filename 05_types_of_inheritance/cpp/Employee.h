#pragma once
#include "Person.h"

class Employee : public Person {
protected:
    int employee_id;
    double base_salary;

public:
    Employee(const std::string& name, int age, int employee_id, double base_salary);
    virtual double calculate_salary() const;
};
