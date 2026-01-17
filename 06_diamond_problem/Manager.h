#pragma once
#include "Employee.h"
#include "Customer.h"

class Manager : public Employee, public Customer {
public:
    Manager(const std::string& name);
    void manage() const;
};
