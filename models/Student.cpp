#include "Student.h"

Student::Student(std::string name, int age, std::string studentID, double gpa)
    : Person(name, age), studentID(studentID), gpa(gpa) {}

std::string Student::getStudentID() const {
    return studentID;
}

double Student::getGPA() const {
    return gpa;
}

void Student::displayInfo() const {
    Person::displayInfo();
    std::cout << ", Student ID: " << studentID << ", GPA: " << gpa << std::endl;
}
