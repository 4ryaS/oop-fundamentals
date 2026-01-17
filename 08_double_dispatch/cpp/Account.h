#pragma once
#include <iostream>
#include <string>

class SavingsAccount;
class CurrentAccount;

class Account {
protected:
    std::string account_number;
    double balance;

public:
    Account(const std::string& acc, double bal) : account_number(acc), balance(bal) {}
    virtual ~Account() = default;

    // First dispatch
    virtual void transfer_to(Account& target, double amount) = 0;

    // Second dispatch targets
    virtual void accept_from(SavingsAccount& src, double amount) = 0;
    virtual void accept_from(CurrentAccount& src, double amount) = 0;

    // MUST be public
    void credit(double amt) { balance += amt; }
    void debit(double amt) { balance -= amt; }

    virtual void print() const {
        std::cout << account_number << " Balance: " << balance << std::endl;
    }
};
