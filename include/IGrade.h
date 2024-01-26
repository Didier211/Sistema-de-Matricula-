//
// Created by didie on 25/1/2024.
//

#ifndef MAIN_IGRADE_H
#define MAIN_IGRADE_H
#include<iostream>
#include<sstream>
using namespace std;

class IGrade{
public:

    virtual bool addExam()const=0;
    virtual double calcularPromedio()const=0;
    virtual string mostrarInformacion()const=0;
};
#endif //MAIN_IGRADE_H
