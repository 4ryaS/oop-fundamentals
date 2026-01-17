#include "Manager.h"

int main() {
    Manager m("Arya");

    // From Person (only one copy since person is virtual when inherited)
    m.introduce();   
    // From Employee
    m.work();        
    // From Customer
    m.buy();         
   // From Manager
    m.manage();      

    return 0;
}
