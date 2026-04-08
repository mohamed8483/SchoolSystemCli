#include "SchoolSystem.h"

SchoolSystem::~SchoolSystem() {
    for (auto s : students) delete s;
    for (auto t : teachers) delete t;
    for (auto c : courses) delete c;
}

void SchoolSystem::addStudent(std::string name, int age, std::string id, double gpa) {
    students.push_back(new Student(name, age, id, gpa));
}

void SchoolSystem::addTeacher(std::string name, int age, std::string id, std::string subject, double salary) {
    teachers.push_back(new Teacher(name, age, id, subject, salary));
}

void SchoolSystem::addCourse(std::string name, std::string code) {
    courses.push_back(new Course(name, code));
}

Student* SchoolSystem::findStudent(std::string id) {
    for (auto s : students) {
        if (s->getStudentID() == id) return s;
    }
    return nullptr;
}

Teacher* SchoolSystem::findTeacher(std::string id) {
    for (auto t : teachers) {
        if (t->getTeacherID() == id) return t;
    }
    return nullptr;
}

Course* SchoolSystem::findCourse(std::string code) {
    for (auto c : courses) {
        if (c->getCourseCode() == code) return c;
    }
    return nullptr;
}

void SchoolSystem::enrollStudentInCourse(std::string studentID, std::string courseCode) {
    Student* s = findStudent(studentID);
    Course* c = findCourse(courseCode);
    if (s && c) {
        c->enrollStudent(s);
        std::cout << "Student " << s->getName() << " enrolled in " << c->getCourseName() << std::endl;
    } else {
        std::cout << "Error: Student or Course not found." << std::endl;
    }
}

void SchoolSystem::assignTeacherToCourse(std::string teacherID, std::string courseCode) {
    Teacher* t = findTeacher(teacherID);
    Course* c = findCourse(courseCode);
    if (t && c) {
        c->assignTeacher(t);
        std::cout << "Teacher " << t->getName() << " assigned to " << c->getCourseName() << std::endl;
    } else {
        std::cout << "Error: Teacher or Course not found." << std::endl;
    }
}

void SchoolSystem::displayAllStudents() const {
    std::cout << "--- Students List ---" << std::endl;
    for (auto s : students) s->displayInfo();
}

void SchoolSystem::displayAllTeachers() const {
    std::cout << "--- Teachers List ---" << std::endl;
    for (auto t : teachers) t->displayInfo();
}

void SchoolSystem::displayAllCourses() const {
    std::cout << "--- Courses List ---" << std::endl;
    for (auto c : courses) c->displayCourseInfo();
}
