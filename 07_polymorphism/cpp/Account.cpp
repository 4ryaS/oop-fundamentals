#include "Account.h"

Account::Account(const std::string& acc_no, double bal)
    : account_number(acc_no), balance(bal) {}

void Account::deposit(double amount) {
    balance += amount;
    std::cout << "Deposited: " << amount << std::endl;
}

void Account::deposit(double amount, const std::string& note) {
    balance += amount;
    std::cout << "Deposited: " << amount << " Note: " << note << std::endl;
}

void Account::deposit(double amount, bool is_cash) {
    balance += amount;
    std::cout << "Deposited: " << amount << (is_cash ? " in cash" : " online") << std::endl;
}

void Account::withdraw(double amount) {
    balance -= amount;
    std::cout << "Withdrawn: " << amount << std::endl;
}

void Account::withdraw(double amount, const std::string& reason) {
    balance -= amount;
    std::cout << "Withdrawn: " << amount << " Reason: " << reason << std::endl;
}

void Account::print_summary() const {
    std::cout << "Account " << account_number << " Balance: " << balance << std::endl;
}
