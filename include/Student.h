//
// Created by David on 1/1/2024.
//


#ifndef STUDENT_H
#define STUDENT_H

#include "User.h"
#include "Course.h"

using namespace std;

class Student : public User {
private:
    vector<Course*> enrolledCourses;
public:
    Student(const string &I, const string &N, const string &pass, int stat);

    virtual ~Student();

    void viewCourses() const;

    void addCourse(Course &course);

    void viewGrades() const;

    string toString() override;
};


#endif //STUDENT_H

