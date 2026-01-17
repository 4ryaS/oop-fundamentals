#include <iostream>
#include "Customer.h"
#include "Account.h"
using namespace std;

int main() {
    Customer c1(1, "Arya");
    Account a1(100001, c1);

    a1.deposit(100000);

    cout << "Customer: " << a1.get_owner().get_name() << endl;
    cout << "Balance: " << a1.get_balance() << endl;

    return 0;

}