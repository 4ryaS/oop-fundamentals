#include "Customer.h"
#include <iostream>

int main() {
    // default constructor
    Customer c1;  
    c1.display();

    // parameterized
    Customer c2("Arya", 101, 1000);  
    c2.display();

      // overloaded
    Customer c3("Dev", 102);
    c3.display();

    std::cout << "Copy Constructor (Deep Copy)" << std::endl;

    // copy constructor
    Customer c4 = c2; 
    c4.display();

    std::cout << "Depositing 500 into c2..." << std::endl;
    c2.deposit(500);

    std::cout << "c2: ";
    c2.display();

    std::cout << "c4 (should not change if deep copy): ";
    c4.display();

    std::cout << "Assignment Operator" << std::endl;

    Customer c5("Temp", 999, 0);
    // assignment operator
    c5 = c2;  

    std::cout << "c5 after assignment: ";
    c5.display();

    std::cout << "Heap Object" << std::endl;

    Customer* c6 = new Customer("HeapUser", 500, 2000);
    c6->display();

    std::cout << "Deleting heap object...\n";
    // destructor called
    delete c6;  

    return 0;
}
