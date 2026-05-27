#include "RehabSession.h"
#include <iostream>
using namespace std;

RehabSession::RehabSession() {
    sessionId = 0;
    studentId = 0;
    date = "";
    therapist = "";
    notes = "";
}

RehabSession::RehabSession(int sessionId, int studentId, string date, string therapist, string notes) {
    this->sessionId = sessionId;
    this->studentId = studentId;
    this->date = date;
    this->therapist = therapist;
    this->notes = notes;
}

void RehabSession::setSessionId(int sessionId) { this->sessionId = sessionId; }
void RehabSession::setStudentId(int studentId) { this->studentId = studentId; }
void RehabSession::setDate(string date) { this->date = date; }
void RehabSession::setTherapist(string therapist) { this->therapist = therapist; }
void RehabSession::setNotes(string notes) { this->notes = notes; }

int RehabSession::getSessionId() const { return sessionId; }
int RehabSession::getStudentId() const { return studentId; }
string RehabSession::getDate() const { return date; }
string RehabSession::getTherapist() const { return therapist; }
string RehabSession::getNotes() const { return notes; }

void RehabSession::display() const {
    cout << "Session ID: " << sessionId << endl;
    cout << "Student ID: " << studentId << endl;
    cout << "Date: " << date << endl;
    cout << "Therapist: " << therapist << endl;
    cout << "Notes: " << notes << endl;
}
