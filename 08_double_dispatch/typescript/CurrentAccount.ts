import { Account } from "./Account";
import { SavingsAccount } from "./SavingsAccount";

export class CurrentAccount extends Account {
    transferTo(target: Account, amount: number): void {
        target.acceptFromCurrent(this, amount);
    }

    acceptFromSavings(src: SavingsAccount, amount: number): void {
        console.log("Savings -> Current (fee 5)");
        src.debit(amount + 5);
        this.credit(amount);
    }

    acceptFromCurrent(src: CurrentAccount, amount: number): void {
        console.log("Current -> Current (fee 10)");
        src.debit(amount + 10);
        this.credit(amount);
    }
}
