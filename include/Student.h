//
// Created by David on 1/1/2024.
//

#ifndef ESTUDIANTES_H
#define ESTUDIANTES_H
#include <iostream>
#include <string>

class Student {
private:
    std::string id;
    std::string name;
    int age;
    std::string password;
    int status;
public:
    Student(const std::string& id, const std::string& name,int age, const std::string& password, int status);
    virtual ~Student();

    const std::string& getId() const;
    const std::string& getName() const;
    const int getAge() const;
    void setName(std::string &);
    void setAge(int);


};


#endif //PROYECTO_PROGRAMADO_ECHO_ESTUDIANTES_H
