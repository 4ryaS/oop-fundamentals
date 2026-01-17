import { Account } from "./Account";
import { Transferable } from "./Transferable";
import { InterestBearing } from "./InterestBearing";

export class SavingsAccount extends Account implements Transferable, InterestBearing {
    private rate: number;

    constructor(acc: string, bal: number, rate: number) {
        super(acc, bal);
        this.rate = rate;
    }

    calculateInterest(): void {
        const interest = this.balance * this.rate;
        this.balance += interest;
        console.log("Savings interest added:", interest);
    }

    transferTo(to: Account, amount: number): void {
        this.withdraw(amount);
        to.deposit(amount);
        console.log("Transferred", amount, "from Savings");
    }
}
