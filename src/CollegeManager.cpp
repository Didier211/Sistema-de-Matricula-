//
// Created by didie on 30/1/2024.
//

#include "CollegeManager.h"

void CollegeManager::addUser(map<string, Person*>& users, std::string& code, Person *&user) const {
    users[code]=user;
}

void CollegeManager::showAllUsers(map<string, Person*>& users) const {
    for (const auto& us : users) {
        std::cout << "Code: " << us.first;
        cout<<us.second->toString()<<endl<<endl;
    }
}

void CollegeManager::showAllProfessors(map<string, Person *> &users) const {
    for (const auto &us: users) {
        if (us.second->getStatus() == 1) {
            std::cout << "Code: " << us.first;
            cout << us.second->toString() << endl << endl;
        }
    }
}

void CollegeManager::showAllStudents(map<string, Person *> &users) const {
    for (const auto &us: users) {
        if (us.second->getStatus() == 2) {
            cout << us.second->toString() << endl << endl;
        }
    }
}

void CollegeManager::addCourse(map<string, Course *>& courses, std::string& code, Course *&course) const {
    courses[code]=course;
}

Person *CollegeManager::findUser(map<string, Person *> &users, std::string& code) const {
    for(const auto& us:users){
        if(us.first==code){
            return us.second;
        }
    }
    return nullptr;
}

Course *CollegeManager::findCourse(map<string, Course *>& courses, std::string& code) const {
    for( const auto& co:courses){
        if(co.first==code){
            return co.second;
        }
    }return nullptr;
}

void CollegeManager::showAllCourses(map<string, Course *>&courses) const {
    for( const auto& co:courses){
        cout<<co.second->toString()<<endl<<endl;
    }
}
