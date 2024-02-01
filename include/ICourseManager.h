//
// Created by didie on 29/1/2024.
//

#ifndef MAIN_ICOURSEMANAGER_H
#define MAIN_ICOURSEMANAGER_H

#include<iostream>
#include<sstream>
#include"Person.h"
#include"Student.h"
#include"Grade.h"
#include<vector>
#include<map>
using namespace std;

class ICourseManager{
public:

    virtual void addStudent(vector<Student*>&,map<string,Grade*>&,Grade& grade, Student& )const=0;

    virtual Student*  searchStudentInCourse(vector<Student*>& ,string&) const=0;

    virtual bool addExam(map<string, Grade*>&,string&, double&)const =0;

    virtual bool editGradeProject(map<string, Grade*>&,string&, double&)const=0;

    virtual bool editGradeExam(map<string, Grade*>&,string&, double&, int&)const=0;

    virtual double finalGrade(map<string, Grade*>&, string)const=0;




};



#endif //MAIN_ICOURSEMANAGER_H
