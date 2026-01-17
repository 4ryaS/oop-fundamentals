#include "SavingsAccount.h"
#include "CurrentAccount.h"

SavingsAccount::SavingsAccount(const std::string& acc, double bal)
    : Account(acc, bal) {}

void SavingsAccount::transfer_to(Account& target, double amount) {
    target.accept_from(*this, amount);  // First dispatch
}

void SavingsAccount::accept_from(SavingsAccount& src, double amount) {
    std::cout << "Savings -> Savings transfer (no fee)\n";
    src.debit(amount);
    this->credit(amount);
}

void SavingsAccount::accept_from(CurrentAccount& src, double amount) {
    std::cout << "Current -> Savings transfer (fee 10)\n";
    src.debit(amount + 10);
    this->credit(amount);
}
