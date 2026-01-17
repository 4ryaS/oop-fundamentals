public class Customer {
    private String name;
    private int accountNumber;
    private int balance;

    // Default constructor
    public Customer() {
        this.name = "Anonymous";
        this.accountNumber = 0;
        this.balance = 0;
        System.out.println("\n Default Constructor Called");
    }

    // Parameterized constructor
    public Customer(String name, int accountNumber, int balance) {
        this.name = name;
        this.accountNumber = accountNumber;
        this.balance = balance;
        System.out.println("\n Parameterized Constructor Called for " + name);
    }

    // Overloaded constructor
    public Customer(String name, int accountNumber) {
         // constructor chaining
        this(name, accountNumber, 0);
        System.out.println("\n Overloaded Constructor Called for " + name);
    }

    // Copy constructor
    public Customer(Customer other) {
        this.name = other.name;
        this.accountNumber = other.accountNumber;
        this.balance = other.balance;
        System.out.println("\n Copy Constructor Called for " + name);
    }

    // Methods
    public void deposit(int amount) {
        balance += amount;
    }

    public void withdraw(int amount) {
        if (amount <= balance) {
            balance -= amount;
        }
    }

    public void display() {
        System.out.println("Customer{name=" + name +
                ", account=" + accountNumber +
                ", balance=" + balance + "}");
    }
}
