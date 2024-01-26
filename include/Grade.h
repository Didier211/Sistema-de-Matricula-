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
    vector<double>exams;
    double project;
    const IGradeManager& gradeManager;
public:
    Grade(double& project );

    ~Grade();

    vector<double> getExams();

    double getProject();

    void setProject(double& project);

    void addExam() const;

    void promedio() const;

    string toString() const;



};


#endif //MAIN_GRADE_H
