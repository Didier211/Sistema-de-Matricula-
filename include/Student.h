//
// Created by David on 1/1/2024.
//

#ifndef ESTUDIANTES_H
#define ESTUDIANTES_H
#include <iostream>
#include <sstream>
#include"User.h"
using namespace std;

class Student:public User {
private:

public:
    Student(const string& id, const string& name, const string& password, int status);

virtual ~Student();


};


#endif //PROYECTO_PROGRAMADO_ECHO_ESTUDIANTES_H
