#include "Customer.h"

Customer::Customer(const std::string& name) : Person(name) {}

void Customer::buy() const {
    std::cout << "I buy products." << std::endl;
}
