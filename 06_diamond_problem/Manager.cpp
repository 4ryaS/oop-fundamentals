#include "Manager.h"

Manager::Manager(const std::string& name)
    : Person(name), Employee(name), Customer(name) {}

void Manager::manage() const {
    std::cout << "I manage the company." << std::endl;
}
