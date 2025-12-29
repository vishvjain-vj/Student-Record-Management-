#ifndef STUDENT_UI_H
#define STUDENT_UI_H

#include <iostream>
#include "StudentService.h"
#include <limits>
#include <sstream>

using namespace std;

class StudentUI {
private:
    StudentService service;

public:
    void run() {
        int choice;
        do {
            cout << "\n--- Student Record Management ---\n";
            cout << "1. Add Student\n";
            cout << "2. Update Student\n";
            cout << "3. Delete Student\n";
            cout << "4. Search Student\n";
            cout << "5. Display All Students\n";
            cout << "0. Exit\n";
            if (!readInt("Enter choice: ", choice)) {
                cout << "Invalid choice.\n";
                continue;
            }
            switch (choice) {
                case 1: addStudent(); break;
                case 2: updateStudent(); break;
                case 3: deleteStudent(); break;
                case 4: searchStudent(); break;
                case 5: displayAll(); break;
            }
        } while (choice != 0);
    }

private:
    void addStudent() {
        int id, age;
        string name, grade;
        if (!readInt("Enter ID: ", id)) {
            cout << "Invalid ID input.\n";
            return;
        }

        if (!readString("Enter Name: ", name)) {
            cout << "Name cannot be empty.\n";
            return;
        }

        if (!readInt("Age: ", age)) {
            cout << "Invalid age input.\n";
            return;
        }

        if (!readString("Enter Grade: ", grade)) {
            cout << "Invalid grade.\n";
            return;
        }

        if (service.createStudent(id, name, age, grade))
            cout << "Student added successfully.\n";
        else
            cout << "Failed to add student.\n";
    }

    void updateStudent() {
        int id, age;
        string name, grade;

        if (!readInt("Enter ID: ", id)) {
            cout << "Invalid ID.\n";
            return;
        }

        if (!readString("Enter Name: ", name)) {
            cout << "Invalid name.\n";
            return;
        }

        if (!readInt("Enter Age: ", age)) {
            cout << "Invalid age.\n";
            return;
        }

        if (!readString("Enter Grade: ", grade)) {
            cout << "Invalid grade.\n";
            return;
        }

        if (service.updateStudent(id, name, age, grade))
            cout << "Student updated.\n";
        else
            cout << "Student not found.\n";
    }

    void deleteStudent() {
        int id;
        cout << "Enter ID: ";
        cin >> id;

        if (service.deleteStudent(id))
            cout << "Student deleted.\n";
        else
            cout << "Student not found.\n";
    }

    void searchStudent() {
        int id;
        cout << "Enter ID: ";
        cin >> id;

        Student* s = service.getStudent(id);
        if (!s) {
            cout << "Student not found.\n";
            return;
        }

        cout << "ID: " << s->getId()
             << " Name: " << s->getName()
             << " Age: " << s->getAge()
             << " Grade: " << s->getGrade()
             << endl;
    }

    bool readInt(const string& prompt, int& value) {
        string line;
        cout << prompt;
        getline(cin, line);

        if (line.empty()) return false;

        stringstream ss(line);
        if (!(ss >> value)) return false;

        return true;
    }

    bool readString(const string& prompt, string& value) {
        cout << prompt;
        getline(cin, value);
        return !value.empty();
    }


    void displayAll() {
        const auto& students = service.getAll();

        if (students.empty()) {
            cout << "No student records found.\n";
            return;
        }

        for (auto& pair : students) {
            const Student& s = pair.second;

            cout << "ID: " << s.getId()
                 << " Name: " << s.getName()
                 << " Age: " << s.getAge()
                 << " Grade: " << s.getGrade()
                 << endl;
        }
    }
};

#endif
