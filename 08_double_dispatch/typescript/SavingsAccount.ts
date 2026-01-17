import { Account } from "./Account";
import { CurrentAccount } from "./CurrentAccount";

export class SavingsAccount extends Account {
    transferTo(target: Account, amount: number): void {
        target.acceptFromSavings(this, amount);
    }

    acceptFromSavings(src: SavingsAccount, amount: number): void {
        console.log("Savings -> Savings (no fee)");
        src.debit(amount);
        this.credit(amount);
    }

    acceptFromCurrent(src: CurrentAccount, amount: number): void {
        console.log("Current -> Savings (fee 10)");
        src.debit(amount + 10);
        this.credit(amount);
    }
}
