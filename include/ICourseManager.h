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

    void virtual addStudent(vector<Student*>& students,map<string,Grade*>&grades,Grade& grade, Student& )const=0;

    Student virtual searchStudentInCourse(vector<Student*>& students,string&) const=0;

    void virtual editGradeProject(string&, double& , IGradeManager&)const=0;

    void virtual editGradeExam(string&, double& , IGradeManager&)const=0;

    void virtual editGrade(string, double)const=0;

    void virtual finalGrade(string)const=0;




};



#endif //MAIN_ICOURSEMANAGER_H
