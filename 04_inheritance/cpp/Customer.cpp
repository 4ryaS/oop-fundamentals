#include "Customer.h"
#include <iostream>

Customer::Customer(const std::string& name, int age, const std::string& national_id, const std::string& customer_id)
    : Person(name, age, national_id), customer_id(customer_id) {}

void Customer::print_customer_info() const {
    // inherited public method
    print_basic_info(); 
    std::cout << "Customer ID: " << customer_id << std::endl;
}
