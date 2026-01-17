public class Main {
    public static void main(String[] args) {
        SavingsAccount sa = new SavingsAccount("SA-1", 1000);
        CurrentAccount ca = new CurrentAccount("CA-1", 2000);

        sa.transferTo(sa, 100);
        sa.transferTo(ca, 100);
        ca.transferTo(sa, 100);
        ca.transferTo(ca, 100);

        System.out.println("\nFinal Balances:");
        sa.print();
        ca.print();
    }
}
