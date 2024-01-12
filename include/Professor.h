//
// Created by David on 1/1/2024.
//


#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "User.h"
#include "Course.h"

using namespace std;

class Professor : public User {
private:
    vector<Course*> assignedCourses;
  //  Course* findCourse(const string& courseCode) const; //esto esta de mas porque con el vector de arriba salen todos los cursos que el profesor da

public:
    Professor(const string& I, const string& N, const string& pass, int stat);
    void viewCourses() const;
    void viewStudentsInCourse(const string& courseCode) const;
    void updateGrade(const string& studentId, const string& courseCode, double newGrade);
    void viewCourseGrades(const string& courseCode) const;
    void addCourse(Course& course);

};

#endif // PROFESSOR_H

