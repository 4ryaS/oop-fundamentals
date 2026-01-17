public class SavingsAccount extends Account {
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
}
