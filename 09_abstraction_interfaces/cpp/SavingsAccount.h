#pragma once
#include "Account.h"
#include "Transferable.h"
#include "InterestBearing.h"

class SavingsAccount : public Account, public Transferable, public InterestBearing {
    double interest_rate;

public:
    SavingsAccount(const std::string& acc, double bal, double rate);

    void calculate_interest() override;
    void transfer_to(Account& to, double amount) override;
};
