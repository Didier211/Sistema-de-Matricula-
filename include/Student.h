//
// Created by David on 1/1/2024.
//

#ifndef STUDENT_H
#define STUDENT_H


#include "User.h"

using namespace std;

class Student : public User {
public:
    Student(const string& id, const string& name, const string& password, int status);
    virtual ~Student();
<<<<<<< HEAD
=======

    const string& getId() const;
    const string& getName() const;
    void setName(const string& name);

>>>>>>> c7f0d215a39c703a5c6b26d5f0a75b1e5f37ba31
};


#endif //STUDENT_H
