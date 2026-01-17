#pragma once
#include <string>

class Person {
private:
    // encapsulated, not accessible to children
    std::string national_id;   

protected:
    // accessible to derived classes
    std::string name;         
    int age;

public:
    Person(const std::string& name, int age, const std::string& national_id);
    void print_basic_info() const;
};
