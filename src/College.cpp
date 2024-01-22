//
// Created by sebas on 15/1/2024.
//

#include "College.h"


void College::addUser(string code, User *user) {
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
            std::cout << "Code: " << us.first;
            cout << us.second->toString() << endl << endl;
        }
    }
}









