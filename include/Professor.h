//
// Created by David on 1/1/2024.
//


#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "User.h"
using namespace std;


class Course;// Forward declaration

class Professor : public User {
private:
    Course *assignedCourse;
public:
    Professor();
    Professor(const string &I, const string &N, const string &pass, int stat,Course& );

    //Destructor
    virtual ~Professor();

    //Getters and Setters
    Course *getAssignedCourse() const;

    void setAssignedCourse(Course &assignedCours);

    //Methods
    void viewCourse(string &code) const;

    void viewStudentsInCourse(const string &courseCode) const;

    /*void updateGrade(const string &studentId, const string &courseCode, double newGrade);*/

    /*void viewCourseGrades(const string &courseCode) const;*/

    /*void addCourse(Course &course);*/

    //toString
    string toString() override;


};

#endif // PROFESSOR_H

