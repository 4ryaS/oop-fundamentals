import { Person } from "./Person";

export class Employee extends Person {
    private employeeId: string;
    private salary: number;

    constructor(name: string, age: number, nationalId: string, employeeId: string, salary: number) {
        super(name, age, nationalId);
        this.employeeId = employeeId;
        this.salary = salary;
    }

    public printEmployeeInfo(): void {
        this.printBasicInfo();
        console.log(`Employee ID: ${this.employeeId}, Salary: ${this.salary}`);
    }
}
