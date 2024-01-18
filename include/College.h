//
// Created by sebas on 15/1/2024.
//

#ifndef MAIN_COLLEGE_H
#define MAIN_COLLEGE_H

#include "Course.h"
#include "Professor.h"
#include "Student.h"
#include "User.h"
#include <vector>
#include <iostream>

using namespace std;

class College {
private:
//Maybe we need to use User instead of Professor and Student vectors to make it more general
    vector<Course> courses;
    vector<Professor> professors;
    vector<Student> students;
public:
    //Constructor
    explicit College();

    //Destructor
    virtual ~College();

    //Getters and Setters
    const vector<Course> &getCourses() const;

    const vector<Professor> &getProfessors() const;

    const vector<Student> &getStudents() const;

    //Methods
    void addProfessor(Professor &professor);

    void addStudent(Student &student);

    void addCourse(Course &course); //Correct

    void deleteProfessor(const string &professorId);

    void deleteStudent(const string &studentId);

    void deleteCourse(const string &courseCode);

    bool courseSearch(const string &courseCode);

    Course getCourse(const string &courseCode);

   /* void showCoursesStudent(string &id) const;*/
   
};


#endif //MAIN_COLLEGE_H
