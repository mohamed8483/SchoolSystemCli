#include "Person.h"

Person::Person(std::string name, int age) : name(name), age(age) {}

std::string Person::getName() const {
    return name;
}

int Person::getAge() const {
    return age;
}

void Person::displayInfo() const {
    std::cout << "Name: " << name << ", Age: " << age;
}
