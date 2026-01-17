#include "CurrentAccount.h"

CurrentAccount::CurrentAccount(const std::string& acc_no, double bal)
    : Account(acc_no, bal) {}

void CurrentAccount::calculate_interest() {
    std::cout << "Current account has no interest." << std::endl;
}
