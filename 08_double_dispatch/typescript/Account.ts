export abstract class Account {
    protected accountNumber: string;
    protected balance: number;

    constructor(acc: string, bal: number) {
        this.accountNumber = acc;
        this.balance = bal;
    }

    abstract transferTo(target: Account, amount: number): void;

    abstract acceptFromSavings(src: any, amount: number): void;
    abstract acceptFromCurrent(src: any, amount: number): void;

    public credit(amt: number) { this.balance += amt; }
    public debit(amt: number) { this.balance -= amt; }

    print() {
        console.log(`${this.accountNumber} Balance: ${this.balance}`);
    }
}
