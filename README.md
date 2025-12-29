Student Record Management System (C++ | OOP)
Overview
This project is a console-based Student Record Management System developed in C++ using object-oriented programming principles.
It demonstrates a clean layered architecture with strong separation of concerns, persistence support, and extensibility through inheritance and polymorphism.
The system allows managing student records with full CRUD operations while ensuring data integrity and maintainable design.

Features
-> Add, update, delete, and search student records
-> Persistent storage using file handling
-> Object-oriented layered architecture
-> Inheritance (Person → Student)
-> Runtime polymorphism using base-class pointers
-> Robust input handling (no infinite loops)
-> Extensible design for future roles (Teacher, Staff)

Project Architecture
UI Layer
   ↓
Service Layer
   ↓
Repository Layer
   ↓
File Storage

Class Responsibilities

Person:
Base class defining common attributes (id, name, age)

Student:
Derived class extending Person with student-specific data (grade)

StudentRepository:
Handles storage, file persistence, and memory management

StudentService:
Contains business logic and validation rules

StudentUI:
Handles user interaction and input/output

UML Class Diagram
Person
  ▲
Student

StudentRepository → StudentService → StudentUI

Inheritance is used for shared behavior
Repository stores Person* to enable polymorphism
UI and Service communicate via composition

Technologies Used:

Language: C++
Concepts: OOP, SOLID principles, Polymorphism
STL: unordered_map, string, fstream
File handling for persistence

How to Compile and Run
Prerequisites:
-> C++ compiler (GCC / MinGW)
-> C++11 or later
Compile:
-> g++ -std=c++17 main.cpp -o student_app
Run:
-> ./student_app

Sample Data Storage:
-> Student records are automatically stored in: students.txt
-> This file is created and updated at runtime.

Design Highlights:
-> Encapsulation ensures data integrity
-> Polymorphism enables future extensibility
-> Repository pattern abstracts storage logic
-> Service layer isolates business rules
-> UI layer remains independent of data handling

Possible Enhancements:
-> Add Teacher and Staff roles
-> Replace file storage with a database
-> Add unit testing
-> Build a GUI or web interface
-> Introduce exception-based error handling

Learning Outcomes:
-> Strong understanding of OOP in C++
-> Real-world layered architecture
-> Polymorphism with base-class pointers
-> Safe input handling and persistence design

Author:

Vishv Jain
Computer Science | C++ | Data Structures | OOP
