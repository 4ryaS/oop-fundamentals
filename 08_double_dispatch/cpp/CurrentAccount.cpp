#include "CurrentAccount.h"
#include "SavingsAccount.h"

CurrentAccount::CurrentAccount(const std::string& acc, double bal)
    : Account(acc, bal) {}

void CurrentAccount::transfer_to(Account& target, double amount) {
    // First dispatch
    target.accept_from(*this, amount);  
}

void CurrentAccount::accept_from(SavingsAccount& src, double amount) {
    std::cout << "Savings -> Current transfer (fee 5)\n";
    src.debit(amount + 5);
    this->credit(amount);
}

void CurrentAccount::accept_from(CurrentAccount& src, double amount) {
    std::cout << "Current -> Current transfer (fee 10)\n";
    src.debit(amount + 10);
    this->credit(amount);
}
