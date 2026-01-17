#pragma once
#include "Account.h"

class SavingsAccount : public Account {
    double interest_rate;

public:
    SavingsAccount(const std::string& account_number, double balance, double interest_rate);
    void apply_interest();
};
