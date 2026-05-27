#include "Student.h"
#include <iostream>
using namespace std;

Student::Student() {
    id = 0;
    name = "";
    age = 0;
    condition = "";
    progress = 0.0f;
}

Student::Student(int id, string name, int age, string condition, float progress) {
    this->id = id;
    this->name = name;
    this->age = age;
    this->condition = condition;
    this->progress = progress;
}

void Student::setId(int id) { this->id = id; }
void Student::setName(string name) { this->name = name; }
void Student::setAge(int age) { this->age = age; }
void Student::setCondition(string condition) { this->condition = condition; }
void Student::setProgress(float progress) { this->progress = progress; }

int Student::getId() const { return id; }
string Student::getName() const { return name; }
int Student::getAge() const { return age; }
string Student::getCondition() const { return condition; }
float Student::getProgress() const { return progress; }

void Student::display() const {
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Condition: " << condition << endl;
    cout << "Progress: " << progress << "%" << endl;
}
