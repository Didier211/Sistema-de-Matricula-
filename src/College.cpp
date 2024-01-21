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









