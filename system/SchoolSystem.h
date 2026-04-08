#ifndef SCHOOLSYSTEM_H
#define SCHOOLSYSTEM_H

#include <vector>
#include <map>
#include "../models/Student.h"
#include "../models/Teacher.h"
#include "../models/Course.h"

class SchoolSystem {
private:
    std::vector<Student*> students;
    std::vector<Teacher*> teachers;
    std::vector<Course*> courses;

public:
    ~SchoolSystem();

    void addStudent(std::string name, int age, std::string id, double gpa);
    void addTeacher(std::string name, int age, std::string id, std::string subject, double salary);
    void addCourse(std::string name, std::string code);

    Student* findStudent(std::string id);
    Teacher* findTeacher(std::string id);
    Course* findCourse(std::string code);

    void enrollStudentInCourse(std::string studentID, std::string courseCode);
    void assignTeacherToCourse(std::string teacherID, std::string courseCode);

    void displayAllStudents() const;
    void displayAllTeachers() const;
    void displayAllCourses() const;
};

#endif
