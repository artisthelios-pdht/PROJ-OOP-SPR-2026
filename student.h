#ifndef STUDENT_H
#define STUDENT_H
#include "user.h"
#include <vector>
using namespace std;
class Student : public User {
private:
    float GPA;
    string educationLevel;
public:
    Student(string id = "", string name = "", string mail = "", float GPA = 0.0, string educationLevel = "");
    void setGPA(float g);
    float getGPA() const;
    void displayInfo() const override;
    friend ostream& operator<<(ostream& os, const Student& s);
};
#endif 