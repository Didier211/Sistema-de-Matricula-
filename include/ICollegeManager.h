//
// Created by sebas on 21/1/2024.
//

#ifndef MAIN_ICOLLEGEMANAGER_H
#define MAIN_ICOLLEGEMANAGER_H

#include <map>
#include "Person.h"
#include "Course.h"
#include "College.h"

using namespace std;

class ICollegeManager {
public:
    //methods
    virtual void addUser(College &college, string &code, Person &user) const = 0;

    virtual void showAllUsers(College &college) const = 0;

    virtual void showAllProfessors(College &college) const = 0;

    virtual void showAllStudents(College &college) const = 0;

    virtual void addCourse(College &college, string &code, Course &course) const = 0;

    virtual Person *findUser(College &college, string &code) const = 0;

    virtual Course *findCourse(College &college, string &code) const = 0;

    virtual void showAllCourses(College &college) const = 0;
};


#endif //MAIN_ICOLLEGEMANAGER_H
