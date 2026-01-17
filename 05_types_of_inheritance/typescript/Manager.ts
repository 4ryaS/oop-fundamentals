import { Employee } from "./Employee";

export class Manager extends Employee {
    private department: string;
    private teamSize: number;

    constructor(name: string, age: number, employeeId: number, baseSalary: number,
        department: string, teamSize: number) {
        super(name, age, employeeId, baseSalary);
        this.department = department;
        this.teamSize = teamSize;
    }

    override calculateSalary(): number {
        return this.baseSalary + this.teamSize * 1000;
    }

    showDetails() {
        this.introduce();
        console.log(`Department: ${this.department}, Team size: ${this.teamSize}, Salary: ${this.calculateSalary()}`);
    }
}
