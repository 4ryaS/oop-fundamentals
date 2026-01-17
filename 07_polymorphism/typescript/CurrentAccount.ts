import { Account } from "./Account";

export class CurrentAccount extends Account {
    override calculateInterest(): void {
        console.log("Current account has no interest.");
    }
}
