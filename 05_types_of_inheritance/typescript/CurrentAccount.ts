import { Account } from "./Account";

export class CurrentAccount extends Account {
  private overdraftLimit: number;

  constructor(accountNumber: string, balance: number, overdraftLimit: number) {
    super(accountNumber, balance);
    this.overdraftLimit = overdraftLimit;
  }

  override withdraw(amount: number) {
    if (this.balance - amount < -this.overdraftLimit) {
      console.log("Overdraft limit exceeded!");
      return;
    }
    this.balance -= amount;
  }
}
