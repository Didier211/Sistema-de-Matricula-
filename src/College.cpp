//
// Created by sebas on 15/1/2024.
//

#include "College.h"

map<string, Person *> College::getUsers() const {
    return users;
}

map<string, Course *> College::getCourses() const {
    return courses;
}


void College::addUser(const string &code, Person *user) {
    users[code] = user;
}

void College::addCourse(const string &code, Course *course) {
    courses[code] = course;
}

void College::showAllUsers() const {
    for (const auto &user: users) {
        cout << user.second->toString() << endl;
    }
}

void College::showAllProfessors() const {
    for (const auto &user: users) {
        if (user.second->getStatus() == 1) {
            cout << user.second->toString() << endl;
        }
    }
}

void College::showAllStudents() const {
    for (const auto &user: users) {
        if (user.second->getStatus() == 2) {
            cout << user.second->toString() << endl;
        }
    }
}

void College::showAllCourses() const {
    for (const auto &course: courses) {
        cout << course.second->toString() << endl;
    }
}

Person *College::findUser(const string &code) const {
    for (const auto &user: users) {
        if (user.first == code) {
            return user.second;
        }
    }
    return nullptr;
}

Course *College::findCourse(const string &code) const {
    for (const auto &course: courses) {
        if (course.first == code) {
            return course.second;
        }
    }
    return nullptr;
}

ostream &operator<<(ostream &os, const College& college) {
    for (const auto &user: college.users) {
        os << user.first << "" << user.second->getName() << "" << user.second->getId() << "" << user.second->getStatus()
           << endl;
    }
    return os;
}

College::~College() {
    for (const auto &user: users) {
        delete user.second;
    }
    for (const auto &course: courses) {
        delete course.second;
    }
}













