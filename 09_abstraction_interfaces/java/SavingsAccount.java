public class SavingsAccount extends Account implements Transferable, InterestBearing {
    private double rate;

    public SavingsAccount(String acc, double bal, double rate) {
        super(acc, bal);
        this.rate = rate;
    }

    @Override
    public void calculateInterest() {
        double interest = balance * rate;
        balance += interest;
        System.out.println("Savings interest added: " + interest);
    }

    @Override
    public void transferTo(Account to, double amount) {
        withdraw(amount);
        to.deposit(amount);
        System.out.println("Transferred " + amount + " from Savings");
    }
}
