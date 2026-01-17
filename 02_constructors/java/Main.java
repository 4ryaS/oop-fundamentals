public class Main {
    public static void main(String[] args) {

        System.out.println("Default");
        Customer c1 = new Customer();
        c1.display();

        System.out.println("Parameterized");
        Customer c2 = new Customer("Arya", 101, 1000);
        c2.display();

        System.out.println("Overloaded");
        Customer c3 = new Customer("Dev", 102);
        c3.display();

        System.out.println("Copy Constructor");
        Customer c4 = new Customer(c2);
        c4.display();

        System.out.println("Depositing 500 into c2...");
        c2.deposit(500);

        System.out.println("c2:");
        c2.display();

        System.out.println("c4 (should not change):");
        c4.display();
    }
}
