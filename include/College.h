//
// Created by sebas on 15/1/2024.
//

#ifndef MAIN_COLLEGE_H
#define MAIN_COLLEGE_H

#include "ICollege.h"
#include <map>
#include <iostream>

using namespace std;

class College:public ICollege {
private:
    map<string, User *> users;
    map<string, Course *> courses;
public:
    //Methods
    void addUser(string code, User *user)override;

    void showAllUsers()override;

     void addCourse(string code, Course *course)override;

     void showAllProfessors();

     void showAllStudents();

     User* findUser(string code) override;

     Course* findCourse(string code)override;
};


#endif //MAIN_COLLEGE_H
