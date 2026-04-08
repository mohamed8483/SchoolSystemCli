#ifndef TEACHER_H
#define TEACHER_H

#include "Person.h"

class Teacher : public Person {
private:
    std::string teacherID;
    std::string subject;
    double salary;

public:
    Teacher(std::string name, int age, std::string teacherID, std::string subject, double salary);
    
    std::string getTeacherID() const;
    std::string getSubject() const;
    double getSalary() const;

    void displayInfo() const override;
};

#endif
