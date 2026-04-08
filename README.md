# School Management System CLI

A simple C++ Command Line Interface for managing students, teachers, and courses.

## 🛠 Compilation

To compile the project, use the following command from this directory:

```bash
g++ main.cpp models/*.cpp system/*.cpp cli/*.cpp -o school_system_cli
```

## 🚀 How to Run

After compilation, run the executable:

```bash
./school_system_cli
```

## 📋 Available Commands (Menu Options)

When you run the program, you will see a menu with the following options:

1.  **Add Student**: Asks for Name, Age, Student ID, and GPA.
2.  **Add Teacher**: Asks for Name, Age, Teacher ID, Subject, and Salary.
3.  **Add Course**: Asks for Course Name and Course Code (e.g., CS101).
4.  **Enroll Student in Course**: Links a Student to a Course using their IDs.
5.  **Assign Teacher to Course**: Links a Teacher to a Course using their IDs.
6.  **Display All Students**: Prints a list of all registered students.
7.  **Display All Teachers**: Prints a list of all registered teachers.
8.  **Display All Courses**: Prints a list of all courses, including their assigned teacher and enrolled students.
0.  **Exit**: Closes the program.

## 💡 Example Workflow

To see the system in action:
1.  **Option 1**: Create a student (e.g., `S001`).
2.  **Option 2**: Create a teacher (e.g., `T001`).
3.  **Option 3**: Create a course (e.g., `MATH101`).
4.  **Option 5**: Assign teacher `T001` to course `MATH101`.
5.  **Option 4**: Enroll student `S001` in course `MATH101`.
6.  **Option 8**: Display all courses to see the relationships!

---

### 🧪 Automated Testing

You can also run a predefined test case by piping the `test_input.txt` file into the program:

```bash
./school_system_cli < test_input.txt
```
