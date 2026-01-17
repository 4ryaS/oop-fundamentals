#include "Customer.h"
#include "Employee.h"

int main() {
    Customer c("Arya", 21, "IND123", "CUST001");
    Employee e("Dev", 30, "IND999", "EMP777", 90000);

    c.print_customer_info();
    e.print_employee_info();

    // protected - not accessible
    // c.name = "Anonymous";
            
    // private - not accessible   
    // c.nationalId = "XXX";

    return 0;
}
