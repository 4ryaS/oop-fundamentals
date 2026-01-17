#pragma once
#include <string>
#include <iostream>

class Person {
protected:
    std::string name;

public:
    Person(const std::string& name);
    void introduce() const;
};
