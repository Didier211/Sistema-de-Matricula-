//
// Created by David on 1/1/2024.
//

#ifndef COURSE_H
#define COURSE_H

#include <iostream>
#include <string>
#include "Professor.h"
#include "Student.h"
#include "Grade.h"
#include "CourseManager.h"
#include <vector>
#include <map>


class Professor;
class Student;
class Course {

private:
    std::string name;
    std::string code;
    Professor* assignedProfessor;//aggregation
    vector<Student*> students;
    map<string, Grade*>grades;
    CourseManager* courseManager;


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

    //Methods

    string toString() const;

    void addStudent(Grade& grade, Student& student);

    Student* searchStudentInCourse(string& studentId);

    bool addExam(std::string &, double &);

    bool editGradeProject(std::string & id, double & newProject);

    bool editGradeExam(std::string &id, double & newGrade, int& numberExam);

    double finalGrade(std::string&);










  /*  void addStudent(Student& student);

    void addGrade(Student& student, double grade);

    void setGrades(double grades[5][6]);

    Student* getStudents() const;*/
};

#endif // COURSE_H
