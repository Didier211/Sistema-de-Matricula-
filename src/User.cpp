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

void User::setName(const std::string& name) {
    name = name;
}

void User::setId(const std::string& id) {
    id = id;
}

void User::setPassword(const std::string& password) {
    password = password;
}

void User::setStatus(int status) {
    // need a text to explain
    //1-Admin
    //2-Professor
    //3-Student
    status = status;
}