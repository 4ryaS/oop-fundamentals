#pragma once
#include "Account.h"

class CurrentAccount : public Account {
    double overdraft_limit;

public:
    CurrentAccount(const std::string& account_number, double balance, double overdraft_limit);
    void withdraw(double amount) override;
};
