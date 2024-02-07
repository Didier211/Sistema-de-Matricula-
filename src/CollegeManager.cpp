//
// Created by didie on 30/1/2024.
//

#include "CollegeManager.h"


void CollegeManager::addUser(College& college, string &code, Person &user) const {
    college.getUsers()[code] = &user;
}

void CollegeManager::showAllUsers(College& college) const {
    for (auto &user : college.getUsers()) {
        cout << user.second->toString() << endl;
    }
}

void CollegeManager::showAllProfessors(College& college) const {
    for (auto &user : college.getUsers()) {
        if (user.second->getStatus() == 1) {
            cout << user.second->toString() << endl;
        }
    }
}

void CollegeManager::showAllStudents(College& college) const {
    for (auto &user : college.getUsers()) {
        if (user.second->getStatus() == 2) {
            cout << user.second->toString() << endl;
        }
    }
}

void CollegeManager::addCourse(College& college, string &code, Course &course) const {
    college.getCourses()[code] = &course;
}

Person *CollegeManager::findUser(College &college, string &code) const {

    return  college.getUsers()[code];
}

Course *CollegeManager::findCourse(College& college, string &code) const {
    return college.getCourses()[code];
}

void CollegeManager::showAllCourses(College& college) const {
    for (auto &course : college.getCourses()) {
        cout << course.second->toString() << endl;
    }
}


