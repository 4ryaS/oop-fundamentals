export class Person {
    private nationalId: string;
    protected name: string;
    protected age: number;

    constructor(name: string, age: number, nationalId: string) {
        this.name = name;
        this.age = age;
        this.nationalId = nationalId;
    }

    public printBasicInfo(): void {
        console.log(`Name: ${this.name}, Age: ${this.age}`);
    }
}
