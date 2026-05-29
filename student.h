#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Student {
private:
    int id;
    string name;
    int age;
    string course;

public:
    Student() : id(0), age(0), name(""), course("") {}

    Student(int id, string name, int age, string course)
        : id(id), name(name), age(age), course(course) {}

    int getId() const { return id; }
    string getName() const { return name; }
    int getAge() const { return age; }
    string getCourse() const { return course; }

    void setId(int i) { id = i; }
    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    void setCourse(string c) { course = c; }

    void display() const {
        cout << "--------------------------------------------" << endl;
        cout << "  ID     : " << id << endl;
        cout << "  Name   : " << name << endl;
        cout << "  Age    : " << age << endl;
        cout << "  Course : " << course << endl;
        cout << "--------------------------------------------" << endl;
    }
};

extern vector<Student> students;

void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

#endif
