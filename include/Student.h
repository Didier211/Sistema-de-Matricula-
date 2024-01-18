//
// Created by David on 1/1/2024.
//


#ifndef STUDENT_H
#define STUDENT_H
#include "User.h"
using namespace std;

class Course;  // Forward declaration

class Student : public User {
private:
   Course* course;
public:
    Student();
    Student(const string &I, const string &N, const string &pass, int stat,Course& );

    virtual ~Student();

    void showCourse(string &id) const;

    //void viewCourse(const string& code ) const;

//    void enrollCourse(const string& code);

    void viewGrade(string &id) const;

    string toString() override;
};


#endif //STUDENT_H

