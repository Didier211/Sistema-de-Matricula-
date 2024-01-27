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
    double project;
    vector<double>exams;
    GradeManager& gradeManager; //Dependencia
public:
    Grade(double& project, GradeManager& gradeManager);

    ~Grade();

    double getProject();

    void setProject(double& newProject);

    void addExam(double& gradeExam);

    double calculateAverage() const;

    string showInformation() const;


};


#endif //MAIN_GRADE_H
