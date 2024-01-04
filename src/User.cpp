//
// Created by David on 1/1/2024.
//

#include "../include/User.h"
User::User() : status(0) {
    // Default constructor
}

User::User(const std::string& id, const std::string& name, const std::string& password, int status)
        : id(id), name(name), password(password), status(status) {
}

const std::string& User::getId() const {
    return id;
}

const std::string& User::getName() const {
    return name;
}

const std::string& User::getPassword() const {
    return password;
}

int User::getStatus() const {
    return status;
}

void User::setName(const std::string& newName) {
    name = newName;
}

void User::setId(const std::string& newId) {
    id = newId;
}

void User::setPassword(const std::string& newPassword) {
    password = newPassword;
}

void User::setStatus(int newStatus) {
    // need a text to explain
    //1-Admin
    //2-Student
    //3-Profesor
    status = newStatus;
}