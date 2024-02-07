//
// Created by didie on 25/1/2024.
//

#ifndef MAIN_GRADE_H
#define MAIN_GRADE_H
#include <vector>
#include <sstream>
#include "GradeManager.h"//**

using namespace std;

class Grade {
private:
    double project;
    vector<double>exams;
public:
    Grade(double& project);

    ~Grade();

    double getProject();

    void setProject(double& newProject);

    vector<double> getExams();

    

};


#endif //MAIN_GRADE_H
