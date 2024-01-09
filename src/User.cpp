//
// Created by David on 1/1/2024.
//

#include "../include/User.h"
User::User() : status(0) {
    // Default constructor
}

User::User(const string& i, const string& n, const string& pass, int stat)
        : id(i), name(n), password(pass), status(stat) {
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