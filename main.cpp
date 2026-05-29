#include "student.h"

int main() {
    int choice;

    cout << "============================================" << endl;
    cout << "     WELCOME TO STUDENT MANAGEMENT SYSTEM  " << endl;
    cout << "============================================" << endl;

    do {
        cout << "\n---------- MAIN MENU ----------" << endl;
        cout << "  1. Add Student" << endl;
        cout << "  2. Display All Students" << endl;
        cout << "  3. Search Student by ID" << endl;
        cout << "  4. Update Student Information" << endl;
        cout << "  5. Delete Student" << endl;
        cout << "  6. Exit" << endl;
        cout << "--------------------------------" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: cout << "\nThank you for using the system. Goodbye!\n"; break;
            default: cout << "[!] Invalid choice. Please enter a number between 1 and 6.\n";
        }

    } while (choice != 6);

    return 0;
}
