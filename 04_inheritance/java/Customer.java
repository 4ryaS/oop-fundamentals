public class Customer extends Person {
    private String customerId;

    public Customer(String name, int age, String nationalId, String customerId) {
        super(name, age, nationalId);
        this.customerId = customerId;
    }

    public void printCustomerInfo() {
        printBasicInfo();
        System.out.println("Customer ID: " + customerId);
    }
}
