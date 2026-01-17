#pragma once
#include <string>

class Customer {
private:
    std::string name;
    int account_number;
    // dynamically allocated (used for deep copy & destructor)
    int* balance;

public:
    // Default constructor
    Customer();

    // Parameterized constructor
    Customer(const std::string& name, int account_number, int balance);

    // Overloaded constructor (name + account only)
    Customer(const std::string& name, int account_number);

    // Copy constructor (deep copy)
    Customer(const Customer& other);

    // Assignment operator (deep copy)
    Customer& operator=(const Customer& other);

    // Destructor
    ~Customer();

    // Utility
    void deposit(int amount);
    void withdraw(int amount);
    void display() const;
};
