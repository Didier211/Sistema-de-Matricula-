//
// Created by didie on 29/1/2024.
//

#ifndef MAIN_ICOURSEMANAGER_H
#define MAIN_ICOURSEMANAGER_H

#include <vector>
#include <map>
#include "Student.h"
#include "Grade.h"
#include "Course.h"
#include "College.h"

using namespace std;

class ICourseManager {
public:
    //methods
    virtual void addStudent(Course &course, Grade &grade, Student &) const = 0;

    virtual Student *searchStudentInCourse(Course &course, string &) const = 0;

    virtual bool addExam(Course &course, string &, double &) const = 0;

    virtual bool editGradeProject(Course &course, string &, double &) const = 0;

    virtual bool editGradeExam(Course &course, string &, double &, int &) const = 0;

    virtual double finalGrade(Course &course, string &) const = 0;


};


#endif //MAIN_ICOURSEMANAGER_H
