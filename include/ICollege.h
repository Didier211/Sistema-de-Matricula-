//
// Created by sebas on 21/1/2024.
//

#ifndef MAIN_ICOLLEGE_H
#define MAIN_ICOLLEGE_H

#include "User.h"
#include "Course.h"
class ICollege {
public:
    virtual void addUser(string code, User *user) = 0;

    virtual void showAllUsers() = 0;

    virtual void showAllProfessors() = 0;

    virtual void showAllStudents() = 0;

    virtual void addCourse(string code, Course *course) = 0;

    virtual User* findUser(string code) = 0;

    virtual Course* findCourse(string code) = 0;
};


#endif //MAIN_ICOLLEGE_H
