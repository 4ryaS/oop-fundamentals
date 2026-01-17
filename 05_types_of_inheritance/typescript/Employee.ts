import { Person } from "./Person";

export class Employee extends Person {
    protected employeeId: number;
    protected baseSalary: number;

    constructor(name: string, age: number, employeeId: number, baseSalary: number) {
        super(name, age);
        this.employeeId = employeeId;
        this.baseSalary = baseSalary;
    }

    calculateSalary(): number {
        return this.baseSalary;
    }
}
