#ifndef COURSE_H
#define COURSE_H

#include <string>
#include <vector>
#include <iostream>
#include "Student.h"
#include "Teacher.h"

class Course {
private:
    std::string courseName;
    std::string courseCode;
    Teacher* teacher;
    std::vector<Student*> enrolledStudents;

public:
    Course(std::string name, std::string code);
    
    void assignTeacher(Teacher* t);
    void enrollStudent(Student* s);
    void displayCourseInfo() const;

    std::string getCourseCode() const;
    std::string getCourseName() const;
};

#endif
