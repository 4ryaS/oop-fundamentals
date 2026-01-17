#pragma once
#include <string>
#include <iostream>

class Account {
protected:
    std::string account_number;
    double balance;

public:
    Account(const std::string& acc, double bal)
        : account_number(acc), balance(bal) {}

    virtual void deposit(double amount) {
        balance += amount;
    }

    virtual void withdraw(double amount) {
        balance -= amount;
    }

    virtual void print_summary() const {
        std::cout << "Account " << account_number << " Balance: " << balance << "\n";
    }

    // pure virtual => makes Account abstract
    virtual void calculate_interest() = 0;

    virtual ~Account() = default;
};
