//
// Created by David on 1/1/2024.
//


#ifndef STUDENT_H
#define STUDENT_H
#include "Person.h"

class Student : public Person {
private:

public:
    Student();

    Student(const string &I, const string &N, const string &pass, int stat);

    virtual ~Student();

    string toString() override;
};


#endif //STUDENT_H

