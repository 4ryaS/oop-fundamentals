public class Account {
    private final int accountNumber;
    private double balance;
    private final Customer owner;

    public Account(int accountNumber, Customer owner) {
        this.accountNumber = accountNumber;
        this.owner = owner;
        this.balance = 0.0;
    }

    public int getAccountNumber() { 
        return accountNumber; 
    }
    public double getBalance() { 
        return balance; 
    }
    public Customer getOwner() { 
        return owner; 
    }

    public void deposit(double amount) {
        if (amount <= 0) {
            throw new IllegalArgumentException("Deposit must be positive");
        }
        balance = balance + amount;
    }
}

