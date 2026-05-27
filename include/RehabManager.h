#ifndef REHABMANAGER_H
#define REHABMANAGER_H

#include "Student.h"
#include "RehabSession.h"
#include <vector>
using namespace std;

class RehabManager {
private:
    vector<Student> students;
    vector<RehabSession> sessions;

public:
    void addStudent(const Student& student);
    void addSession(const RehabSession& session);

    void listStudents() const;
    void listSessions() const;

    Student* findStudentById(int id);
    void updateStudentProgress(int id, float newProgress);
};

#endif
