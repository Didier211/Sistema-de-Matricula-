//
// Created by David on 1/1/2024.
//

#ifndef ESTUDIANTES_H
#define ESTUDIANTES_H


#include "User.h"

using namespace std;

class Student : public User {
public:
    Student(const string& id, const string& name, const string& password, int status);
    virtual ~Student();

    const string& getId() const;
    const string& getName() const;
    void setName(const string& name);

};


#endif //ESTUDIANTES_H
