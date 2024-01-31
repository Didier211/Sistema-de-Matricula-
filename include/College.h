//
// Created by sebas on 15/1/2024.
//

#ifndef MAIN_COLLEGE_H
#define MAIN_COLLEGE_H

#include "CollegeManager.h"
#include "Student.h"
#include "Person.h"
#include <map>
#include <iostream>

using namespace std;

class College {
private:
    map<string, Person *> users;
    map<string, Course *> courses;
    //CollegeManager* collegeManager;
public:
    //Methods
    void addUser(string code, Person *user);

    void showAllUsers();

     void showAllProfessors();

     void showAllStudents();

    void addCourse(string code, Course *course);

     Person* findUser(string code);

     Course* findCourse(string code);

     void showAllCourses();

};


#endif //MAIN_COLLEGE_H
