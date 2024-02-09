//
// Created by didie on 29/1/2024.
//

#ifndef MAIN_ICOURSEMANAGER_H
#define MAIN_ICOURSEMANAGER_H

#include <vector>
#include <map>
#include "Student.h"
#include "Course.h"
#include "College.h"

using namespace std;

class ICourseManager {
public:
    //methods
    virtual void addStudent(Course &course, Student &) const = 0;

    virtual Student *searchStudentInCourse(Course &course, string &) const = 0;

    virtual void addGrade(Course &course, string &id, double grade) const = 0;

};


#endif //MAIN_ICOURSEMANAGER_H
