#include "student.h"
Student::Student(string id, string name, string email, float GPA, string educationLevel)
        :User(id, name, email), GPA(GPA), educationLevel(educationLevel){};
void Student::setGPA(float g){
    if(g>=0.0 && g<=4.0) GPA = g;
}
float Student::getGPA() const{
    return GPA;
}
void Student::displayInfo() const{
    cout << "Student ID: " << getId() << ", Name: " << getName() << ", Email: " << getEmail() <<
    ", education level: " << educationLevel << ", GPA: " << getGPA() << "\n";
}
ostream& operator<<(ostream& os, const Student& s){
    os << s.getId() << " - " << s.getName() << " (" << s.getEmail() << ") - " << s.educationLevel << " - GPA: " << s.getGPA();
    return os;
}