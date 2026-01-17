export abstract class Account {
    protected accountNumber: string;
    protected balance: number;

    constructor(acc: string, bal: number) {
        this.accountNumber = acc;
        this.balance = bal;
    }

    deposit(amount: number) {
        this.balance += amount;
    }

    withdraw(amount: number) {
        this.balance -= amount;
    }

    printSummary() {
        console.log(`Account ${this.accountNumber} Balance: ${this.balance}`);
    }

    abstract calculateInterest(): void;
}
