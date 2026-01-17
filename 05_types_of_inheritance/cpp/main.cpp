#include "Manager.h"
#include "SavingsAccount.h"
#include "CurrentAccount.h"
#include <iostream>

int main() {

    std::cout << "\nSingle + Hierarchical Inheritance \n";

    SavingsAccount sa("SA-101", 1000, 0.05);
    CurrentAccount ca("CA-201", 2000, 500);

    sa.apply_interest();
    sa.print_summary();

    ca.withdraw(2200);
    ca.print_summary();

    std::cout << "\nMultilevel Inheritance \n";

    Manager m("Arya", 21, 1, 100000, "Finance", 5);

    // Person
    m.introduce(); 
    // Manager
    m.show_details();    
    std::cout << "Calculated salary: " << m.calculate_salary() << std::endl;

    return 0;
}
