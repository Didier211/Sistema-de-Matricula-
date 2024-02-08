//
// Created by didie on 30/1/2024.
//

#include "CollegeManager.h"


void CollegeManager::addUser(College& college, string &code, Person &user) const {
    college.addUser(code, &user);
}

void CollegeManager::showAllUsers(College& college) const {
    college.showAllUsers();
}

void CollegeManager::showAllProfessors(College& college) const {
    college.showAllProfessors();
}

void CollegeManager::showAllStudents(College& college) const {
    college.showAllStudents();
}

void CollegeManager::addCourse(College& college, string &code, Course &course) const {
    college.addCourse(code, &course);
}

Person *CollegeManager::findUser(College &college, string &code) const {

    return  college.findUser(code);
}

Course *CollegeManager::findCourse(College& college, string &code) const {
    return college.findCourse(code);
}

void CollegeManager::showAllCourses(College& college) const {
    college.showAllCourses();
}


