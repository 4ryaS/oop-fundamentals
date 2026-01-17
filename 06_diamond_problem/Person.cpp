#include "Person.h"

Person::Person(const std::string& name) : name(name) {}

void Person::introduce() const {
    std::cout << "I am " << name << std::endl;
}
