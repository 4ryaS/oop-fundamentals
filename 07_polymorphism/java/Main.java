public class Main {
    public static void main(String[] args) {
        Account a1 = new SavingsAccount("SA-101", 1000, 0.05);
        Account a2 = new CurrentAccount("CA-201", 2000);

        a1.deposit(500);
        a1.deposit(200, "Salary");
        a1.deposit(1000, true);

        a1.withdraw(200, "Shopping");

        a1.calculateInterest();
        a2.calculateInterest();

        a1.printSummary();
        a2.printSummary();
    }
}
