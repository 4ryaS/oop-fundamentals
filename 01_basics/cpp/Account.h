#pragma once
#include "Customer.h"

class Account {
private:
    int account_number;
    double balance;
    Customer owner;

public:
    Account(int account_number, const Customer &owner);
    
    int get_account_number() const;
    double get_balance() const;
    
    // This function returns a read-only reference to the customer who owns the account, and calling it does not modify the account.
    const Customer& get_owner() const;
    void deposit(double amount);
};
