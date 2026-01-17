import { Customer } from "./Customer";

const c1 = new Customer("Arya", 21, 1000);
const c2 = new Customer("Dev", 30, 2000);

c1.deposit(500);
c2.withdraw(300);
c1.updateAge(25);

c1.display();
c2.display();

console.log("Total customers:", Customer.getTotalCustomers());
console.log("Total bank balance:", Customer.getTotalBankBalance());
