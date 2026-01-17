import { SavingsAccount } from "./SavingsAccount";
import { CurrentAccount } from "./CurrentAccount";
import { Manager } from "./manager";

console.log("Single + Hierarchical Inheritance");

const sa = new SavingsAccount("SA-101", 1000, 0.05);
const ca = new CurrentAccount("CA-201", 2000, 500);

sa.applyInterest();
sa.printSummary();
ca.withdraw(2200);
ca.printSummary();

console.log("\nMultilevel Inheritance");

const m = new Manager("Arya", 21, 1, 100000, "Finance", 5);
m.introduce();
m.showDetails();
