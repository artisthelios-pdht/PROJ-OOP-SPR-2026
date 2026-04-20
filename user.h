#ifndef USER_H
#define USER_H
#include <string>
#include <iostream>
using namespace std;
class User {
protected:
    string id;
    string fullName;
    string email;
public:
    User(string id = "", string name = "", string mail = "");
    virtual ~User(){};
    string getId() const;
    void setId(string id);
    string getName() const;
    void setName(string name);
    string getEmail() const;
    void setEmail(string mail);
    virtual void displayInfo() const = 0;   
};
#endif