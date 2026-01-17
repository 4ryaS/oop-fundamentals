#include "Customer.h"
#include <iostream>

// Default constructor
Customer::Customer()
    : name("Anonymous"), account_number(0), balance(new int(0)) {
    std::cout << std::endl << "Default Constructor Called" << std::endl;
}

// Parameterized constructor (initializer list)
Customer::Customer(const std::string& name, int account_number, int balance)
    : name(name), account_number(account_number), balance(new int(balance)) {
    std::cout << std::endl << "Parameterized Constructor Called for " << this->name << std::endl;
}

// Overloaded constructor
Customer::Customer(const std::string& name, int account_number)
    : name(name), account_number(account_number), balance(new int(0)) {
    std::cout << std::endl << "Overloaded Constructor Called for " << this->name << std::endl;
}

// Copy constructor (deep copy)
Customer::Customer(const Customer& other)
    : name(other.name), account_number(other.account_number), balance(new int(*other.balance)) {
    std::cout << std::endl << "Copy Constructor - Deep Copy Called for " << this->name << std::endl;
}

// Assignment operator (deep copy + self-assignment check)
Customer& Customer::operator=(const Customer& other) {
    std::cout << std::endl << "Assignment Operator Called" << std::endl;

    if (this == &other) {
        // self-assignment guard
        return *this; 
    }

    //  Release existing resource
    delete balance;

    // Copy new data (deep copy)
    name = other.name;
    account_number = other.account_number;
    balance = new int(*other.balance);

    return *this;
}

// Destructor
Customer::~Customer() {
    std::cout << std::endl << "Destructor Called for " << name << std::endl;
    // release dynamic memory
    delete balance; 
}

// Methods
void Customer::deposit(int amount) {
    *balance += amount;
}

void Customer::withdraw(int amount) {
    if (amount <= *balance) {
        *balance -= amount;
    }
}

void Customer::display() const {
    std::cout << "Customer{name=" << name
              << ", account=" << account_number
              << ", balance=" << *balance
              << "}" << std::endl;
}
