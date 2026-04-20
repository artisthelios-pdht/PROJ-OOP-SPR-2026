#ifndef INSTRUCTOR_H
#define INSTRUCTOR_H
#include "user.h"
class Instructor : public User{
private:
    string specialization;
    string academicRank;
    double income;
public:
    Instructor(string id = "", string name = "", string email = "", string specialization = "", string academicRank = "", double income = 0.0);
    void setIncome(double inc);
    void displayInfo() const override;
};
#endif