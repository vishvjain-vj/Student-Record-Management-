#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"

class Student : public Person {
private:
    string grade;

public:
    Student() {}

    Student(int id, const string& name, int age, const string& grade)
        : Person(id, name, age), grade(grade) {}

    string getGrade() const { return grade; }
    void setGrade(const string& grade) { this->grade = grade; }

    string getRole() const override {
        return "Student";
    }
};

#endif
