#include "system/SchoolSystem.h"
#include <cassert>
#include <iostream>

void testSchoolSystem() {
    SchoolSystem sys;
    
    // Test Adding Student
    sys.addStudent("Bob", 19, "S002", 3.5);
    assert(sys.findStudent("S002") != nullptr);
    assert(sys.findStudent("S002")->getName() == "Bob");
    
    // Test Adding Teacher
    sys.addTeacher("Ms. Johnson", 38, "T002", "Math", 60000);
    assert(sys.findTeacher("T002") != nullptr);
    assert(sys.findTeacher("T002")->getSubject() == "Math");
    
    // Test Adding Course
    sys.addCourse("Calculus I", "MATH101");
    assert(sys.findCourse("MATH101") != nullptr);
    
    // Test Assignment and Enrollment
    sys.assignTeacherToCourse("T002", "MATH101");
    sys.enrollStudentInCourse("S002", "MATH101");
    
    // Test non-existent
    assert(sys.findStudent("INVALID") == nullptr);
    
    std::cout << "All core logic tests passed!" << std::endl;
}

int main() {
    testSchoolSystem();
    return 0;
}
