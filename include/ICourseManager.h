//
// Created by didie on 29/1/2024.
//

#ifndef MAIN_ICOURSEMANAGER_H
#define MAIN_ICOURSEMANAGER_H

#include<iostream>
#include<sstream>
#include"Student.h"
using namespace std;

class ICourseManager{
public:

    void virtual addStudent()const=0;

    void virtual searchStudentInCourse() const=0;

    void virtual addGrade()const=0;

    void virtual editGrade()const=0;

    


};



#endif //MAIN_ICOURSEMANAGER_H
