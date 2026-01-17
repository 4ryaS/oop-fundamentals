public class Employee extends Person {
    private String employeeId;
    private double salary;

    public Employee(String name, int age, String nationalId, String employeeId, double salary) {
        super(name, age, nationalId);
        this.employeeId = employeeId;
        this.salary = salary;
    }

    public void printEmployeeInfo() {
        printBasicInfo();
        System.out.println("Employee ID: " + employeeId + ", Salary: " + salary);
    }
}
