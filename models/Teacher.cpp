#include "Teacher.h"

Teacher::Teacher(std::string name, int age, std::string teacherID, std::string subject, double salary)
    : Person(name, age), teacherID(teacherID), subject(subject), salary(salary) {}

std::string Teacher::getTeacherID() const {
    return teacherID;
}

std::string Teacher::getSubject() const {
    return subject;
}

double Teacher::getSalary() const {
    return salary;
}

void Teacher::displayInfo() const {
    Person::displayInfo();
    std::cout << ", Teacher ID: " << teacherID << ", Subject: " << subject << ", Salary: $" << salary << std::endl;
}
