import { Account } from "./Account";

export class SavingsAccount extends Account {
    private rate: number;

    constructor(acc: string, bal: number, rate: number) {
        super(acc, bal);
        this.rate = rate;
    }

    override calculateInterest(): void {
        const interest = this.balance * this.rate;
        this.balance += interest;
        console.log("Savings interest added:", interest);
    }
}
