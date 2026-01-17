#pragma once
#include "Account.h"

class Transferable {
public:
    virtual void transfer_to(Account& to, double amount) = 0;
    virtual ~Transferable() = default;
};
