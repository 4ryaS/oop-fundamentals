#include "SavingsAccount.h"
#include "CurrentAccount.h"

int main() {
    Account* a1 = new SavingsAccount("SA-101", 1000, 0.05);
    Account* a2 = new CurrentAccount("CA-201", 2000);

    // Compile-time polymorphism
    a1->deposit(500);
    a1->deposit(200, "Salary");
    a1->deposit(1000, true);

    a1->withdraw(300);
    a1->withdraw(200, "Shopping");

    // Runtime polymorphism
    // SavingsAccount version
    a1->calculate_interest(); 
    // CurrentAccount version  
    a2->calculate_interest();   

    a1->print_summary();
    a2->print_summary();

    delete a1;
    delete a2;
}
