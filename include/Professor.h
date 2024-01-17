//
// Created by David on 1/1/2024.
//


#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "User.h"
#include "Course.h"
#include "Student.h"

using namespace std;

class Professor : public User {
private:
   College* curse;
   /* vector<Course *> assignedCourses;
    vector<Student *>  students;*/
   Course* assignedCourse;
public:
    Professor(const string &I, const string &N, const string &pass, int stat);

    void viewCourses(string &id) const;

    void viewStudentsInCourse(const string &courseCode) const;

    void updateGrade(const string &studentId, const string &courseCode, double newGrade);

    /*void viewCourseGrades(const string &courseCode) const;*/

    /*void addCourse(Course &course);*/

    string toString()override;

    Course* getAssignedCourse() const;

    void setAssignedCourse(Course* assignedCourse);
};

#endif // PROFESSOR_H

