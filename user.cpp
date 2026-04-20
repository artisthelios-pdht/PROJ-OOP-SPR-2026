#include "user.h"

User::User(string id, string name, string mail) : id(id), fullName(name), email(mail) {};
string User::getId() const{
    return id;
}
void User::setId(string id){
    this->id = id;
}
string User::getName() const{
    return fullName;
}
void User::setName(string name){
    this->fullName = name;
}
string User::getEmail() const{
    return email;
}
void User::setEmail(string email){
    this->email = email;
}