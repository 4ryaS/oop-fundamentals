public class Customer {
    private String name;
    private int age;
    private int balance;

    private static int totalCustomers = 0;
    private static int totalBankBalance = 0;

    public Customer(String name, int age, int initialBalance) {
        if (age <= 0 || age > 120) {
            throw new IllegalArgumentException("Invalid age");
        }
        if (initialBalance < 0) {
            throw new IllegalArgumentException("Initial balance cannot be negative");
        }

        this.name = name;
        this.age = age;
        this.balance = initialBalance;

        totalCustomers++;
        totalBankBalance += initialBalance;
    }

    public void deposit(int amount) {
        if (amount <= 0) {
            System.out.println("Invalid deposit amount");
            return;
        }
        balance += amount;
        totalBankBalance += amount;
    }

    public void withdraw(int amount) {
        if (amount <= 0 || amount > balance) {
            System.out.println("Invalid withdrawal amount");
            return;
        }
        balance -= amount;
        totalBankBalance -= amount;
    }

    public void updateAge(int newAge) {
        if (newAge <= 0 || newAge > 120) {
            System.out.println("Invalid age");
            return;
        }
        age = newAge;
    }

    public void display() {
        System.out.println("Name: " + name + ", Age: " + age + ", Balance: " + balance);
    }

    public static int getTotalCustomers() {
        return totalCustomers;
    }

    public static int getTotalBankBalance() {
        return totalBankBalance;
    }
}
