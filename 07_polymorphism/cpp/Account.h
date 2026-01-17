#pragma once
#include <string>
#include <iostream>

class Account {
protected:
    std::string account_number;
    double balance;

public:
    Account(const std::string& acc_no, double bal);

    // compile-time polymorphism
    void deposit(double amount);
    void deposit(double amount, const std::string& note);
    void deposit(double amount, bool is_cash);

    void withdraw(double amount);
    void withdraw(double amount, const std::string& reason);

    // Runtime polymorphism
    virtual void calculate_interest() = 0;
    virtual void print_summary() const;

    virtual ~Account() = default;
};
