//
// Created by David on 1/1/2024.
//

#ifndef COURSE_H
#define COURSE_H

#include <iostream>
#include <string>
#include "Professor.h"
#include "Student.h"


class Course {

private:
    std::string name;
    std::string code;
    Professor assignedProfessor;
    double grades[5][6];
    Student* students [5][6];

public:
    Course(const std::string &name, const std::string &code, const Professor &assignedProfessor);

    const std::string &getName() const;

    const std::string &getCode() const;

    Professor getAssignedProfessor() const;

    void setAssignedProfessor(Professor& professor);

    string printInfo() const;

    void searchStudentInCourse(const string& studentId) const;

    void addStudent(Student& student);

    void addGrade(Student& student, double grade);

    void setGrades(double grades[5][6]);

    Student* getStudents() const;
};

#endif // COURSE_H
