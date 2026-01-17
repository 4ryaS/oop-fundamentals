public class Person {
    // encapsulated
    private String nationalId;
    // accessible to children     
    protected String name;         
    protected int age;

    public Person(String name, int age, String nationalId) {
        this.name = name;
        this.age = age;
        this.nationalId = nationalId;
    }

    public void printBasicInfo() {
        System.out.println("Name: " + name + ", Age: " + age);
    }
}
