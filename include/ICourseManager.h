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

    void virtual addStudent(vector<Student*>&,map<string,Grade*>&,Grade& grade, Student& )const=0;

    Student virtual searchStudentInCourse(vector<Student*>& ,string&) const=0;

    bool virtual addExam(map<string, Grade*>&,string&, double&)const =0;

    bool virtual editGradeProject(map<string, Grade*>&,string&, double&)const=0;

    bool virtual editGradeExam(map<string, Grade*>&,string&, double&, int&)const=0;

    void virtual finalGrade(string)const=0;




};



#endif //MAIN_ICOURSEMANAGER_H
