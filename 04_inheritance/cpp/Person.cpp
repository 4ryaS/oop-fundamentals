#include "Person.h"
#include <iostream>

Person::Person(const std::string& name, int age, const std::string& national_id)
    : name(name), age(age), national_id(national_id) {}

void Person::print_basic_info() const {
    std::cout << "Name: " << name << ", Age: " << age << std::endl;
}
