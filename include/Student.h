//
// Created by David on 1/1/2024.
//

#ifndef ESTUDIANTES_H
#define ESTUDIANTES_H
#include <iostream>
#include <sstream>

using namespace std;

class Student {
private:
    string id;
    string name;
    int age;
    string password;
    int status;
public:
    Student(const string& id, const string& name,int age, const string& password, int status);
    virtual ~Student();

    const string& getId() const;
    const string& getName() const;
    const int getAge() const;
    void setName(string &);
    void setAge(int);


};


#endif //PROYECTO_PROGRAMADO_ECHO_ESTUDIANTES_H
