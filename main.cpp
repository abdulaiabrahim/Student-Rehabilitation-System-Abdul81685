#include <iostream>
#include <limits>
#include "RehabManager.h"
using namespace std;

int main() {
    RehabManager manager;
    int choice;

    do {
        cout << "\n===== Student Rehabilitation Management System =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Add Rehab Session" << endl;
        cout << "3. List Students" << endl;
        cout << "4. List Sessions" << endl;
        cout << "5. Update Student Progress" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 1) {
            int id, age;
            string name, condition;
            float progress;

            cout << "Enter ID: ";
            cin >> id;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Name: ";
            getline(cin, name);

            cout << "Enter Age: ";
            cin >> age;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Condition: ";
            getline(cin, condition);

            cout << "Enter Progress: ";
            cin >> progress;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            manager.addStudent(Student(id, name, age, condition, progress));
            cout << "Student added successfully." << endl;
        }
        else if (choice == 2) {
            int sessionId, studentId;
            string date, therapist, notes;

            cout << "Enter Session ID: ";
            cin >> sessionId;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Student ID: ";
            cin >> studentId;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Date: ";
            getline(cin, date);

            cout << "Enter Therapist: ";
            getline(cin, therapist);

            cout << "Enter Notes: ";
            getline(cin, notes);

            manager.addSession(RehabSession(sessionId, studentId, date, therapist, notes));
            cout << "Session added successfully." << endl;
        }
        else if (choice == 3) {
            manager.listStudents();
        }
        else if (choice == 4) {
            manager.listSessions();
        }
        else if (choice == 5) {
            int id;
            float progress;

            cout << "Enter Student ID: ";
            cin >> id;

            cout << "Enter New Progress: ";
            cin >> progress;

            manager.updateStudentProgress(id, progress);
        }
        else if (choice == 0) {
            cout << "Exiting program." << endl;
        }
        else {
            cout << "Invalid choice." << endl;
        }

    } while (choice != 0);

    return 0;
}
