#include "CurrentAccount.h"

CurrentAccount::CurrentAccount(const std::string& acc, double bal)
    : Account(acc, bal) {}

void CurrentAccount::calculate_interest() {
    std::cout << "Current account has no interest\n";
}

void CurrentAccount::transfer_to(Account& to, double amount) {
    this->withdraw(amount);
    to.deposit(amount);
    std::cout << "Transferred " << amount << " from Current\n";
}
