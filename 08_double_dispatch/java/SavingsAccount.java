public class SavingsAccount extends Account {
    public SavingsAccount(String acc, double bal) {
        super(acc, bal);
    }

    @Override
    public void transferTo(Account target, double amount) {
        target.acceptFrom(this, amount);
    }

    @Override
    public void acceptFrom(SavingsAccount src, double amount) {
        System.out.println("Savings -> Savings (no fee)");
        src.debit(amount);
        this.credit(amount);
    }

    @Override
    public void acceptFrom(CurrentAccount src, double amount) {
        System.out.println("Current -> Savings (fee 10)");
        src.debit(amount + 10);
        this.credit(amount);
    }
}
