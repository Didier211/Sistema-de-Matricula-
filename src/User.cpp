//
// Created by David on 1/1/2024.
//


#include "User.h"

User::User() : id("default"), name("default"), password("default"), status(0) {
    // Default constructor
}

User::User(const string &I, const string &N, const string &pass, int stat) : id(I), name(N), password(pass),
                                                                             status(stat) {}
User::~User() {
    // Destructor implementation
}

const string &User::getId() const {
    return id;
}

const string &User::getName() const {
    return name;
}

const string &User::getPassword() const {
    return password;
}

int User::getStatus() const {
    return status;
}

void User::setName(const std::string &N) {
    name = N;
}

void User::setId(const std::string &I) {
    id = I;
}

void User::setPassword(const std::string &pass) {
    password = pass;
}

void User::setStatus(int stat) {
    // need a text to explain
    //1-Professor
    //2-Student
    status = stat;
}
