//
// Created by David on 1/1/2024.
//

#ifndef PROFESSOR_H
#define PROFESSOR_H

#include <iostream>
#include <sstream>
#include <vector>
#include "Course.h"

using namespace std;

class Professor {
private:
    string id;
    string name;
    vector<Course*> assignedCourses;
    string password;
    int status;

    Course* findCourse(const string& courseCode) const;

public:
    Professor(const string& id, const string& name, const string& password, int status);

    const string& getId() const;
    const string& getName() const;

    void viewCourses() const;
    void viewStudentsInCourse(const string& courseCode) const;
    void updateGrade(const string& studentId, const string& courseCode, double newGrade);
    void viewCourseGrades(const string& courseCode) const;
    void addCourse(Course& course);

};

#endif // PROFESSOR_H
