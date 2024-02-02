//
// Created by didie on 30/1/2024.
//

#include "CollegeManager.h"


void CollegeManager::addUser(map<string, Person *> &persons, string &code, Person &user) const {
 persons[code] = &user;
}

void CollegeManager::showAllUsers(map<string, Person *> &persons) const {
    for (auto &person : persons) {
        cout << person.second->toString() << endl;
    }
}

void CollegeManager::showAllProfessors(map<string, Person *> &persons) const {
    for (auto &person : persons) {
        if (person.second->getStatus() == 1) {
            cout << person.second->toString() << endl;
        }
    }
}

void CollegeManager::showAllStudents(map<string, Person *> &persons) const {
    for (auto &person : persons) {
        if (person.second->getStatus() == 2) {
            cout << person.second->toString() << endl;
        }
    }
}

void CollegeManager::addCourse(map<string, Course *> &courses, string &code, Course &course) const {
    courses[code] = &course;
}

Person *CollegeManager::findUser(map<string, Person *> &persons, string &code) const {
    return persons[code];
}

Course *CollegeManager::findCourse(map<string, Course *> &courses, string &code) const {
    return courses[code];
}

void CollegeManager::showAllCourses(map<string, Course *> &courses) const {
    for (auto &course : courses) {
        cout << course.second->toString() << endl;
    }
}


