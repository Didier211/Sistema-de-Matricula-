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
    bool addExam(double&) const override;
    double calculateAverage(double&) const override;
    string showInformation(double&) const override;
};


#endif //MAIN_GRADEMANAGER_H
