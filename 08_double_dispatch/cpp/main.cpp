#include "SavingsAccount.h"
#include "CurrentAccount.h"

int main() {
    SavingsAccount sa("SA-1", 1000);
    CurrentAccount ca("CA-1", 2000);

    // Savings -> Savings
    sa.transfer_to(sa, 100);
    // Savings -> Current 
    sa.transfer_to(ca, 100);
    // Current -> Savings  
    ca.transfer_to(sa, 100);
    // Current -> Current  
    ca.transfer_to(ca, 100);  

    std::cout << "\nFinal Balances:\n";
    sa.print();
    ca.print();
}
