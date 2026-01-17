import { Account } from "./Account";
import { Transferable } from "./Transferable";

export class CurrentAccount extends Account implements Transferable {
    calculateInterest(): void {
        console.log("Current account has no interest");
    }

    transferTo(to: Account, amount: number): void {
        this.withdraw(amount);
        to.deposit(amount);
        console.log("Transferred", amount, "from Current");
    }
}
