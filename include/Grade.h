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


    double getProject();

    void setProject(double& newProject);

    void addExam(double notaExam) const;

    double calculateAverage() const;

    string showInformation() const;


};


#endif //MAIN_GRADE_H
