//
// Created by sebas on 15/1/2024.
//

#include "College.h"


void College::addUser(string code, Person *user) {
    users[code]=user;
}

void College::showAllUsers() {
    for (const auto& us : users) {
        std::cout << "Code: " << us.first;
        cout<<us.second->toString()<<endl<<endl;
    }
}

void College::addCourse(string code, Course *course) {
    courses[code]=course;
}

void College::showAllProfessors() {
    for (const auto &us: users) {
        if (us.second->getStatus() == 1) {
            std::cout << "Code: " << us.first;
            cout << us.second->toString() << endl << endl;
        }
    }
}
void College::showAllStudents(){
    for (const auto &us: users) {
        if (us.second->getStatus() == 2) {
            cout << us.second->toString() << endl << endl;
        }
    }
}

Course *College::findCourse(string code) {
    for( const auto& co:courses){
        if(co.first==code){
            return co.second;
        }
    }return nullptr;
}

Person *College::findUser(string code) {
    for(const auto& us:users){
        if(us.first==code){
            return us.second;
        }
    }
    return nullptr;
}

void College::showAllCourses() {
    for( const auto& co:courses){
        cout<<co.second->toString()<<endl<<endl;
    }
}

map<string, Person *> College::getUsers() const {
    return users;
}












