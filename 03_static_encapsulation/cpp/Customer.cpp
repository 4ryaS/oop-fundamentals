#include "Customer.h"
#include <iostream>

// Static member definitions
int Customer::total_customers = 0;
int Customer::total_bank_balance = 0;

Customer::Customer(const std::string& name, int age, int initial_balance) {
    if (age <= 0 || age > 120) {
        throw std::invalid_argument("Invalid age");
    }
    if (initial_balance < 0) {
        throw std::invalid_argument("Initial balance cannot be negative");
    }

    this->name = name;
    this->age = age;
    this->balance = initial_balance;

    total_customers++;
    total_bank_balance += initial_balance;
}

void Customer::deposit(int amount) {
    if (amount <= 0) {
        std::cout << "Invalid deposit amount" << std::endl;
        return;
    }
    balance += amount;
    total_bank_balance += amount;
}

void Customer::withdraw(int amount) {
    if (amount <= 0 || amount > balance) {
        std::cout << "Invalid withdrawal amount\n";
        return;
    }
    balance -= amount;
    total_bank_balance -= amount;
}

void Customer::update_age(int newAge) {
    if (newAge <= 0 || newAge > 120) {
        std::cout << "Invalid age update" << std::endl;
        return;
    }
    age = newAge;
}

void Customer::display() const {
    std::cout << "Name: " << name
              << ", Age: " << age
              << ", Balance: " << balance << std::endl;
}

int Customer::get_total_customers() {
    return total_customers;
}

int Customer::get_total_bank_balance() {
    return total_bank_balance;
}
