//
// Created by sebas on 15/1/2024.
//

#include "College.h"


void College::addUser(string code, Person *user) {
CollegeManager::addUser(users,code,user);
}

void College::showAllUsers() {
    CollegeManager::showAllUsers(users);
}

void College::showAllProfessors() {
   CollegeManager::showAllProfessors(users);
}
void College::showAllStudents(){
CollegeManager::showAllStudents(users);
}

void College::addCourse(string code, Course *course) {
CollegeManager::addCourse(courses,code,course);
}

Course *College::findCourse(string code) {
    return CollegeManager::findCourse(courses,code);
}

Person *College::findUser(string code) {
    return CollegeManager::findUser(users,code); 
}

void College::showAllCourses() {
collegeManager->showAllCourses(courses);
}











