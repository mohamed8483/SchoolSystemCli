#include "CLI.h"
#include <iostream>
#include <limits>

void CLI::showMenu() {
    std::cout << "\n--- School Management System ---" << std::endl;
    std::cout << "1. Add Student" << std::endl;
    std::cout << "2. Add Teacher" << std::endl;
    std::cout << "3. Add Course" << std::endl;
    std::cout << "4. Enroll Student in Course" << std::endl;
    std::cout << "5. Assign Teacher to Course" << std::endl;
    std::cout << "6. Display All Students" << std::endl;
    std::cout << "7. Display All Teachers" << std::endl;
    std::cout << "8. Display All Courses" << std::endl;
    std::cout << "0. Exit" << std::endl;
    std::cout << "Choice: ";
}

void CLI::run() {
    int choice;
    do {
        showMenu();
        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Clear newline
        switch (choice) {
            case 1: addStudentAction(); break;
            case 2: addTeacherAction(); break;
            case 3: addCourseAction(); break;
            case 4: enrollAction(); break;
            case 5: assignAction(); break;
            case 6: system.displayAllStudents(); break;
            case 7: system.displayAllTeachers(); break;
            case 8: system.displayAllCourses(); break;
            case 0: std::cout << "Exiting..." << std::endl; break;
            default: std::cout << "Invalid choice." << std::endl;
        }
    } while (choice != 0);
}

void CLI::addStudentAction() {
    std::string name, id;
    int age;
    double gpa;
    std::cout << "Enter Name: "; std::getline(std::cin, name);
    std::cout << "Enter Age: "; std::cin >> age;
    std::cout << "Enter Student ID: "; std::cin >> id;
    std::cout << "Enter GPA: "; std::cin >> gpa;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    system.addStudent(name, age, id, gpa);
}

void CLI::addTeacherAction() {
    std::string name, id, subject;
    int age;
    double salary;
    std::cout << "Enter Name: "; std::getline(std::cin, name);
    std::cout << "Enter Age: "; std::cin >> age;
    std::cout << "Enter Teacher ID: "; std::cin >> id;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout << "Enter Subject: "; std::getline(std::cin, subject);
    std::cout << "Enter Salary: "; std::cin >> salary;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    system.addTeacher(name, age, id, subject, salary);
}

void CLI::addCourseAction() {
    std::string name, code;
    std::cout << "Enter Course Name: "; std::getline(std::cin, name);
    std::cout << "Enter Course Code: "; std::cin >> code;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    system.addCourse(name, code);
}

void CLI::enrollAction() {
    std::string sID, cCode;
    std::cout << "Enter Student ID: "; std::cin >> sID;
    std::cout << "Enter Course Code: "; std::cin >> cCode;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    system.enrollStudentInCourse(sID, cCode);
}

void CLI::assignAction() {
    std::string tID, cCode;
    std::cout << "Enter Teacher ID: "; std::cin >> tID;
    std::cout << "Enter Course Code: "; std::cin >> cCode;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    system.assignTeacherToCourse(tID, cCode);
}
