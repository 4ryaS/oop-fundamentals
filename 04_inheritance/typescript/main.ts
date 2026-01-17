import { Customer } from "./Customer";
import { Employee } from "./Employee";

const c = new Customer("Arya", 21, "IND123", "CUST001");
const e = new Employee("Dev", 30, "IND999", "EMP777", 90000);

c.printCustomerInfo();
e.printEmployeeInfo();

// protected
// c.name = "Anonymous;
// private        
// c.nationalId = "XXX";   
