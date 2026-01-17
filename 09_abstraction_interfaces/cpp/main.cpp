#include "SavingsAccount.h"
#include "CurrentAccount.h"

int main() {
    Account* a1 = new SavingsAccount("SA-1", 1000, 0.05);
    Account* a2 = new CurrentAccount("CA-1", 2000);

    // runtime polymorphism
    a1->calculate_interest();
     // runtime polymorphism   
    a2->calculate_interest();  

    Transferable* t1 = dynamic_cast<Transferable*>(a1);
    Transferable* t2 = dynamic_cast<Transferable*>(a2);

    t1->transfer_to(*a2, 200);

    a1->print_summary();
    a2->print_summary();

    delete a1;
    delete a2;
}
