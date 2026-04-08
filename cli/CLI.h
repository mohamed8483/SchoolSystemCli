#ifndef CLI_H
#define CLI_H

#include "../system/SchoolSystem.h"

class CLI {
private:
    SchoolSystem system;

public:
    void run();
    void showMenu();
    
    void addStudentAction();
    void addTeacherAction();
    void addCourseAction();
    void enrollAction();
    void assignAction();
};

#endif
