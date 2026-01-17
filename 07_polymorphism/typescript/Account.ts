export abstract class Account {
    protected accountNumber: string;
    protected balance: number;

    constructor(acc: string, bal: number) {
        this.accountNumber = acc;
        this.balance = bal;
    }

    // Overload signatures
    deposit(amount: number): void;
    deposit(amount: number, note: string): void;
    deposit(amount: number, isCash: boolean): void;

    deposit(amount: number, extra?: string | boolean): void {
        this.balance += amount;
        console.log("Deposited:", amount, extra ?? "");
    }

    withdraw(amount: number): void;
    withdraw(amount: number, reason: string): void;

    withdraw(amount: number, reason?: string): void {
        this.balance -= amount;
        if (reason) console.log("Reason:", reason);
    }

    abstract calculateInterest(): void;

    printSummary() {
        console.log(`Account ${this.accountNumber} Balance: ${this.balance}`);
    }
}
