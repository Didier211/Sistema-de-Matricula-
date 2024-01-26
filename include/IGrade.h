//
// Created by didie on 25/1/2024.
//

#ifndef MAIN_IGRADE_H
#define MAIN_IGRADE_H
#include<iostream>
#include<sstream>
#include<vector>
using namespace std;

class IGrade{
public:

    virtual bool addExam(vector<double>& , double& )const=0;
    virtual double calcularPromedio(vector<double>& ,double&)const=0;
    virtual string mostrarInformacion(vector<double>& , double&)const=0;
};
#endif //MAIN_IGRADE_H
