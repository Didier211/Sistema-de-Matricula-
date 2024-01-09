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
};


#endif //STUDENT_H
