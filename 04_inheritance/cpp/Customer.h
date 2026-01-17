#pragma once
#include "Person.h"
#include <string>

class Customer : public Person {
private:
    std::string customer_id;

public:
    Customer(const std::string& name, int age, const std::string& national_id, const std::string& customer_id);

    void print_customer_info() const;
};
