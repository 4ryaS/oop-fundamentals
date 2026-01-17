#pragma once
#include <string>

class Customer {
private:
    std::string name;
    int age;
    int balance;

    static int total_customers;
    static int total_bank_balance;

public:
    Customer(const std::string& name, int age, int initialBalance);

    void deposit(int amount);
    void withdraw(int amount);
    void update_age(int new_age);
    void display() const;

    static int get_total_customers();
    static int get_total_bank_balance();
};
