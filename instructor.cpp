#include "instructor.h"
Instructor::Instructor(string id, string name, string email, string specialization, string academicRank, double income)
        : User(id, name, email), specialization(specialization), academicRank(academicRank), income(income) {};
void Instructor::setIncome(double inc){
    if(inc>=0) income = inc;
}
void Instructor::displayInfo() const{
    cout << "Instructor ID: " << getId() << ", name: " << getName() << ", Email: " << getEmail()
    << ", Rank: " << academicRank << ", Spec: " << specialization << "\n";
}