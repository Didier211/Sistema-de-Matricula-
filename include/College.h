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
    map<string, Person *> users;
    map<string, Course *> courses;
public:
    //Methods
    void addUser(string code, Person *user)override;

    void showAllUsers()override;

     void addCourse(string code, Course *course)override;

     void showAllProfessors();

     void showAllStudents();

     Person* findUser(string code) override;

     Course* findCourse(string code)override;

     void showAllCourses() override;

};


#endif //MAIN_COLLEGE_H
