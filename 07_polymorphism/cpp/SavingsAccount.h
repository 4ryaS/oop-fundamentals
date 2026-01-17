#pragma once
#include "Account.h"

class SavingsAccount : public Account {
    double interest_rate;

public:
    SavingsAccount(const std::string& acc_no, double bal, double rate);
    void calculate_interest() override;
};
