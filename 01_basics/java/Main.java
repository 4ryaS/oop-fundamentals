public class Main {
    public static void main(String[] args) {
        Customer c1 = new Customer(1, "Arya");
        Account a1 = new Account(100001, c1);
        System.out.println(a1.getBalance());
    }
}
