//
// Created by didie on 25/1/2024.
//

#ifndef MAIN_GRADE_H
#define MAIN_GRADE_H
#include<iostream>
#include<sstream>
#include<vector>
#include"GradeManager.h"
#include"IGradeManager.h"
#include"IGradeManager.h"
using namespace std;

class Grade {
private:
    //vector<double>exams;
    double project;
    GradeManager& grademanager;
public:
    Grade(double& project, GradeManager& gradeManager);

    ~Grade();

    vector<double> getExams();

    double getProject();

    void setProject(double& project);


};


#endif //MAIN_GRADE_H
