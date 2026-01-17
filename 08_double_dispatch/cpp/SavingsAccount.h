#pragma once
#include "Account.h"

class SavingsAccount : public Account {
public:
    SavingsAccount(const std::string& acc, double bal);

    void transfer_to(Account& target, double amount) override;

    void accept_from(SavingsAccount& src, double amount) override;
    void accept_from(CurrentAccount& src, double amount) override;
};
