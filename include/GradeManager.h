//
// Created by didie on 26/1/2024.
//

#ifndef MAIN_GRADEMANAGER_H
#define MAIN_GRADEMANAGER_H
#include<iostream>
#include<sstream>
#include<vector>
#include"IGradeManager.h"
using namespace std;

class GradeManager:public IGradeManager {
public:
    bool addExam(std::vector<double>& exams, double& gradeExam) const override;
    bool editExam(std::vector<double> &exams, double &gradeExam, int &numberExam) const override;
    double calculateAverage(const std::vector<double>& exams, double& project) const override;
    string showInformation(const std::vector<double>& exams, double& project) const override;
};


#endif //MAIN_GRADEMANAGER_H
