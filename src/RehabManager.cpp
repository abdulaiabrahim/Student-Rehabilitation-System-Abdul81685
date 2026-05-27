#include "RehabManager.h"
#include <iostream>
using namespace std;

void RehabManager::addStudent(const Student& student) {
    students.push_back(student);
}

void RehabManager::addSession(const RehabSession& session) {
    sessions.push_back(session);
}

void RehabManager::listStudents() const {
    if (students.empty()) {
        cout << "No students found." << endl;
        return;
    }

    for (const auto& student : students) {
        cout << "----------------------" << endl;
        student.display();
    }
}

void RehabManager::listSessions() const {
    if (sessions.empty()) {
        cout << "No sessions found." << endl;
        return;
    }

    for (const auto& session : sessions) {
        cout << "----------------------" << endl;
        session.display();
    }
}

Student* RehabManager::findStudentById(int id) {
    for (auto& student : students) {
        if (student.getId() == id) {
            return &student;
        }
    }
    return nullptr;
}

void RehabManager::updateStudentProgress(int id, float newProgress) {
    Student* student = findStudentById(id);
    if (student != nullptr) {
        student->setProgress(newProgress);
        cout << "Progress updated successfully." << endl;
    } else {
        cout << "Student not found." << endl;
    }
}
