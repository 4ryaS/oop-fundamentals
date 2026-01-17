import { Customer } from "./Customer";

export class Account {
    private balance: number = 0;
    private readonly accountNumber: number;
    private readonly owner: Customer;

    constructor(accountNumber: number, owner: Customer) {
        this.accountNumber = accountNumber;
        this.owner = owner;
    }

    getAccountNumber(): number {
        return this.accountNumber;
    }

    getBalance(): number {
        return this.balance;
    }

    getOwner(): Customer {
        return this.owner;
    }

    deposit(amount: number): void {
        if (amount <= 0) {
            throw new Error("Deposit must be positive");
        }
        this.balance = this.balance + amount;
    }
}
