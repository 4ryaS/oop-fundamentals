public class CurrentAccount extends Account {
    public CurrentAccount(String acc, double bal) {
        super(acc, bal);
    }

    @Override
    public void calculateInterest() {
        System.out.println("Current account has no interest.");
    }
}
