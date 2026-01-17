#include "Customer.h"

Customer::Customer(int id, const std::string &name) {
    this->id = id;
    this->name = name;
}

// Or do below, using initializer list
// Use initializer lists when member is an object that doesn’t have a default constructor
// Customer::Customer(int id, const std::string& name) : id(id), name(name) {}

int Customer::get_id() const {
    return id;
}

std::string Customer::get_name() const {
    return name;
}