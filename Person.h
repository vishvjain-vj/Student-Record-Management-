#ifndef PERSON_H
#define PERSON_H

#include <string>
using namespace std;

class Person {
protected:
    int id;
    string name;
    int age;

public:
    Person() {}

    Person(int id, const string& name, int age)
        : id(id), name(name), age(age) {}

    int getId() const { return id; }
    string getName() const { return name; }
    int getAge() const { return age; }

    void setName(const string& name) { this->name = name; }
    void setAge(int age) { this->age = age; }
    
    virtual string getRole() const {
    return "Person";
}

    virtual ~Person() {} // IMPORTANT (polymorphism safety)
};

#endif
