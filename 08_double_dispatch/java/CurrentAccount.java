public class CurrentAccount extends Account {
    public CurrentAccount(String acc, double bal) {
        super(acc, bal);
    }

    @Override
    public void transferTo(Account target, double amount) {
        target.acceptFrom(this, amount);
    }

    @Override
    public void acceptFrom(SavingsAccount src, double amount) {
        System.out.println("Savings -> Current (fee 5)");
        src.debit(amount + 5);
        this.credit(amount);
    }

    @Override
    public void acceptFrom(CurrentAccount src, double amount) {
        System.out.println("Current -> Current (fee 10)");
        src.debit(amount + 10);
        this.credit(amount);
    }
}
