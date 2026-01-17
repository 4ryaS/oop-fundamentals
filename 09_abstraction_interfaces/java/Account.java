public abstract class Account {
    protected String accountNumber;
    protected double balance;

    public Account(String acc, double bal) {
        this.accountNumber = acc;
        this.balance = bal;
    }

    public void deposit(double amount) {
        balance += amount;
    }

    public void withdraw(double amount) {
        balance -= amount;
    }

    public void printSummary() {
        System.out.println("Account " + accountNumber + " Balance: " + balance);
    }

    public abstract void calculateInterest();
}
