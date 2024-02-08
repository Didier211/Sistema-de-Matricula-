//
// Created by David on 1/1/2024.
//

#ifndef COURSE_H
#define COURSE_H

#include <iostream>
#include <vector>
#include <map>
#include "Professor.h"
#include "Student.h"
#include "Grade.h"//**

using namespace std;

class Professor;
class Student;
class Course {

private:
    std::string name;
    std::string code;
    Professor* assignedProfessor;//aggregation
    vector<Student*> students;
    map<string, Grade*>grades;
public:
    //Constructor

    Course(const std::string &name, const std::string &code,Professor* prof);
    //Destructor

    virtual ~Course();
    //Getters and Setters

    const std::string &getName() const;

    const std::string &getCode() const;

    void setAssignedProfessor(Professor* professor);

    Professor* getAssignedProfessor() const;

    vector<Student*> getStudents() const;

    map<string, Grade*> getGrades() const;



    string toString() const;

    //methods
    void addStudent(Student& student,Grade& grade);

    void addGrade(Student& student, double grade);

    Student* searchStudentInCourse(string& id);

    bool addExam(string& id, double newExam);

    bool editGradeProject(string&id, double NewGradeProyect);

    bool editGradeExam(string&id, double grade, int numExam);

    double finalGrade(string& id);













  /*  void addStudent(Student& student);

    void addGrade(Student& student, double grade);

    void setGrades(double grades[5][6]);

    Student* getStudents() const;*/
};

#endif // COURSE_H
