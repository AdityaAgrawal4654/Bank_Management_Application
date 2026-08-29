#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    string course;
    float marks;

    void input() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Course: ";
        getline(cin, course);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() const {
        cout << left << setw(10) << rollNo
             << setw(25) << name
             << setw(20) << course
             << setw(10) << marks << endl;
    }
};

void addStudent() {
    Student s;
    ofstream file("students.txt", ios::app);

    if (!file) {
        cout << "Error opening file!\n";
        return;
    }

    s.input();
    file << s.rollNo << "|" << s.name << "|" << s.course << "|" << s.marks << "\n";
    file.close();

    cout << "Student added successfully!\n";
}

bool readStudent(ifstream &file, Student &s) {
    string roll, marks;

    if (!getline(file, roll, '|'))
        return false;
    if (!getline(file, s.name, '|'))
        return false;
    if (!getline(file, s.course, '|'))
        return false;
    if (!getline(file, marks))
        return false;

    try {
        s.rollNo = stoi(roll);
        s.marks = stof(marks);
    } catch (...) {
        return false;
    }

    return true;
}

void displayStudents() {
    ifstream file("students.txt");
    Student s;

    if (!file) {
        cout << "No student records found.\n";
        return;
    }

    cout << "\n---------------- Student Records ----------------\n";
    cout << left << setw(10) << "Roll No"
         << setw(25) << "Name"
         << setw(20) << "Course"
         << setw(10) << "Marks" << endl;
    cout << "--------------------------------------------------\n";

    bool found = false;
    while (readStudent(file, s)) {
        s.display();
        found = true;
    }

    if (!found)
        cout << "No student records found.\n";

    file.close();
}

void updateStudent() {
    int rollNo;
    cout << "Enter Roll Number to update: ";
    cin >> rollNo;

    ifstream file("students.txt");
    ofstream temp("temp.txt");

    if (!file || !temp) {
        cout << "Error opening file!\n";
        return;
    }

    Student s;
    bool found = false;

    while (readStudent(file, s)) {
        if (s.rollNo == rollNo) {
            found = true;
            cout << "\nEnter new details:\n";
            s.input();
        }

        temp << s.rollNo << "|" << s.name << "|" << s.course << "|" << s.marks << "\n";
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (found)
        cout << "Student updated successfully!\n";
    else
        cout << "Student not found.\n";
}

void deleteStudent() {
    int rollNo;
    cout << "Enter Roll Number to delete: ";
    cin >> rollNo;

    ifstream file("students.txt");
    ofstream temp("temp.txt");

    if (!file || !temp) {
        cout << "Error opening file!\n";
        return;
    }

    Student s;
    bool found = false;

    while (readStudent(file, s)) {
        if (s.rollNo == rollNo) {
            found = true;
            continue;
        }

        temp << s.rollNo << "|" << s.name << "|" << s.course << "|" << s.marks << "\n";
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (found)
        cout << "Student deleted successfully!\n";
    else
        cout << "Student not found.\n";
}

int main() {
    int choice;

    do {
        cout << "\n====================================\n";
        cout << "      STUDENT MANAGEMENT SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Update Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayStudents();
                break;
            case 3:
                updateStudent();
                break;
            case 4:
                deleteStudent();
                break;
            case 5:
                cout << "Thank you for using Student Management System!\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
