//
// Created by David on 1/1/2024.
//

#ifndef COURSE_H
#define COURSE_H

#include <iostream>
#include <string>
#include "Professor.h"
#include "CourseManager.h"
#include "Student.h"
#include "Grade.h"
#include <vector>
#include <map>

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

    //Methods
    void addStudent(Student* student);

  /*  void searchStudentInCourse(const string& studentId) const;*/

    vector<Student*> getStudents() const;



    string toString() const;
    //toString









  /*  void addStudent(Student& student);

    void addGrade(Student& student, double grade);

    void setGrades(double grades[5][6]);

    Student* getStudents() const;*/
};

#endif // COURSE_H
