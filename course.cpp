#include "course.h"
Course::Course(string id, string title, double price):c_ID(id), title(title), price(price), teacher(nullptr){};
void Course::applyDiscount(){
    price*=0.9;
}
void Course::assignInstructor(Instructor* inst){
    teacher = inst;
}
void Course::applyDiscount(string promoCode){
    if(promoCode=="GIAM20") price *= 0.8;
    else if(promoCode=="GIAM50") price *= 0.5;
}
Course& Course::operator+=(Student* s){
    students.push_back(s);
    return *this;
}
void Course::displayCourseInfo() const{
    cout << "\n Course: " << title << "(" << c_ID <<")" << "- Price: $" << price << "\n";
    if(teacher!=nullptr){
        cout << "Phu trach boi: " << teacher->getName() << " - " << teacher->getEmail() << "\n";
    } else{
        cout << "Chua co giang vien.\n";
    }
    cout << "Enrolled Student: \n";
    for(auto s:students){
        cout << "-" << *s << "\n";
    }
}
void Course::exportStudent(string filename) const{
    ofstream outFile(filename);
    if(outFile.is_open()){
        outFile << "Danh sach sinh vien khoa: " << title << "\n";
        for(auto s:students){
            outFile << *s << "\n";
        }
        outFile.close();
        cout << "Da xuat file thanh cong: " << filename << "\n";
    }else{
        cout << "Loi!";
    }
}