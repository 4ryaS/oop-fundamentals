#include "CurrentAccount.h"
#include <iostream>

CurrentAccount::CurrentAccount(const std::string& account_number, double balance, double overdraft_limit)
    : Account(account_number, balance), overdraft_limit(overdraft_limit) {}

void CurrentAccount::withdraw(double amount) {
    if (balance - amount < -overdraft_limit) {
        std::cout << "Overdraft limit exceeded!" << std::endl;
        return;
    }
    balance -= amount;
}
