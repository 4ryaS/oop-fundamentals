public class Main {
    public static void main(String[] args) {

        System.out.println("Single + Hierarchical Inheritance ");
        SavingsAccount sa = new SavingsAccount("SA-101", 1000, 0.05);
        CurrentAccount ca = new CurrentAccount("CA-201", 2000, 500);

        sa.applyInterest();
        sa.printSummary();
        ca.withdraw(2200);
        ca.printSummary();

        System.out.println("\nMultilevel Inheritance");
        Manager m = new Manager("Arya", 21, 1, 100000, "Finance", 5);
        // Person
        m.introduce();
        // Manager      
        m.showDetails();   

    }
}
