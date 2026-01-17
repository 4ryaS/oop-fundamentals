export class Customer {
    private name: string;
    private age: number;
    private balance: number;

    private static totalCustomers = 0;
    private static totalBankBalance = 0;

    constructor(name: string, age: number, initialBalance: number) {
        if (age <= 0 || age > 120) {
            throw new Error("Invalid age");
        }
        if (initialBalance < 0) {
            throw new Error("Initial balance cannot be negative");
        }

        this.name = name;
        this.age = age;
        this.balance = initialBalance;

        Customer.totalCustomers++;
        Customer.totalBankBalance += initialBalance;
    }

    deposit(amount: number): void {
        if (amount <= 0) {
            console.log("Invalid deposit amount");
            return;
        }
        this.balance += amount;
        Customer.totalBankBalance += amount;
    }

    withdraw(amount: number): void {
        if (amount <= 0 || amount > this.balance) {
            console.log("Invalid withdrawal amount");
            return;
        }
        this.balance -= amount;
        Customer.totalBankBalance -= amount;
    }

    updateAge(newAge: number): void {
        if (newAge <= 0 || newAge > 120) {
            console.log("Invalid age");
            return;
        }
        this.age = newAge;
    }

    display(): void {
        console.log(`Name: ${this.name}, Age: ${this.age}, Balance: ${this.balance}`);
    }

    static getTotalCustomers(): number {
        return Customer.totalCustomers;
    }

    static getTotalBankBalance(): number {
        return Customer.totalBankBalance;
    }
}
