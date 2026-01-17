#include "Account.h"
#include <iostream>

Account::Account(const std::string& account_number, double balance)
    : account_number(account_number), balance(balance) {}

void Account::deposit(double amount) {
    balance += amount;
}

void Account::withdraw(double amount) {
    balance -= amount;
}

void Account::print_summary() const {
    std::cout << "Account " << account_number << ", Balance: " << balance << std::endl;
}
