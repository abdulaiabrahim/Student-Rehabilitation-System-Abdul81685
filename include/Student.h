#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    int age;
    string condition;
    float progress;

public:
    Student();
    Student(int id, string name, int age, string condition, float progress);

    void setId(int id);
    void setName(string name);
    void setAge(int age);
    void setCondition(string condition);
    void setProgress(float progress);

    int getId() const;
    string getName() const;
    int getAge() const;
    string getCondition() const;
    float getProgress() const;

    void display() const;
};

#endif
