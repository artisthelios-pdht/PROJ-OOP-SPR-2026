#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include "Student.h"
#include "Instructor.h"
#include "Course.h"

using namespace std;

int main() {
    vector<User*> userList;    
    vector<Course*> courseList; 
    User* s1 = new Student("SV01", "TTD", "dat@umt.edu.vn", 3.4, "Dai hoc");
    User* s2 = new Student("SV02", "PDHT", "thien@umt.edu.vn", 3.8, "Dai hoc");
    User* i1 = new Instructor("GV01", "Sherlock Holmes", "holmes@lms.edu", "IT", "Tien si", 25000000);
    userList.push_back(s1);
    userList.push_back(s2);
    userList.push_back(i1);
    Course* c1 = new Course("OOP01", "Lap trinh OOP C++", 1500000);
    Course* c2 = new Course("DSA01", "Cau truc du lieu", 1200000);
    c1->assignInstructor(dynamic_cast<Instructor*>(i1));
    courseList.push_back(c1);
    courseList.push_back(c2);
    int choice;
    do {
        cout << "\n========== HE THONG QUAN LY LMS ==========\n";
        cout << "1. Them sinh vien\n";
        cout << "2. Them giang vien\n";
        cout << "3. Tao khoa hoc\n";
        cout << "4. Dang ky khoa hoc\n";
        cout << "5. Hien thi danh sach (User & Course)\n";
        cout << "6. Xuat danh sach sinh vien cua 1 khoa hoc ra file\n";
        cout << "7. Phan cong giang vien\n";
        cout << "0. Thoat\n";
        cout << "============================================\n";
        cout << "Nhap lua chon cua ban: ";
        cin >> choice;
        cin.ignore(256, '\n'); 

        switch (choice) {
            case 1: {
                string id, name, email, edu;
                float gpa;
                cout << "--- Nhap thong tin Sinh vien ---\n";
                cout << "ID: "; getline(cin, id);
                cout << "Ten: "; getline(cin, name);
                cout << "Email: "; getline(cin, email);
                cout << "Trinh do hoc van: "; getline(cin, edu);
                cout << "GPA: "; cin >> gpa;
                cin.ignore(256, '\n');
                User* s = new Student(id, name, email, gpa, edu);
                userList.push_back(s);
                cout << ">> Da them sinh vien thanh cong!\n";
                break;
            }
            case 2: {
                string id, name, email, spec, rank;
                double income;
                cout << "--- Nhap thong tin Giang vien ---\n";
                cout << "ID: "; getline(cin, id);
                cout << "Ten: "; getline(cin, name);
                cout << "Email: "; getline(cin, email);
                cout << "Chuyen mon: "; getline(cin, spec);
                cout << "Hoc ham: "; getline(cin, rank);
                cout << "Thu nhap: "; cin >> income;
                cin.ignore(256, '\n');
                User* inst = new Instructor(id, name, email, spec, rank, income);
                userList.push_back(inst);
                cout << ">> Da them giang vien thanh cong!\n";
                break;
            }
            case 3: {
                string id, title;
                double price;
                cout << "--- Nhap thong tin Khoa hoc ---\n";
                cout << "Ma khoa hoc: "; getline(cin, id);
                cout << "Ten khoa hoc: "; getline(cin, title);
                cout << "Hoc phi: "; cin >> price;
                cin.ignore(256, '\n');
                Course* c = new Course(id, title, price);
                courseList.push_back(c);
                cout << ">> Da tao khoa hoc thanh cong!\n";
                break;
            }
            case 4: {
                if (courseList.empty() || userList.empty()) {
                    cout << ">> Loi: Can co it nhat 1 khoa hoc va 1 user de dang ky!\n";
                    break;
                }
                cout << "\n--- CHON INDEX DE DANG KY ---\n";
                cout << "Khoa hoc hien co:\n";
                for(int i = 0; i < courseList.size(); i++) {
                    cout << "  [" << i << "] Khoa hoc so " << i + 1 << "\n";
                }
                cout << "\nSinh vien hien co (Chi chon cac index duoi day):\n";
                for(int i = 0; i < userList.size(); i++){
                    if(dynamic_cast<Student*>(userList[i]) != nullptr){
                        cout << "  [" << i << "] ";
                        userList[i]->displayInfo(); 
                    }
                }
                int cIndex, sIndex;
                cout << "\nNhap so index cua Khoa hoc: "; 
                cin >> cIndex;
                cout << "Nhap so index cua Sinh vien: "; 
                cin >> sIndex;
                if (cIndex >= 0 && cIndex < courseList.size() && sIndex >= 0 && sIndex < userList.size()) {
                    Student* stu = dynamic_cast<Student*>(userList[sIndex]);
                    if (stu) {
                        *courseList[cIndex] += stu; 
                        cout << ">> Dang ky thanh cong!\n";
                    } else {
                        cout << ">> Loi: Ban vua nhap index cua Giang vien, khong the dang ky!\n";
                    }
                } else {
                    cout << ">> Loi: So index khong hop le!\n";
                }
                break;
            }
            case 5: {
                cout << "\n--- DANH SACH SINH VIEN ---\n";
                for (auto u : userList) {
                    if (dynamic_cast<Student*>(u) != nullptr) {
                        u->displayInfo();
                    }
                }

                cout << "\n--- DANH SACH GIANG VIEN ---\n";
                for (auto u : userList) {
                    if (dynamic_cast<Instructor*>(u) != nullptr) {
                        u->displayInfo();
                    }
                }

                cout << "\n--- DANH SACH KHOA HOC ---\n";
                for (auto c : courseList) {
                    c->displayCourseInfo();
                }
                break;
            }
            case 6: {
                if (courseList.empty()) {
                    cout << ">> Loi: Chua co khoa hoc nao de xuat!\n";
                    break;
                }
                cout << "\n--- CHON KHOA HOC DE XUAT FILE ---\n";
                for(int i = 0; i < courseList.size(); i++) {
                    cout << "  [" << i << "] Khoa hoc: ";
                    courseList[i]->displayCourseInfo(); 
                }
                int cIndex;
                cout << "\nNhap so index cua Khoa hoc muon xuat file: "; 
                cin >> cIndex;
                if (cIndex >= 0 && cIndex < courseList.size()) {
                    courseList[cIndex]->exportStudent("students_export.txt");
                } else {
                    cout << ">> Loi: So index khong hop le!\n";
                }
                break;
            }
            case 7: {
                if (courseList.empty() || userList.empty()) {
                    cout << ">> Loi: Can co it nhat 1 khoa hoc va 1 giang vien!\n";
                    break;
                }
                
                cout << "\n--- CHON KHOA HOC VA GIANG VIEN ---\n";
                cout << "Khoa hoc hien co:\n";
                for(int i = 0; i < courseList.size(); i++) {
                    cout << "  [" << i << "] Khoa hoc: "; courseList[i]->displayCourseInfo(); 
                }
                
                cout << "\nGiang vien hien co:\n";
                for(int i = 0; i < userList.size(); i++){
                    if(dynamic_cast<Instructor*>(userList[i]) != nullptr){
                        cout << "  [" << i << "] ";
                        userList[i]->displayInfo(); 
                    }
                }

                int cIndex, iIndex;
                cout << "\nNhap so index cua Khoa hoc: "; cin >> cIndex;
                cout << "Nhap so index cua Giang vien: "; cin >> iIndex;
                
                if (cIndex >= 0 && cIndex < courseList.size() && iIndex >= 0 && iIndex < userList.size()) {
                    Instructor* inst = dynamic_cast<Instructor*>(userList[iIndex]);
                    if (inst) {
                        courseList[cIndex]->assignInstructor(inst);
                        cout << ">> Phan cong giang vien thanh cong!\n";
                    } else {
                        cout << ">> Loi: Ban vua nhap index cua Sinh vien, khong the phan cong!\n";
                    }
                } else {
                    cout << ">> Loi: So index khong hop le!\n";
                }
                break;
            }
            case 0:
                cout << ">> Dang thoat chuong trinh. Tam biet!\n";
                break;
            default:
                cout << ">> Lua chon khong hop le. Vui long chon lai!\n";
        }
    } while (choice != 0);
    for (auto u : userList) delete u;
    for (auto c : courseList) delete c;

    return 0;
}