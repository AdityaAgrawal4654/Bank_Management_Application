# Student Management System

## Internship Project

A console-based **Student Management System in C++** developed as an internship project. The application manages student records using **file handling** and a **menu-driven interface**.

## Project Objective

To develop a simple and efficient C++ application that can add, display, update, and delete student records while storing the information permanently in a file.

## Key Features

- Add student information
- Display all student records
- Update student information using Roll Number
- Delete student information using Roll Number
- Persistent data storage using file handling
- Menu-driven console interface

## Technologies Used

- **Language:** C++
- **Concepts:** Classes, Objects, Functions, File Handling, Loops, Conditional Statements
- **Storage:** Text file (`students.txt`)
- **Interface:** Console / Command Line

## Files

```text
Student_Management_System/
│
├── Student_Management_System.cpp
├── README.md
└── students.txt
```

The `students.txt` file is created automatically when the first student is added.

## How to Run

### Using VS Code

1. Install a C++ compiler such as MinGW.
2. Open this project folder in VS Code.
3. Open the terminal.
4. Compile:

```bash
g++ Student_Management_System.cpp -o StudentManagementSystem
```

5. Run:

**Windows:**
```bash
StudentManagementSystem
```

If that does not work in PowerShell, use:

```bash
.\StudentManagementSystem.exe
```

## Sample Menu

```text
====================================
      STUDENT MANAGEMENT SYSTEM
====================================
1. Add Student
2. Display Students
3. Update Student
4. Delete Student
5. Exit
Enter your choice:
```

## How File Handling Works

The program stores records in `students.txt`. Each student is stored in the following format:

```text
RollNumber|Name|Course|Marks
```

Example:

```text
101|Rahul Sharma|B.Tech CSE|85.5
```

This allows the data to remain available after the program is closed.

## Expected Outcome

The project provides a functional console-based application for managing student records. It demonstrates practical use of C++ programming, object-oriented concepts, file handling, and menu-driven operations.

## Internship Report Description

**Project Title:** Student Management System

**Objective:** To develop a console-based Student Management System in C++ that efficiently manages student records using file handling and menu-driven operations.

**Key Features:** The system allows users to add, update, delete, and display student information. File handling is used to store records persistently, while a menu-driven interface provides simple navigation.

**Expected Outcome:** A functional application that allows users to manage student records with persistent data storage for reliable record management.

## Author

Add your name here.

## License

This project is created for educational and internship purposes.
