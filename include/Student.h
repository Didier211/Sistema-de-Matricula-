//
// Created by David on 1/1/2024.
//


#ifndef STUDENT_H
#define STUDENT_H

#include "User.h"
#include "Course.h"
#include"College.h"
#include <vector>

using namespace std;

class Student : public User {
private:
    /*vector<Course*> enrolledCourses;*/
public:
    Student();
    Student(const string &I, const string &N, const string &pass, int stat);

    virtual ~Student();

    void showCourses(College &College) const;

    void viewCourse(const string& code ) const;

    void enrollCourse(const string& code,College& college);

    void viewGrades() const;

    string toString() override;
};


#endif //STUDENT_H

