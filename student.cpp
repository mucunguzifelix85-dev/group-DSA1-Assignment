#include "student.h"

vector<Student> students;

void addStudent() {
    Student s;
    int id, age;
    string name, course;

    cout << "\n===== ADD NEW STUDENT =====" << endl;
    cout << "Enter Student ID   : ";
    cin >> id;
    cin.ignore();

    for (auto& st : students) {
        if (st.getId() == id) {
            cout << "[!] A student with ID " << id << " already exists.\n";
            return;
        }
    }

    cout << "Enter Name         : ";
    getline(cin, name);
    cout << "Enter Age          : ";
    cin >> age;
    cin.ignore();
    cout << "Enter Course       : ";
    getline(cin, course);

    s.setId(id);
    s.setName(name);
    s.setAge(age);
    s.setCourse(course);

    students.push_back(s);
    cout << "[+] Student added successfully!\n";
}

void displayStudents() {
    cout << "\n===== ALL STUDENTS =====" << endl;

    if (students.empty()) {
        cout << "[!] No student records found.\n";
        return;
    }

    cout << "Total Students: " << students.size() << endl << endl;
    for (auto& s : students) {
        s.display();
    }
}

void searchStudent() {
    int id;
    cout << "\n===== SEARCH STUDENT =====" << endl;
    cout << "Enter Student ID to search: ";
    cin >> id;

    for (auto& s : students) {
        if (s.getId() == id) {
            cout << "\n[+] Student found:\n";
            s.display();
            return;
        }
    }
    cout << "[!] No student found with ID " << id << ".\n";
}

void updateStudent() {
    int id;
    cout << "\n===== UPDATE STUDENT =====" << endl;
    cout << "Enter Student ID to update: ";
    cin >> id;
    cin.ignore();

    for (auto& s : students) {
        if (s.getId() == id) {
            string name, course;
            int age;

            cout << "Current Record:\n";
            s.display();

            cout << "Enter New Name   : ";
            getline(cin, name);
            cout << "Enter New Age    : ";
            cin >> age;
            cin.ignore();
            cout << "Enter New Course : ";
            getline(cin, course);

            s.setName(name);
            s.setAge(age);
            s.setCourse(course);

            cout << "[+] Student record updated successfully!\n";
            return;
        }
    }
    cout << "[!] No student found with ID " << id << ".\n";
}

void deleteStudent() {
    int id;
    cout << "\n===== DELETE STUDENT =====" << endl;
    cout << "Enter Student ID to delete: ";
    cin >> id;

    for (auto it = students.begin(); it != students.end(); ++it) {
        if (it->getId() == id) {
            cout << "Deleting record for: " << it->getName() << endl;
            students.erase(it);
            cout << "[+] Student deleted successfully!\n";
            return;
        }
    }
    cout << "[!] No student found with ID " << id << ".\n";
}
