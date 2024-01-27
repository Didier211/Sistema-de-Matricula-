//
// Created by didie on 26/1/2024.
//

#ifndef MAIN_GRADEMANAGER_H
#define MAIN_GRADEMANAGER_H
#include<iostream>
#include<sstream>
#include<vector>
#include"IGradeManager.h"
#include"Grade.h"
using namespace std;

class GradeManager:public IGradeManager {
public:
    bool addExam(const std::vector<double>& exams, double& gradeExam) const override;
    double calculateAverage(const std::vector<double>& exams, double& project) const override;
    string showInformation(const std::vector<double>& exams, double& project) const override;
};


#endif //MAIN_GRADEMANAGER_H
