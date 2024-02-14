//
// Created by David on 1/1/2024.
//

#ifndef COURSE_H
#define COURSE_H

#include <iostream>
#include <sstream>
#include <vector>
#include <map>
#include "Professor.h"
#include "Student.h"

using namespace std;

class Professor;

class Student;

class Course {
private:
    std::string name;
    std::string code;
    Professor *assignedProfessor;//aggregation
    vector<Student *> students;
    map<string, double> grades;
public:
    //Constructor
    Course(const std::string &name, const std::string &code, Professor *prof);
    Course ();
    //Destructor

    virtual ~Course();
    //Getters and Setters

    const std::string &getName() const;

    const std::string &getCode() const;

    void setAssignedProfessor(Professor *professor);

    Professor *getAssignedProfessor() const;

    vector<Student *> getStudents() const;

    map<string, double> &getGrades();

    string toString();

    //methods
    void addStudent(Student &student);

    void addGrade(const string& id, double grade);

    Student *searchStudentInCourse(string &id);

    //files

    friend ostream &operator<<(ostream &os, const Course &course);

};

#endif // COURSE_H
