//
// Created by didie on 25/1/2024.
//

#ifndef MAIN_GRADE_H
#define MAIN_GRADE_H
#include<iostream>
#include<sstream>
#include<vector>
using namespace std;

class Grade {
private:
    vector<double>exams;
    int cantidadExamenes;
    double project;
public:
    Grade(int &cantidadExamenes,double& project );

    ~Grade();

    vector<double> getExams();

    double getProject();

    void setProject(double& project);


};


#endif //MAIN_GRADE_H
