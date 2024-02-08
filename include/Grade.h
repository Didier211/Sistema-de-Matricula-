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
    vector<double> exams;
public:
    //Constructor
    Grade(double &project);

    //Destructor
    ~Grade();

    //Getters and Setters
    double getProject();

    void setProject(double &newProject);

    vector<double> getExams();

    //methods
    bool addExam(double &);

    bool editExam(double &, int &);

    double calculateAverage();

    string showInformation();


};


#endif //MAIN_GRADE_H
