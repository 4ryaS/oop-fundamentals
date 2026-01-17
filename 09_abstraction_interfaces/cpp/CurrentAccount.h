#pragma once
#include "Account.h"
#include "Transferable.h"

class CurrentAccount : public Account, public Transferable {
public:
    CurrentAccount(const std::string& acc, double bal);

    void calculate_interest() override;
    void transfer_to(Account& to, double amount) override;
};
