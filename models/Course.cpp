#include "Course.h"

Course::Course(std::string name, std::string code) 
    : courseName(name), courseCode(code), teacher(nullptr) {}

void Course::assignTeacher(Teacher* t) {
    teacher = t;
}

void Course::enrollStudent(Student* s) {
    enrolledStudents.push_back(s);
}

void Course::displayCourseInfo() const {
    std::cout << "Course: " << courseName << " [" << courseCode << "]" << std::endl;
    if (teacher) {
        std::cout << "Teacher: " << teacher->getName() << std::endl;
    } else {
        std::cout << "Teacher: Not assigned" << std::endl;
    }
    std::cout << "Enrolled Students (" << enrolledStudents.size() << "):" << std::endl;
    for (auto const& s : enrolledStudents) {
        std::cout << " - " << s->getName() << " (" << s->getStudentID() << ")" << std::endl;
    }
}

std::string Course::getCourseCode() const {
    return courseCode;
}

std::string Course::getCourseName() const {
    return courseName;
}
