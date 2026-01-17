#include "Account.h"
#include <iostream>

Account::Account(int accountNumber, const Customer& owner) : account_number(accountNumber), balance(0.0), owner(owner) {}
// owner(owner) calls Customer copy constructor

int Account::get_account_number() const {
    return account_number;
}

double Account::get_balance() const {
    return balance;
}

const Customer& Account::get_owner() const {
    return owner;
}

void Account::deposit(double amount) {
    if (amount <= 0) {
        std::cout << "Deposit must be positive" << std::endl;
        return;
    }
    balance = balance + amount;
}
