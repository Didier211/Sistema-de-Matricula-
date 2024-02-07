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

    map <string, Person *> getUsers() const;



};


#endif //MAIN_COLLEGE_H
