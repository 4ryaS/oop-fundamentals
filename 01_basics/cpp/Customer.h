// Include this header only once: even if multiple files ask for it, the compiler will only copy its contents a single time during compilation.
#pragma once
#include <string>

// Represents a customer in the system
class Customer {
private:
    int id;                 
    std::string name;
           
public:
    // const std::string& means we read the name without modifying or copying it
    Customer(int id, const std::string &name);

    // Returns the customer's ID
    // const means this function does not change the customer
    int get_id() const;

    // Returns the customer's name
    std::string get_name() const;
};
