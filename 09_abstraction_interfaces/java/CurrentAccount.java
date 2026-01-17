public class CurrentAccount extends Account implements Transferable {

    public CurrentAccount(String acc, double bal) {
        super(acc, bal);
    }

    @Override
    public void calculateInterest() {
        System.out.println("Current account has no interest");
    }

    @Override
    public void transferTo(Account to, double amount) {
        withdraw(amount);
        to.deposit(amount);
        System.out.println("Transferred " + amount + " from Current");
    }
}
