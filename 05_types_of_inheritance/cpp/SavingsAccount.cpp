#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(const std::string& account_number, double balance, double interest_rate)
    : Account(account_number, balance), interest_rate(interest_rate) {}

void SavingsAccount::apply_interest() {
    balance += balance * interest_rate;
}
