//
// Created by sebas on 15/1/2024.
//

#ifndef MAIN_COLLEGE_H
#define MAIN_COLLEGE_H

#include <map>
#include "Person.h"
#include "Course.h"



class College  {
private:
    map<string, Person *> users;
    map<string, Course *> courses;
public:
    //Methods
    void addUser(string code, Person *user);

    void showAllUsers();

    void showAllProfessors();

    void showAllStudents();

    void addCourse(string code, Course *course);

    Person *findUser(string code);

    Course *findCourse(string code);

    void showAllCourses();

    map <string, Person *> getUsers() const;



};


#endif //MAIN_COLLEGE_H
