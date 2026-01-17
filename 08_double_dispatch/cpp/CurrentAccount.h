#pragma once
#include "Account.h"

class CurrentAccount : public Account {
public:
    CurrentAccount(const std::string& acc, double bal);

    void transfer_to(Account& target, double amount) override;

    void accept_from(SavingsAccount& src, double amount) override;
    void accept_from(CurrentAccount& src, double amount) override;
};
