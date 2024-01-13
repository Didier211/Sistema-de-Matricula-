//
// Created by David on 1/1/2024.
//


#ifndef STUDENT_H
#define STUDENT_H



#include "User.h"

using namespace std;

class Student : public User {
public:
    Student(const string& I, const string& N, const string& pass, int stat);
    virtual ~Student();

void viewCourses() const;
void addCourse()const;
void viewGrades()const; 
};


#endif //STUDENT_H

