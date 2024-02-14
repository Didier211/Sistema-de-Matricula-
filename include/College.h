//
// Created by sebas on 15/1/2024.
//

#ifndef MAIN_COLLEGE_H
#define MAIN_COLLEGE_H

#include <map>
#include "Person.h"
#include "Course.h"


class College {
private:
    map<string, Person *> users;
    map<string, Course *> courses; //Composition
public:
//methods
    void addUser(const string &code, Person *user);

    void addCourse(const string &code, Course *course);

    void showAllUsers() const;

    void showAllProfessors() const;

    void showAllStudents() const;

    void showAllCourses() const;

    Person *findUser(const string &code) const;

    Course *findCourse(const string &code) const;

//Destructor
    virtual ~College();

//getters and setters
    map<string, Person *> getUsers() const;

    map<string, Course *> getCourses() const;

    //files
    friend ostream &operator<<(ostream &os, const College& college);

};


#endif //MAIN_COLLEGE_H
