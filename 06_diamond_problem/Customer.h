#pragma once
#include "Person.h"

class Customer : public virtual Person {
public:
    Customer(const std::string& name);
    void buy() const;
};
