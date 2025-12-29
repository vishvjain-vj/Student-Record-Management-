#ifndef STUDENT_SERVICE_H
#define STUDENT_SERVICE_H

#include "StudentRepository.h"

class StudentService {
private:
    StudentRepository repo;

public:
    bool createStudent(int id, const string& name, int age, const string& grade) {
        if (age <= 0) return false;
        return repo.addStudent(id, name, age, grade);
    }

    bool deleteStudent(int id) {
        return repo.removeStudent(id);
    }

    Person* getPerson(int id) {
        return repo.findPerson(id);
    }

    bool updateStudent(int id, const string& name, int age, const string& grade) {
        Person* p = repo.findPerson(id);
        if (!p) return false;
        p->setName(name);
        p->setAge(age);
        // safe downcast because we KNOW this service updates students
        if (p->getRole() == "Student") {
            Student* s = static_cast<Student*>(p);
            s->setGrade(grade);
            repo.saveToFile();
            return true;
        }

        return false;
    }

    const unordered_map<int, Person*>& getAll() const {
        return repo.getAll();
    }
};

#endif
