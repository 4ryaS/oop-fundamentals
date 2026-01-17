public class Main {
    public static void main(String[] args) {
        Customer c1 = new Customer("Arya", 21, 1000);
        Customer c2 = new Customer("Dev", 30, 2000);

        c1.deposit(500);
        c2.withdraw(300);
        c1.updateAge(25);

        c1.display();
        c2.display();

        System.out.println("Total customers: " + Customer.getTotalCustomers());
        System.out.println("Total bank balance: " + Customer.getTotalBankBalance());
    }
}
