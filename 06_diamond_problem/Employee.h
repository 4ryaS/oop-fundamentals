#pragma once
#include "Person.h"

class Employee : public virtual Person {
public:
    Employee(const std::string& name);
    void work() const;
};
