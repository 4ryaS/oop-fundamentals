#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(const std::string& acc_no, double bal, double rate)
    : Account(acc_no, bal), interest_rate(rate) {}

void SavingsAccount::calculate_interest() {
    double interest = balance * interest_rate;
    balance += interest;
    std::cout << "Savings interest added: " << interest << std::endl;
}
