#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(const std::string& acc, double bal, double rate)
    : Account(acc, bal), interest_rate(rate) {}

void SavingsAccount::calculate_interest() {
    double interest = balance * interest_rate;
    balance += interest;
    std::cout << "Savings interest added: " << interest << "\n";
}

void SavingsAccount::transfer_to(Account& to, double amount) {
    this->withdraw(amount);
    to.deposit(amount);
    std::cout << "Transferred " << amount << " from Savings\n";
}
