import { Account } from "./Account";

export interface Transferable {
    transferTo(to: Account, amount: number): void;
}
