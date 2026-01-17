import { Person } from "./Person";

export class Customer extends Person {
    private customerId: string;

    constructor(name: string, age: number, nationalId: string, customerId: string) {
        super(name, age, nationalId);
        this.customerId = customerId;
    }

    public printCustomerInfo(): void {
        this.printBasicInfo();
        console.log(`Customer ID: ${this.customerId}`);
    }
}
