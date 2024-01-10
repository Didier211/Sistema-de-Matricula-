//
// Created by David on 1/1/2024.
//

#include "User.h"
User::User() : status(0) {
    // Default constructor
}

User::User(const string& id, const string& name, const string& password, int status)
        : id(id), name(name), password(password), status(status) {
}

const string& User::getId() const {
    return id;
}

const string& User::getName() const {
    return name;
}

const string& User::getPassword() const {
    return password;
}

int User::getStatus() const {
    return status;
}

void User::setName(const std::string& n) {
    name = n;
}

void User::setId(const std::string& i) {
    id = i;
}

void User::setPassword(const std::string& pass) {
    password = pass;
}

void User::setStatus(int stat) {
    // need a text to explain
    //1-Admin
    //2-Professor
    //3-Student
    status = stat;
}