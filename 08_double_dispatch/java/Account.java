public abstract class Account {
    protected String accountNumber;
    protected double balance;

    public Account(String acc, double bal) {
        this.accountNumber = acc;
        this.balance = bal;
    }

    public abstract void transferTo(Account target, double amount);

    public abstract void acceptFrom(SavingsAccount src, double amount);
    public abstract void acceptFrom(CurrentAccount src, double amount);

    protected void credit(double amt) { balance += amt; }
    protected void debit(double amt) { balance -= amt; }

    public void print() {
        System.out.println(accountNumber + " Balance: " + balance);
    }
}
