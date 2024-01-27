//
// Created by didie on 25/1/2024.
//

#ifndef MAIN_IGRADEMANAGER_H
#define MAIN_IGRADEMANAGER_H
#include<iostream>
#include<sstream>
#include<vector>
using namespace std;

class IGradeManager{
public:

    virtual bool addExam(double&)const=0;
    virtual double calculateAverage(double&)const=0;
    virtual string showInformation(double&)const=0;
};
#endif //MAIN_IGRADEMANAGER_H
