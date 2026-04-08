#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>

class Person {
protected:
    std::string name;
    int age;

public:
    Person(std::string name, int age);
    virtual ~Person() = default;

    std::string getName() const;
    int getAge() const;

    virtual void displayInfo() const;
};

#endif
