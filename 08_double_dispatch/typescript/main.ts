import { SavingsAccount } from "./SavingsAccount";
import { CurrentAccount } from "./CurrentAccount";

const sa = new SavingsAccount("SA-1", 1000);
const ca = new CurrentAccount("CA-1", 2000);

sa.transferTo(sa, 100);
sa.transferTo(ca, 100);
ca.transferTo(sa, 100);
ca.transferTo(ca, 100);

console.log("\nFinal balances:");
sa.print();
ca.print();
