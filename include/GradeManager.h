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
private:
    vector<double>exams;
public:
    bool addExam(vector<double>& exams, double& notaExamen) const override;
    double calcularPromedio(vector<double>& exams,double& project) const override;
    string mostrarInformacion(vector<double>& exams,double& project) const override;
};


#endif //MAIN_GRADEMANAGER_H
