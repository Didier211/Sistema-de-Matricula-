//
// Created by sebas on 15/1/2024.
//

#include "College.h"


void College::addUser(string code, Person *user) {
collegeManager->addUser(users,code,user);
}

void College::showAllUsers() {
    collegeManager->showAllUsers(users);
}

void College::showAllProfessors() {
   collegeManager->showAllProfessors(users);
}
void College::showAllStudents(){
collegeManager->showAllStudents(users);
}

void College::addCourse(string code, Course *course) {
collegeManager->addCourse(courses,code,course);
}

Course *College::findCourse(string code) {
    collegeManager->findCourse(courses, code);
}

Person *College::findUser(string code) {
    collegeManager->findUser(users,code);
}

void College::showAllCourses() {
collegeManager->showAllCourses(courses);
}











