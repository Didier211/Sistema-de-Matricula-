//
// Created by David on 1/1/2024.
//


#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"
#include "Course.h"
#include <vector>

class Course;

class Student : public Person {
private:
    vector<Course *> courses;
public:
    Student();

    Student(const string &I, const string &N, const string &pass, int stat);

    virtual ~Student();

    string toString() override;

    void addCourse(Course *course);

    vector<Course *> getCourses();
};


#endif //STUDENT_H

