export class Customer {
    private name: string;
    private accountNumber: number;
    private balance: number;

    // Default constructor
    constructor();
    // Parameterized constructor
    constructor(name: string, accountNumber: number, balance: number);
    // Overloaded constructor
    constructor(name?: string, accountNumber?: number, balance?: number) {
        if (name === undefined) {
            this.name = "Anonymous";
            this.accountNumber = 0;
            this.balance = 0;
            console.log("Default Constructor Called");
        } else {
            this.name = name;
            this.accountNumber = accountNumber!;
            this.balance = balance ?? 0;
            console.log("Parameterized/Overloaded Constructor Called for", name);
        }
    }

    // Copy method
    public clone(): Customer {
        return new Customer(this.name, this.accountNumber, this.balance);
    }

    deposit(amount: number) {
        this.balance += amount;
    }

    withdraw(amount: number) {
        if (amount <= this.balance) {
            this.balance -= amount;
        }
    }

    display() {
        console.log(`Customer{name=${this.name}, account=${this.accountNumber}, balance=${this.balance}}`);
    }
}
