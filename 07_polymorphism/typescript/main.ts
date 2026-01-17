import { SavingsAccount } from "./SavingsAccount";
import { CurrentAccount } from "./CurrentAccount";

const a1 = new SavingsAccount("SA-101", 1000, 0.05);
const a2 = new CurrentAccount("CA-201", 2000);

a1.deposit(500);
a1.deposit(200, "Salary");
a1.deposit(1000, true);

a1.withdraw(200, "Shopping");

a1.calculateInterest();
a2.calculateInterest();

a1.printSummary();
a2.printSummary();
