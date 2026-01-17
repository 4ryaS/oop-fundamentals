public abstract class Account {
    protected String accountNumber;
    protected double balance;

    public Account(String acc, double bal) {
        this.accountNumber = acc;
        this.balance = bal;
    }

    // Compile-time polymorphism (overloading)
    public void deposit(double amount) {
        balance += amount;
        System.out.println("Deposited: " + amount);
    }

    public void deposit(double amount, String note) {
        balance += amount;
        System.out.println("Deposited: " + amount + " Note: " + note);
    }

    public void deposit(double amount, boolean isCash) {
        balance += amount;
        System.out.println("Deposited: " + amount + (isCash ? " in cash" : " online"));
    }

    public void withdraw(double amount) {
        balance -= amount;
    }

    public void withdraw(double amount, String reason) {
        balance -= amount;
        System.out.println("Reason: " + reason);
    }

    // Runtime polymorphism
    public abstract void calculateInterest();

    public void printSummary() {
        System.out.println("Account " + accountNumber + " Balance: " + balance);
    }
}
