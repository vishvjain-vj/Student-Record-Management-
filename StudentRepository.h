#ifndef STUDENT_REPOSITORY_H
#define STUDENT_REPOSITORY_H

#include <unordered_map>
#include <fstream>
#include <sstream>
#include "Student.h"

class StudentRepository {
private:
    unordered_map<int, Person*> people;
    const string filename = "students.txt";

public:
    StudentRepository(){
        loadFromFile();
    }
    bool addStudent(int id, const string& name, int age, const string& grade) {
    if (people.count(id)) return false;

    people[id] = new Student(id, name, age, grade);
    saveToFile();
    return true;
}

    bool removeStudent(int id) {
        if (!people.count(id)) return false;

        delete people[id];     // free memory
        people.erase(id);
        saveToFile();
        return true;
    }


    Person* findPerson(int id) {
        if (!people.count(id)) return nullptr;
        return people[id];
    }


    const unordered_map<int, Person*>& getAll() const {
        return people;
    }

    void loadFromFile() {
        ifstream file(filename);
        if (!file.is_open()) return;

        string line;
        while (getline(file, line)) {
            stringstream ss(line);
            string idStr, name, ageStr, grade;

            getline(ss, idStr, ',');
            getline(ss, name, ',');
            getline(ss, ageStr, ',');
            getline(ss, grade, ',');

            int id = stoi(idStr);
            int age = stoi(ageStr);

            people[id] = new Student(id, name, age, grade);
        }
        file.close();
    }
    void saveToFile() const {
        ofstream file(filename);
        for (const auto& pair : people) {
            Person* p = pair.second;

            if (p->getRole() == "Student") {
                Student* s = static_cast<Student*>(p);

                file << s->getId() << ","
                    << s->getName() << ","
                    << s->getAge() << ","
                    << s->getGrade() << "\n";
            }
        }
        file.close();
    }



};

#endif
