#include "Customer.h"
#include <iostream>

int main() {
    Customer c1("Arya", 21, 1000);
    Customer c2("Dev", 30, 2000);

    c1.deposit(500);
    c2.withdraw(300);
    c1.update_age(25);

    c1.display();
    c2.display();

    std::cout << "Total customers: " << Customer::get_total_customers() << std::endl;
    std::cout << "Total bank balance: " << Customer::get_total_bank_balance() << std::endl;
}
