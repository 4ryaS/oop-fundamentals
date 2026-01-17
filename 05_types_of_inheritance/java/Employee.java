public class Employee extends Person {
    protected int employeeId;
    protected double baseSalary;

    public Employee(String name, int age, int employeeId, double baseSalary) {
        super(name, age);
        this.employeeId = employeeId;
        this.baseSalary = baseSalary;
    }

    public double calculateSalary() {
        return baseSalary;
    }
}
