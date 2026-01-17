import { SavingsAccount } from "./SavingsAccount";
import { CurrentAccount } from "./CurrentAccount";

const a1 = new SavingsAccount("SA-1", 1000, 0.05);
const a2 = new CurrentAccount("CA-1", 2000);

a1.calculateInterest();
a2.calculateInterest();

a1.transferTo(a2, 200);

a1.printSummary();
a2.printSummary();
