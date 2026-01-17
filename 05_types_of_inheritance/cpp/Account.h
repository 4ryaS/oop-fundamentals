#pragma once
#include <string>

class Account {
protected:
    std::string account_number;
    double balance;

public:
    Account(const std::string& account_number, double balance);
    virtual void deposit(double amount);
    virtual void withdraw(double amount);
    virtual void print_summary() const;
    virtual ~Account() = default;
};
