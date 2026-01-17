public class Main {
    public static void main(String[] args) {
        Account a1 = new SavingsAccount("SA-1", 1000, 0.05);
        Account a2 = new CurrentAccount("CA-1", 2000);

        a1.calculateInterest();
        a2.calculateInterest();

        Transferable t1 = (Transferable) a1;
        t1.transferTo(a2, 200);

        a1.printSummary();
        a2.printSummary();
    }
}
