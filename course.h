#ifndef COURSE_H
#define COURSE_H
#include <bits/stdc++.h>
#include <fstream>
#include "student.h"
#include "instructor.h"
using namespace std;
class Course{
private:
    string c_ID;
    string title;
    double price;
    Instructor* teacher;
    vector<Student*> students;
public:
    Course(string id = "", string title = "", double price = 0.0);
    void assignInstructor(Instructor* inst);
    void applyDiscount();
    void applyDiscount(string promoCode);
    Course& operator+=(Student* s);
    void displayCourseInfo() const;
    void exportStudent(string filename) const;
};
#endif