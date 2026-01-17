public class Manager extends Employee {
    private String department;
    private int teamSize;

    public Manager(String name, int age, int employeeId, double baseSalary,
                   String department, int teamSize) {
        super(name, age, employeeId, baseSalary);
        this.department = department;
        this.teamSize = teamSize;
    }

    @Override
    public double calculateSalary() {
        return baseSalary + teamSize * 1000;
    }

    public void showDetails() {
        introduce();
        System.out.println("Department: " + department +
                ", Team size: " + teamSize +
                ", Salary: " + calculateSalary());
    }
}
