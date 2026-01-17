#pragma once
#include "Account.h"

class CurrentAccount : public Account {
public:
    CurrentAccount(const std::string& acc_no, double bal);
    void calculate_interest() override;
};
