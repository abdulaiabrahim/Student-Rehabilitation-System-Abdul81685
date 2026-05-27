#ifndef REHABSESSION_H
#define REHABSESSION_H

#include <string>
using namespace std;

class RehabSession {
private:
    int sessionId;
    int studentId;
    string date;
    string therapist;
    string notes;

public:
    RehabSession();
    RehabSession(int sessionId, int studentId, string date, string therapist, string notes);

    void setSessionId(int sessionId);
    void setStudentId(int studentId);
    void setDate(string date);
    void setTherapist(string therapist);
    void setNotes(string notes);

    int getSessionId() const;
    int getStudentId() const;
    string getDate() const;
    string getTherapist() const;
    string getNotes() const;

    void display() const;
};

#endif
