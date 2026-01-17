import { Customer } from "./Customer";
import { Account } from "./Account";

const c1 = new Customer(1, "Arya");
const a1 = new Account(100001, c1);

a1.deposit(50000);

console.log("Customer:", a1.getOwner().getName());
console.log("Balance:", a1.getBalance());
